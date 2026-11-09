use aden_proto::gs;
use std::future::Future;
use std::sync::Arc;
use std::sync::atomic::{AtomicBool, Ordering};
use std::time::Duration;
use tokio::io::{AsyncReadExt, AsyncWriteExt};
use tokio::net::TcpStream;
use tokio::sync::mpsc;

pub const RETRY_EVERY: Duration = Duration::from_secs(5);

pub struct Link {
    name: &'static str,
    tx: mpsc::UnboundedSender<Vec<u8>>,
    connected: AtomicBool,
}

impl Link {
    pub fn send(&self, payload: Vec<u8>) -> bool {
        if !self.connected.load(Ordering::Acquire) {
            log::warn!("{} socket is broken", self.name);
            return false;
        }
        self.tx.send(payload).is_ok()
    }
}

pub fn spawn<OnUp, OnPacket, Fut>(
    name: &'static str,
    addr: String,
    size_offset: u16,
    on_up: OnUp,
    on_packet: OnPacket,
) -> Arc<Link>
where
    OnUp: Fn(Arc<Link>) + Send + Sync + 'static,
    OnPacket: Fn(Vec<u8>) -> Fut + Send + Sync + 'static,
    Fut: Future<Output = ()> + Send,
{
    let (tx, rx) = mpsc::unbounded_channel::<Vec<u8>>();
    let link = Arc::new(Link {
        name,
        tx,
        connected: AtomicBool::new(false),
    });
    let handle = Arc::clone(&link);
    tokio::spawn(async move {
        let mut rx = rx;
        loop {
            let stream = match TcpStream::connect(&addr).await {
                Ok(stream) => stream,
                Err(e) => {
                    log::warn!("{name} {addr}: {e}");
                    tokio::time::sleep(RETRY_EVERY).await;
                    continue;
                }
            };
            let _ = stream.set_nodelay(true);
            log::info!("{name} connected to {addr}");
            while rx.try_recv().is_ok() {}
            handle.connected.store(true, Ordering::Release);
            on_up(Arc::clone(&handle));
            let (mut reader, mut writer) = stream.into_split();
            let (stop_writer, mut writer_stopped) = mpsc::unbounded_channel::<()>();
            let pump = tokio::spawn(async move {
                loop {
                    tokio::select! {
                        outbound = rx.recv() => {
                            let Some(payload) = outbound else { return rx };
                            let Ok(framed) = gs::encode(&payload, size_offset) else { continue };
                            if writer.write_all(&framed).await.is_err() {
                                return rx;
                            }
                        }
                        _ = writer_stopped.recv() => return rx,
                    }
                }
            });
            loop {
                match read_payload(&mut reader, size_offset).await {
                    Ok(Some(payload)) => on_packet(payload).await,
                    Ok(None) => break,
                    Err(e) => {
                        log::warn!("{name}: {e}");
                        break;
                    }
                }
            }
            let _ = stop_writer.send(());
            rx = match pump.await {
                Ok(back) => back,
                Err(_) => return,
            };
            handle.connected.store(false, Ordering::Release);
            log::warn!("{name} disconnected");
            tokio::time::sleep(RETRY_EVERY).await;
        }
    });
    link
}

#[derive(Debug, thiserror::Error)]
pub enum LinkError {
    #[error("io: {0}")]
    Io(#[from] std::io::Error),
    #[error("protocol: {0}")]
    Protocol(#[from] gs::GsError),
}

async fn read_payload(
    reader: &mut tokio::net::tcp::OwnedReadHalf,
    size_offset: u16,
) -> Result<Option<Vec<u8>>, LinkError> {
    let mut header = [0u8; gs::HEADER];
    match reader.read_exact(&mut header).await {
        Ok(_) => {}
        Err(e) if e.kind() == std::io::ErrorKind::UnexpectedEof => return Ok(None),
        Err(e) => return Err(e.into()),
    }
    let len = gs::body_len(header, size_offset)?;
    let mut payload = vec![0u8; len];
    reader.read_exact(&mut payload).await?;
    Ok(Some(payload))
}
