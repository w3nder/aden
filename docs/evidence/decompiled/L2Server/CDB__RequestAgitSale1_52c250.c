// void CDB::RequestAgitSale1(User* pUser, int nAgitId, int nPledgeId) @ 0x52c250 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestAgitSale1(User* pUser, int nAgitId, int nPledgeId) */

void __thiscall CDB::RequestAgitSale1(CDB *this,User *pUser,int nAgitId,int nPledgeId)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_011112a4 & 1) == 0) {
    DAT_011112a4 = DAT_011112a4 | 1;
    _DAT_011112a0 = FUN_00401500(u_void_CDB__RequestAgitSale1_User__009c2920);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestAgitSale1_User__009c2920;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x110e,0x15);
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  uVar3 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  (**(code **)(lVar4 + 0x78))(this,s_cddddd_0099436c,0xb3,uVar3,uVar2,nAgitId,nPledgeId,1,uVar6);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

