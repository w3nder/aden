// bool InShutdown(CServer * this) @ 0x41888d (L2AuthD.exe)

/* public: bool __thiscall CServer::InShutdown(void) */

bool __thiscall CServer::InShutdown(CServer *this)

{
  return *(int *)(this + 0x28) == 0;
}

