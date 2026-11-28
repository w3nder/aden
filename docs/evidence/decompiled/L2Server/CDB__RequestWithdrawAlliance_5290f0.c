// void CDB::RequestWithdrawAlliance(User *pUser, CAlliance *pAlliance, CPledge *pPledge) @ 0x5290f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestWithdrawAlliance(User *pUser, CAlliance *pAlliance, CPledge *pPledge) */

void __thiscall
CDB::RequestWithdrawAlliance(CDB *this,User *pUser,CAlliance *pAlliance,CPledge *pPledge)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  __time32_t _Var5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if ((DAT_011111c4 & 1) == 0) {
    DAT_011111c4 = DAT_011111c4 | 1;
    _DAT_011111c0 = FUN_00401500(u_void_CDB__RequestWithdrawAllianc_009c1180);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestWithdrawAllianc_009c1180;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0xf0b,0x15);
  (**(code **)(*(longlong *)pAlliance + 8))(pAlliance,s___db_cpp_009ba210,0xf0c,0x15);
  (**(code **)(*(longlong *)pPledge + 8))(pPledge,s___db_cpp_009ba210,0xf0d,0x15);
  uVar2 = *(undefined4 *)(*(longlong *)(pPledge + 0x38) + 100);
  uVar3 = *(undefined4 *)(*(longlong *)(pAlliance + 0x38) + 100);
  _Var5 = _time32((__time32_t *)0x0);
  uVar4 = *(undefined4 *)(pPledge + 0x24);
  lVar7 = *(longlong *)this;
  uVar6 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  (**(code **)(lVar7 + 0x78))
            (this,s_cdddddd_00994608,0x86,uVar6,*(undefined4 *)(pAlliance + 0x24),uVar4,_Var5,uVar3,
             uVar2);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

