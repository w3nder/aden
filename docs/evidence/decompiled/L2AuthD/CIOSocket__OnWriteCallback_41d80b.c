// void OnWriteCallback(CIOSocket * this, ulong param_1) @ 0x41d80b (L2AuthD.exe)

/* public: virtual void __thiscall CIOSocket::OnWriteCallback(unsigned long) */

void __thiscall CIOSocket::OnWriteCallback(CIOSocket *this,ulong param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_c;
  CIOBuffer *local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 8));
  if (param_1 == *(ulong *)(*(int *)(this + 0x4c) + 0x2004)) {
    *(int *)(this + 0x54) = *(int *)(this + 0x54) - *(int *)(*(int *)(this + 0x4c) + 0x2004);
    local_8 = *(CIOBuffer **)(this + 0x4c);
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(*(int *)(this + 0x4c) + 0x2008);
    if (*(int *)(this + 0x4c) == 0) {
      *(undefined4 *)(this + 0x50) = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)(this + 8));
    }
    else {
      LeaveCriticalSection((LPCRITICAL_SECTION)(this + 8));
      CIOObject::AddRef((CIOObject *)this);
      local_10 = *(undefined4 *)(*(int *)(this + 0x4c) + 0x2004);
      local_c = *(int *)(this + 0x4c) + 4;
      iVar1 = WSASend(*(undefined4 *)(this + 0x58),&local_10,1,local_14,0,this + 0x34,0);
      if ((iVar1 != 0) && (DVar2 = GetLastError(), DVar2 != 0x3e5)) {
        DVar2 = GetLastError();
        if ((DVar2 != 0x2736) && ((DVar2 != 0x2746 && (DVar2 != 0x2745)))) {
          CLog::AddLog((CLog *)this,0x47fa00,(char *)0x3,
                       s_CIOSocket__WriteCallback__x__x__e_0046bb64,*(undefined4 *)(this + 0x58),
                       this,DVar2);
        }
        CIOObject::ReleaseRef((CIOObject *)this);
      }
    }
    CIOBuffer::Free(local_8);
  }
  else {
    CLog::AddLog(*(CLog **)(this + 0x58),0x47fa00,(char *)0x3,
                 s_different_write_count__x__x___d___0046bb3c,*(CLog **)(this + 0x58),this,param_1,
                 *(undefined4 *)(*(int *)(this + 0x4c) + 0x2004));
    LeaveCriticalSection((LPCRITICAL_SECTION)(this + 8));
    CIOObject::ReleaseRef((CIOObject *)this);
  }
  return;
}

