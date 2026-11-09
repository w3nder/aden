// void Write(CIOSocket * this, CIOBuffer * param_1) @ 0x41db1a (L2AuthD.exe)

/* public: void __thiscall CIOSocket::Write(class CIOBuffer *) */

void __thiscall CIOSocket::Write(CIOSocket *this,CIOBuffer *param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined4 local_10;
  undefined4 local_c;
  CIOBuffer *local_8;
  
  if (*(int *)(param_1 + 0x2004) == 0) {
    CIOBuffer::Free(param_1);
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(this + 8));
    *(int *)(this + 0x54) = *(int *)(this + 0x54) + *(int *)(param_1 + 0x2004);
    if (*(int *)(this + 0x50) == 0) {
      *(CIOBuffer **)(this + 0x50) = param_1;
      *(CIOBuffer **)(this + 0x4c) = param_1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(this + 8));
      CIOObject::AddRef((CIOObject *)this);
      local_c = *(undefined4 *)(param_1 + 0x2004);
      local_8 = param_1 + 4;
      local_10 = 0;
      iVar1 = WSASend(*(undefined4 *)(this + 0x58),&local_c,1,&local_10,0,this + 0x34,0);
      if ((iVar1 != 0) && (DVar2 = GetLastError(), DVar2 != 0x3e5)) {
        DVar2 = GetLastError();
        if ((DVar2 != 0x2736) && ((DVar2 != 0x2746 && (DVar2 != 0x2745)))) {
          CLog::AddLog((CLog *)this,0x47fa00,(char *)0x3,s_CIOSocket__Write__x__x__err__d_0046bbac,
                       *(undefined4 *)(this + 0x58),this,DVar2);
        }
        CIOObject::ReleaseRef((CIOObject *)this);
      }
    }
    else if ((*(int *)(this + 0x4c) == *(int *)(this + 0x50)) ||
            (0x2000 < (uint)(*(int *)(*(int *)(this + 0x50) + 0x2004) + *(int *)(param_1 + 0x2004)))
            ) {
      *(CIOBuffer **)(*(int *)(this + 0x50) + 0x2008) = param_1;
      *(CIOBuffer **)(this + 0x50) = param_1;
      LeaveCriticalSection((LPCRITICAL_SECTION)(this + 8));
    }
    else {
      _memcpy((void *)(*(int *)(this + 0x50) + 4 + *(int *)(*(int *)(this + 0x50) + 0x2004)),
              param_1 + 4,*(size_t *)(param_1 + 0x2004));
      *(int *)(*(int *)(this + 0x50) + 0x2004) =
           *(int *)(*(int *)(this + 0x50) + 0x2004) + *(int *)(param_1 + 0x2004);
      LeaveCriticalSection((LPCRITICAL_SECTION)(this + 8));
      CIOBuffer::Free(param_1);
    }
  }
  return;
}

