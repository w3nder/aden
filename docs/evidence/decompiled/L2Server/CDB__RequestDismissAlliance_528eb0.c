// void CDB::RequestDismissAlliance(User *pUser, CAlliance *pAlliance, CPledge *pMasterPledge) @ 0x528eb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestDismissAlliance(User *pUser, CAlliance *pAlliance, CPledge *pMasterPledge) */

void __thiscall
CDB::RequestDismissAlliance(CDB *this,User *pUser,CAlliance *pAlliance,CPledge *pMasterPledge)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  __time32_t _Var5;
  longlong lVar6;
  ulonglong uVar7;
  
  if ((DAT_011111bc & 1) == 0) {
    DAT_011111bc = DAT_011111bc | 1;
    _DAT_011111b8 = FUN_00401500(u_void_CDB__RequestDismissAlliance_009c1090);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestDismissAlliance_009c1090;
  if ((pAlliance == (CAlliance *)0x0) || (pMasterPledge == (CPledge *)0x0)) {
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
  }
  else {
    if (pUser != (User *)0x0) {
      (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0xef5,0x15);
    }
    (**(code **)(*(longlong *)pAlliance + 8))(pAlliance,s___db_cpp_009ba210,0xef6,0x15);
    (**(code **)(*(longlong *)pMasterPledge + 8))(pMasterPledge,s___db_cpp_009ba210,0xef7,0x15);
    if (pUser == (User *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*(longlong *)pUser + 0x780))();
    }
    uVar2 = *(undefined4 *)(*(longlong *)(pMasterPledge + 0x38) + 100);
    uVar3 = *(undefined4 *)(*(longlong *)(pAlliance + 0x38) + 100);
    _Var5 = _time32((__time32_t *)0x0);
    (**(code **)(*(longlong *)this + 0x78))
              (this,s_cdddddd_00994608,0x84,uVar4,*(undefined4 *)(pAlliance + 0x24),
               *(undefined4 *)(pMasterPledge + 0x24),_Var5,uVar3,uVar2);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

