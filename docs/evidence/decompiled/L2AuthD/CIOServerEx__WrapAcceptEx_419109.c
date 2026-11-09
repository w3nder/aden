// bool WrapAcceptEx(CIOServerEx * this) @ 0x419109 (L2AuthD.exe)

/* public: bool __thiscall CIOServerEx::WrapAcceptEx(void) */

bool __thiscall CIOServerEx::WrapAcceptEx(CIOServerEx *this)

{
  bool bVar1;
  ULONG_PTR UVar2;
  undefined4 uVar3;
  BOOL BVar4;
  DWORD DVar5;
  CLog *this_00;
  CLog *this_01;
  DWORD local_c;
  LPOVERLAPPED local_8;
  
  local_8 = (LPOVERLAPPED)OverlappedPool::Alloc();
  UVar2 = Ordinal_23(2,1,0);
  local_8[1].Internal = UVar2;
  if (local_8[1].Internal == 0xffffffff) {
    uVar3 = Ordinal_111();
    CLog::AddLog(this_00,0x47fa00,(char *)0x3,s_socket_error__d_0046ba18,uVar3);
LAB_004191af:
    if (local_8[1].Internal != 0xffffffff) {
      Ordinal_3(local_8[1].Internal);
    }
    OverlappedPool::Free((_OverlappedAccept *)local_8);
    bVar1 = false;
  }
  else {
    BVar4 = _AcceptEx_32(*(SOCKET *)(this + 0x30),local_8[1].Internal,&local_8[1].InternalHigh,0,
                         0x20,0x20,&local_c,local_8);
    if (BVar4 == 0) {
      DVar5 = GetLastError();
      if (DVar5 != 0x3e5) {
        uVar3 = Ordinal_111();
        CLog::AddLog(this_01,0x47fa00,(char *)0x3,s_AcceptEx_error__d_0046ba28,uVar3);
        goto LAB_004191af;
      }
    }
    bVar1 = true;
  }
  return bVar1;
}

