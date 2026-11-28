// void CDB::RequestJoinAlliance(User *pAllianceMaster, CAlliance *pAlliance, CPledge *pMasterPledge, CPledge *pMemberPledge) @ 0x528ca0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestJoinAlliance(User *pAllianceMaster, CAlliance *pAlliance, CPledge
   *pMasterPledge, CPledge *pMemberPledge) */

void __thiscall
CDB::RequestJoinAlliance
          (CDB *this,User *pAllianceMaster,CAlliance *pAlliance,CPledge *pMasterPledge,
          CPledge *pMemberPledge)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if ((DAT_011111b4 & 1) == 0) {
    DAT_011111b4 = DAT_011111b4 | 1;
    _DAT_011111b0 = FUN_00401500(u_void_CDB__RequestJoinAlliance_Us_009c0f60);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestJoinAlliance_Us_009c0f60;
  (**(code **)(*(longlong *)pAllianceMaster + 8))(pAllianceMaster,s___db_cpp_009ba210,0xedc,0x15);
  (**(code **)(*(longlong *)pMasterPledge + 8))(pMasterPledge,s___db_cpp_009ba210,0xedd,0x15);
  (**(code **)(*(longlong *)pMemberPledge + 8))(pMemberPledge,s___db_cpp_009ba210,0xede,0x15);
  uVar2 = *(undefined4 *)(*(longlong *)(pMemberPledge + 0x38) + 100);
  uVar3 = *(undefined4 *)(*(longlong *)(pAlliance + 0x38) + 100);
  uVar4 = *(undefined4 *)(pMemberPledge + 0x24);
  uVar5 = *(undefined4 *)(pMasterPledge + 0x24);
  lVar7 = *(longlong *)this;
  uVar6 = (**(code **)(*(longlong *)pAllianceMaster + 0x780))(pAllianceMaster);
  (**(code **)(lVar7 + 0x78))(this,s_cddddd_0099436c,0x83,uVar6,uVar5,uVar4,uVar3,uVar2);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

