// void CIOSocket::Close() @ 0x43ea10 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CIOSocket::Close() */

void __thiscall CIOSocket::Close(CIOSocket *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  LONG LVar4;
  undefined2 uStack_10;
  undefined2 uStack_e;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f2e16;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008fee40 & 1) == 0) {
    DAT_008fee40 = DAT_008fee40 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fee3c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00514458;
  local_4 = 1;
  LVar4 = InterlockedExchange((LONG *)(this + 0x14),-1);
  if (LVar4 != -1) {
    (**(code **)(*(int *)this + 0x5c))();
    uStack_10 = 1;
    uStack_e = 0;
    Ordinal_21(LVar4,0xffff,0x80,&uStack_10,4);
    Ordinal_3(LVar4);
    (*(code *)**(undefined4 **)this)(".\\ioc.cpp",0x31c,1,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

