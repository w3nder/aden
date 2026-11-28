// void CDB::RequestOustAllianceMemberPledge(User *pUser, CAlliance *pAlliance, CPledge *pMasterPledge, CPledge *pMemberPledge) @ 0x529310 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestOustAllianceMemberPledge(User *pUser, CAlliance *pAlliance, CPledge
   *pMasterPledge, CPledge *pMemberPledge) */

void __thiscall
CDB::RequestOustAllianceMemberPledge
          (CDB *this,User *pUser,CAlliance *pAlliance,CPledge *pMasterPledge,CPledge *pMemberPledge)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  __time32_t _Var6;
  undefined4 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  if ((DAT_011111cc & 1) == 0) {
    DAT_011111cc = DAT_011111cc | 1;
    _DAT_011111c8 = FUN_00401500(u_void_CDB__RequestOustAllianceMem_009c1260);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestOustAllianceMem_009c1260;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0xf21,0x15);
  (**(code **)(*(longlong *)pAlliance + 8))(pAlliance,s___db_cpp_009ba210,0xf22,0x15);
  (**(code **)(*(longlong *)pMasterPledge + 8))(pMasterPledge,s___db_cpp_009ba210,0xf23,0x15);
  (**(code **)(*(longlong *)pMemberPledge + 8))(pMemberPledge,s___db_cpp_009ba210,0xf24,0x15);
  uVar2 = *(undefined4 *)(*(longlong *)(pMemberPledge + 0x38) + 100);
  uVar3 = *(undefined4 *)(*(longlong *)(pAlliance + 0x38) + 100);
  _Var6 = _time32((__time32_t *)0x0);
  uVar4 = *(undefined4 *)(pMemberPledge + 0x24);
  uVar5 = *(undefined4 *)(pMasterPledge + 0x24);
  lVar8 = *(longlong *)this;
  uVar7 = (**(code **)(*(longlong *)pUser + 0x780))();
  (**(code **)(lVar8 + 0x78))
            (this,s_cddddddd_0098e590,0x85,uVar7,*(undefined4 *)(pAlliance + 0x24),uVar5,uVar4,_Var6
             ,uVar3,uVar2);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

