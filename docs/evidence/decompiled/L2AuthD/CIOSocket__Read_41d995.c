// void Read(CIOSocket * this, ulong param_1) @ 0x41d995 (L2AuthD.exe)

/* public: void __thiscall CIOSocket::Read(unsigned long) */

void __thiscall CIOSocket::Read(CIOSocket *this,ulong param_1)

{
  CIOBuffer *pCVar1;
  int iVar2;
  DWORD DVar3;
  undefined1 local_14 [4];
  undefined4 local_10;
  int local_c;
  int local_8;
  
  *(ulong *)(*(int *)(this + 0x48) + 0x2004) = *(int *)(*(int *)(this + 0x48) + 0x2004) - param_1;
  if (*(int *)(*(int *)(this + 0x48) + 0x200c) == 1) {
    _memmove((void *)(*(int *)(this + 0x48) + 4),
             (void *)(*(int *)(this + 0x48) + 4 + *(int *)(*(int *)(this + 0x48) + 0x2004)),param_1)
    ;
  }
  else {
    pCVar1 = CIOBuffer::Alloc();
    _memcpy(pCVar1 + 4,
            (void *)(*(int *)(this + 0x48) + 4 + *(int *)(*(int *)(this + 0x48) + 0x2004)),param_1);
    CIOBuffer::Release(*(CIOBuffer **)(this + 0x48));
    *(CIOBuffer **)(this + 0x48) = pCVar1;
  }
  *(ulong *)(*(int *)(this + 0x48) + 0x2004) = param_1;
  CIOObject::AddRef((CIOObject *)this);
  local_c = 0x2000 - *(int *)(*(int *)(this + 0x48) + 0x2004);
  local_8 = *(int *)(this + 0x48) + 4 + *(int *)(*(int *)(this + 0x48) + 0x2004);
  local_10 = 0;
  iVar2 = WSARecv(*(undefined4 *)(this + 0x58),&local_c,1,local_14,&local_10,this + 0x20,0);
  if (iVar2 != 0) {
    DVar3 = GetLastError();
    if (DVar3 != 0x3e5) {
      DVar3 = GetLastError();
      if (((DVar3 != 0x2736) && (DVar3 != 0x2746)) && (DVar3 != 0x2745)) {
        CLog::AddLog((CLog *)this,0x47fa00,(char *)0x3,s_CIOSocket__Read__x__x__err____d_0046bb8c,
                     *(undefined4 *)(this + 0x58),this,DVar3);
      }
      CloseSocket(this);
      CIOObject::ReleaseRef((CIOObject *)this);
    }
  }
  return;
}

