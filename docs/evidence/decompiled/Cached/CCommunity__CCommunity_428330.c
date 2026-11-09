// CCommunity::CCommunity() @ 0x428330 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCommunity::CCommunity() */

void __thiscall CCommunity::CCommunity(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  MemoryObject *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f0d54;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = FUN_00490ab0();
  *(int *)((int)this + 0x1c) = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(int *)(*(int *)((int)this + 0x1c) + 4) = *(int *)((int)this + 0x1c);
  *(undefined4 *)*(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x1c);
  *(int *)(*(int *)((int)this + 0x1c) + 8) = *(int *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x20) = 0;
  local_4 = 0;
  iVar3 = FUN_00490ab0();
  *(int *)((int)this + 0x28) = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(int *)(*(int *)((int)this + 0x28) + 4) = *(int *)((int)this + 0x28);
  *(undefined4 *)*(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x28);
  *(int *)(*(int *)((int)this + 0x28) + 8) = *(int *)((int)this + 0x28);
  *(undefined4 *)((int)this + 0x2c) = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((DAT_00572944 & 1) == 0) {
    DAT_00572944 = DAT_00572944 | 1;
    local_4 = CONCAT31(local_4._1_3_,2);
    MemoryObject::CastItem(this_00);
    _DAT_00572940 = extraout_EAX;
  }
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar3 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_LAB_0050dbc8;
  InitializeCriticalSection(this);
  *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

