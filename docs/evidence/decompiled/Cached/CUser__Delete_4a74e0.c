// CUser::Delete() @ 0x4a74e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUser::Delete() */

void __thiscall CUser::Delete(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_848 [4];
  CItem *local_844;
  CPledge *pCStack_840;
  undefined4 uStack_83c;
  undefined1 auStack_838 [4];
  CItem *pCStack_834;
  undefined4 local_830 [260];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbc05;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_848;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95824 & 1) == 0) {
    DAT_01e95824 = DAT_01e95824 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95820 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CUser::Delete()";
  local_4 = 1;
  local_844 = (CItem *)0x0;
  FUN_00428a80();
  local_4._0_1_ = 2;
  FUN_0042a660(&local_844);
  if (0 < DAT_00561b64) {
    DBConn::DBConn(local_420,1);
    local_4 = CONCAT31(local_4._1_3_,3);
    uVar5 = FUN_004a00a0();
    cVar4 = FUN_0042aff0(local_420,PTR_PTR_0056acc0,DAT_0057299c,uVar5);
    if (cVar4 == '\0') {
      uVar5 = FUN_004a00a0();
      FUN_00447150(&DAT_008ff138,2,&PTR_DAT_005040b0,uVar5);
    }
    local_4._0_1_ = 2;
    FUN_00428e00();
  }
  cVar4 = FUN_0042aff0(local_830,PTR_u_EXEC_lin_DeleteChar__d_0056ad48,*(undefined4 *)(this + 0xc4))
  ;
  if (cVar4 == '\0') {
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    uVar5 = *(undefined4 *)(this + 0xc4);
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
    FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,,,,,,,%s,%s,,,",0x33e,uVar5,
                 uVar6);
    cVar4 = FUN_0042a140();
    while (cVar4 != '\0') {
      CItem::Load(local_844,(uint)auStack_838);
      if (pCStack_834 != (CItem *)0x0) {
        CItem::Delete(pCStack_834);
      }
      if (pCStack_834 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)pCStack_834)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_830[0],0);
        pCStack_834 = (CItem *)0x0;
      }
      cVar4 = FUN_0042a140();
    }
    CPledgeDb::GetPledge((CPledgeDb *)&DAT_01693908,&pCStack_840,*(undefined4 *)(this + 0xfc));
    local_4._0_1_ = 5;
    if (pCStack_840 != (CPledge *)0x0) {
      CPledge::RemoveMember(pCStack_840,*(uint *)(this + 0xc4));
    }
    *(undefined4 *)(this + 0xfc) = 0;
    local_4._0_1_ = 2;
    if (pCStack_840 != (CPledge *)0x0) {
      (*(code *)**(undefined4 **)pCStack_840)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_83c,0);
      pCStack_840 = (CPledge *)0x0;
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

