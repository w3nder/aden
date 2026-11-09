// CUser::RestoreDeleted() @ 0x4a1a70 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUser::RestoreDeleted() */

void __thiscall CUser::RestoreDeleted(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 extraout_EAX;
  undefined4 uVar6;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb1e4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9562c & 1) == 0) {
    DAT_01e9562c = DAT_01e9562c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95628 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CUser::RestoreDeleted()";
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  cVar5 = FUN_0042aff0(local_420,PTR_PTR_0056acdc,*(undefined4 *)(this + 0xc4));
  if (cVar5 != '\0') {
    uVar4 = *(undefined4 *)(this + 0xc4);
    *(undefined2 *)(this + 0x1dc) = 0;
    *(undefined2 *)(this + 0x1de) = 0;
    *(undefined2 *)(this + 0x1e2) = 0;
    *(undefined2 *)(this + 0x1e4) = 0;
    *(undefined2 *)(this + 0x1e6) = 0;
    *(undefined2 *)(this + 0x1e8) = 0;
    uVar6 = FUN_004a0140();
    uVar6 = FUN_004a00a0(uVar6);
    uVar6 = FUN_004a0b40(uVar6);
    uVar6 = FUN_004a0500(uVar6);
    uVar6 = FUN_004a03c0(uVar6);
    uVar6 = FUN_004a0460(uVar6);
    uVar6 = FUN_004a0780(uVar6);
    uVar6 = FUN_004a06e0(uVar6);
    uVar6 = FUN_004a0640(uVar6);
    uVar6 = FUN_004a01e0(uVar6);
    FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,,,,,,,%s,%s,,,",0x33d,uVar4,
                 uVar6);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

