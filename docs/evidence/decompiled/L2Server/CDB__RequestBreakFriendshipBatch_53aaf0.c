// void CDB::RequestBreakFriendshipBatch(User *pRequester, std::xvector<int> &friendDbIdList) @ 0x53aaf0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestBreakFriendshipBatch(User *pRequester, std::xvector<int> &friendDbIdList) */

void __thiscall CDB::RequestBreakFriendshipBatch(CDB *this,longlong *param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 in_stack_ffffffffffffdf88;
  undefined4 uVar10;
  undefined1 local_2038;
  undefined1 local_2037 [8215];
  
  if ((DAT_011116d8 & 1) == 0) {
    DAT_011116d8 = DAT_011116d8 | 1;
    _DAT_011116d4 = FUN_00401500(u_void_CDB__RequestBreakFriendship_009c9890);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar8) * 8) =
       u_void_CDB__RequestBreakFriendship_009c9890;
  lVar6 = 0;
  iVar8 = 0;
  local_2038 = 0;
  FUN_00912310(local_2037,0,0x1fff);
  uVar7 = *(ulonglong *)(param_3 + 8);
  if (*(ulonglong *)(param_3 + 0x10) < uVar7) {
    in_stack_ffffffffffffdf88 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  while( true ) {
    uVar1 = *(ulonglong *)(param_3 + 0x10);
    if (uVar1 < *(ulonglong *)(param_3 + 8)) {
      in_stack_ffffffffffffdf88 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffdf88 >> 0x20);
    if (uVar7 == uVar1) break;
    if (*(ulonglong *)(param_3 + 0x10) <= uVar7) {
      in_stack_ffffffffffffdf88 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    iVar3 = ::Assemble();
    iVar8 = iVar8 + iVar3;
    if (*(ulonglong *)(param_3 + 0x10) <= uVar7) {
      in_stack_ffffffffffffdf88 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    uVar7 = uVar7 + 4;
  }
  if (*(longlong *)(param_3 + 8) != 0) {
    lVar6 = *(longlong *)(param_3 + 0x10) - *(longlong *)(param_3 + 8) >> 2;
  }
  lVar2 = *(longlong *)this;
  uVar4 = (**(code **)(*param_2 + 0x780))(param_2);
  uVar5 = (**(code **)(*param_2 + 0x2c8))(param_2);
  (**(code **)(lVar2 + 0x78))
            (this,s_chdddb_009c2488,0xf7,0x14,CONCAT44(uVar10,uVar5),uVar4,lVar6,iVar8,&local_2038);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

