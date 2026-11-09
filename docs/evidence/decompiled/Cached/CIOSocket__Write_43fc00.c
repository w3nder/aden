// void CIOSocket::Write(CIOBuffer *pBuffer) @ 0x43fc00 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CIOSocket::Write(CIOBuffer *pBuffer) */

void __thiscall CIOSocket::Write(CIOSocket *this,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  LONG LVar4;
  int iVar5;
  DWORD DVar6;
  undefined1 auStack_16 [10];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f2ff6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008feeb0 & 1) == 0) {
    DAT_008feeb0 = DAT_008feeb0 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008feeac = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar2) * 4) = &PTR_DAT_00514aa0;
  local_4 = 1;
  if (*(int *)(param_2 + 0x2010) == 0) {
    LVar4 = InterlockedDecrement((LONG *)(param_2 + 0x2018));
    if (LVar4 == 0) {
      FUN_0043e830();
    }
  }
  else {
    FUN_004422f0(L".\\ioc.cpp",0x3f8);
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + *(int *)(param_2 + 0x2010);
    cVar3 = (**(code **)(*(int *)this + 0x58))();
    if (cVar3 == '\0') {
      LVar4 = InterlockedDecrement((LONG *)(param_2 + 0x2018));
      if (LVar4 == 0) {
        FUN_0043e830();
      }
      Close(this);
    }
    else {
      InterlockedExchangeAdd(&DAT_008feb00,*(LONG *)(param_2 + 0x2010));
      iVar5 = *(int *)(this + 0x68);
      if (iVar5 == 0) {
        *(int *)(this + 0x68) = param_2;
        *(int *)(this + 100) = param_2;
        FUN_004425e0(0,0);
        (**(code **)(*(int *)this + 4))(".\\ioc.cpp",0x40c,3);
        iVar5 = WSASend(*(undefined4 *)(this + 0x14),auStack_16 + -10,1,&puStack_8,0,this + 0x4c,0);
        if ((iVar5 != 0) && (DVar6 = GetLastError(), DVar6 != 0x3e5)) {
          DVar6 = GetLastError();
          if ((DVar6 != 0x2736) && ((DVar6 != 0x2746 && (DVar6 != 0x2745)))) {
            FUN_00447090(&DAT_008ff138,2,"CIOSocket::Write %x(%x) err=%d",
                         *(undefined4 *)(this + 0x14),this,DVar6);
          }
          (*(code *)**(undefined4 **)this)(".\\ioc.cpp",0x419,3,0);
        }
      }
      else {
        if (*(int *)(this + 100) != iVar5) {
          if (*(int *)(iVar5 + 0x2010) + *(size_t *)(param_2 + 0x2010) < 0x2001) {
            _memcpy((void *)(*(int *)(iVar5 + 0x2010) + 0x10 + iVar5),(void *)(param_2 + 0x10),
                    *(size_t *)(param_2 + 0x2010));
            *(int *)(*(int *)(this + 0x68) + 0x2010) =
                 *(int *)(*(int *)(this + 0x68) + 0x2010) + *(int *)(param_2 + 0x2010);
            FUN_004425e0(0,0);
            FUN_004061d0();
            goto LAB_0043fe4b;
          }
        }
        *(int *)(iVar5 + 0x2014) = param_2;
        *(int *)(this + 0x68) = param_2;
        FUN_004425e0(0,0);
      }
    }
  }
LAB_0043fe4b:
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

