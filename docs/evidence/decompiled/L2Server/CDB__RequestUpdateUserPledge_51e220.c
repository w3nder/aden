// void CDB::RequestUpdateUserPledge(User *pUser, CPledge *pPledge, int nUpdateType) @ 0x51e220 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestUpdateUserPledge(User *pUser, CPledge *pPledge, int nUpdateType) */

void __thiscall CDB::RequestUpdateUserPledge(CDB *this,User *pUser,CPledge *pPledge,int nUpdateType)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  if ((DAT_01110e6c & 1) == 0) {
    DAT_01110e6c = DAT_01110e6c | 1;
    _DAT_01110e68 = FUN_00401500(u_void_CDB__RequestUpdateUserPledg_009bba10);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestUpdateUserPledg_009bba10;
  if ((pUser == (User *)0x0) || (pPledge == (CPledge *)0x0)) {
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
  }
  else {
    (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x64c,0x15);
    (**(code **)(*(longlong *)pPledge + 8))(pPledge,s___db_cpp_009ba210,0x64d,0x15);
    uVar2 = *(undefined4 *)(*(longlong *)(pPledge + 0x38) + 100);
    uVar3 = *(undefined4 *)(pPledge + 0x24);
    lVar6 = *(longlong *)this;
    uVar4 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
    uVar5 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
    (**(code **)(lVar6 + 0x78))(this,s_cddddd_0099436c,0xb,uVar5,uVar3,nUpdateType,uVar4,uVar2);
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

