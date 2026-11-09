// CUser::SetDeleted() @ 0x4a1830 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUser::SetDeleted() */

void __thiscall CUser::SetDeleted(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined4 uVar5;
  undefined4 extraout_EAX_00;
  undefined1 auStack_43c [4];
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb1b4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_43c;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95624 & 1) == 0) {
    DAT_01e95624 = DAT_01e95624 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95620 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CUser::SetDeleted()";
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  local_434 = 0;
  local_424 = 0;
  local_42c = 0;
  local_438 = 0;
  local_430 = 0;
  local_428 = 0;
  FUN_0042a720(&local_434);
  FUN_0042a720(&local_424);
  FUN_0042a720(&local_42c);
  FUN_0042a720(&local_438);
  FUN_0042a720(&local_430);
  FUN_0042a720(&local_428);
  cVar4 = FUN_0042aff0(local_420,PTR_PTR_0056acd8,*(undefined4 *)(this + 0xc4));
  if (cVar4 != '\0') {
    uVar5 = FUN_004a0140();
    uVar5 = FUN_004a00a0(uVar5);
    uVar5 = FUN_004a0b40(uVar5);
    uVar5 = FUN_004a0500(uVar5);
    uVar5 = FUN_004a03c0(uVar5);
    uVar5 = FUN_004a0460(uVar5);
    uVar5 = FUN_004a00a0(uVar5);
    uVar5 = FUN_004a01e0(uVar5);
    GetId(this);
    FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,,,,%s,,,%d,%d,%d,%d,,,,,,,%s,%s,,,",0x327,
                 extraout_EAX_00,uVar5);
    cVar4 = FUN_0042a140();
    if (cVar4 != '\0') {
      *(undefined2 *)(this + 0x1dc) = (undefined2)local_434;
      *(undefined2 *)(this + 0x1de) = (undefined2)local_424;
      *(undefined2 *)(this + 0x1e2) = (undefined2)local_42c;
      *(undefined2 *)(this + 0x1e4) = (undefined2)local_438;
      *(undefined2 *)(this + 0x1e6) = (undefined2)local_430;
      *(undefined2 *)(this + 0x1e8) = (undefined2)local_428;
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

