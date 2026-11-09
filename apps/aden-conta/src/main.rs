use aden_crypto::password;
use std::io::Write;
use tokio_postgres::NoTls;

const GAME_ID: u32 = 8;
const ACCOUNT_MAX: usize = 14;

fn ask_secret() -> std::io::Result<String> {
    print!("password: ");
    std::io::stdout().flush()?;
    let mut line = String::new();
    std::io::stdin().read_line(&mut line)?;
    Ok(line.trim_end_matches(['\r', '\n']).to_owned())
}

#[tokio::main]
async fn main() -> Result<(), Box<dyn std::error::Error>> {
    let url = std::env::var("ADEN_PG_URL")
        .map_err(|_| "set ADEN_PG_URL (run.sh builds it from PGPASSWORD)")?;
    let account = match std::env::var("ADEN_ACCOUNT") {
        Ok(name) => name,
        Err(_) => std::env::args().nth(1).ok_or("set ADEN_ACCOUNT")?,
    };
    if account.is_empty() || account.len() > ACCOUNT_MAX {
        return Err(format!("account must be 1..={ACCOUNT_MAX} characters").into());
    }
    let secret = match std::env::var("ADEN_SECRET") {
        Ok(secret) => secret,
        Err(_) => ask_secret()?,
    };
    if secret.is_empty() {
        return Err("empty password".into());
    }

    let (client, connection) = tokio_postgres::connect(&url, NoTls).await?;
    tokio::spawn(async move {
        if let Err(e) = connection.await {
            eprintln!("postgres: {e}");
        }
    });

    let mut buf = password::from_packet(secret.as_bytes());
    password::enc_pwd(GAME_ID, &mut buf);

    client
        .execute(
            "DELETE FROM lin2db.user_auth WHERE account = $1",
            &[&account],
        )
        .await?;
    client
        .execute(
            "INSERT INTO lin2db.user_auth (account, password, quiz1, quiz2, answer1, answer2) \
             VALUES ($1, $2, '', '', ''::bytea, ''::bytea)",
            &[&account, &buf.as_slice()],
        )
        .await?;

    let existing: Option<i32> = client
        .query_opt(
            "SELECT uid FROM lin2db.user_account WHERE account = $1",
            &[&account],
        )
        .await?
        .map(|r| r.get("uid"));

    let uid = match existing {
        Some(uid) => uid,
        None => {
            let next: i32 = client
                .query_one(
                    "SELECT coalesce(max(uid), 990000) + 1 AS next FROM lin2db.user_account",
                    &[],
                )
                .await?
                .get("next");
            client
                .execute(
                    "INSERT INTO lin2db.user_account (uid, account, pay_stat, login_flag, \
                     warn_flag, block_flag, block_flag2, subscription_flag, last_world) \
                     VALUES ($1, $2, 0, 0, 0, 0, 0, 0, 1)",
                    &[&next, &account],
                )
                .await?;
            next
        }
    };

    client
        .execute(
            "UPDATE lin2db.user_account SET login_flag = 0, block_flag = 0, block_flag2 = 0 \
             WHERE uid = $1",
            &[&uid],
        )
        .await?;

    println!("account {account} ready, uid {uid}");
    Ok(())
}
