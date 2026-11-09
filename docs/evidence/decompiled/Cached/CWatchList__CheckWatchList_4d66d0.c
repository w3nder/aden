// CWatchItem * CWatchList::CheckWatchList(WATCHTYPE nType, int nObjId ) @ 0x4d66d0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWatchItem * CWatchList::CheckWatchList(WATCHTYPE nType, int nObjId ) */

undefined4 __thiscall CWatchList::CheckWatchList(void *this,int param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_EAX;
  int *piVar4;
  int iVar5;
  undefined1 local_1c [8];
  undefined1 local_14 [8];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004fe82e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01f4dd7c & 1) == 0) {
    DAT_01f4dd7c = DAT_01f4dd7c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01f4dd78 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar2) * 4) = &PTR_DAT_00544d78;
  if (param_2 == 1) {
    piVar4 = (int *)FUN_00456250(local_14,&param_3);
    iVar5 = piVar4[1];
    iVar2 = *(int *)((int)this + 0x1c);
    if ((*piVar4 == 0) || (*piVar4 != (int)this + 0x18)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (iVar5 != iVar2) {
      iVar5 = FUN_0045ab50();
      uVar3 = *(undefined4 *)(iVar5 + 4);
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      ExceptionList = local_c;
      return uVar3;
    }
  }
  else if (param_2 == 2) {
    piVar4 = (int *)FUN_00456250(local_1c,&param_3);
    iVar5 = piVar4[1];
    iVar2 = *(int *)((int)this + 0x28);
    if ((*piVar4 == 0) || (*piVar4 != (int)this + 0x24)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (iVar5 != iVar2) {
      iVar5 = FUN_0045ab50();
      uVar3 = *(undefined4 *)(iVar5 + 4);
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      ExceptionList = local_c;
      return uVar3;
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return 0;
}

