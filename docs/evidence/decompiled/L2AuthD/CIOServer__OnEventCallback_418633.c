// void OnEventCallback(CIOServer * this) @ 0x418633 (L2AuthD.exe)

/* public: virtual void __thiscall CIOServer::OnEventCallback(void) */

void __thiscall CIOServer::OnEventCallback(CIOServer *this)

{
  WSAResetEvent(*(undefined4 *)(this + 8));
  PostQueuedCompletionStatus(g_hIOCompletionPort,0,(ULONG_PTR)this,(LPOVERLAPPED)0x0);
  return;
}

