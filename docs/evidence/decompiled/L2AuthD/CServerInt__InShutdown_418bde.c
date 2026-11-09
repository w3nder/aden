// bool InShutdown(CServerInt * this) @ 0x418bde (L2AuthD.exe)

/* public: bool __thiscall CServerInt::InShutdown(void) */

bool __thiscall CServerInt::InShutdown(CServerInt *this)

{
  return *(int *)(this + 0x18) == 0;
}

