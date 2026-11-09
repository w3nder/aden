// CTransaction::CTransaction() @ 0x4cf260 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CTransaction::CTransaction() */

void __thiscall CTransaction::CTransaction(CTransaction *this)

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
  puStack_8 = &LAB_004fe449;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_00541cf0;
  iVar3 = FUN_00490ab0();
  *(int *)(this + 0xc) = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(int *)(*(int *)(this + 0xc) + 4) = *(int *)(this + 0xc);
  *(undefined4 *)*(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0xc);
  *(int *)(*(int *)(this + 0xc) + 8) = *(int *)(this + 0xc);
  *(undefined4 *)(this + 0x10) = 0;
  if ((DAT_01f4dd28 & 1) == 0) {
    DAT_01f4dd28 = DAT_01f4dd28 | 1;
    local_4 = 1;
    MemoryObject::CastItem(this_00);
    _DAT_01f4dd24 = extraout_EAX;
  }
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar3 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_005437f0;
  this[4] = (CTransaction)0x1;
  *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

