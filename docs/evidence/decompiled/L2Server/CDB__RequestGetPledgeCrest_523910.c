// void CDB::RequestGetPledgeCrest(User *pUser, unsigned int nPledgeCrestDbId) @ 0x523910 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestGetPledgeCrest(User *pUser, unsigned int nPledgeCrestDbId) */

void __thiscall CDB::RequestGetPledgeCrest(CDB *this,User *pUser,uint nPledgeCrestDbId)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_01111014 & 1) == 0) {
    DAT_01111014 = DAT_01111014 | 1;
    _DAT_01111010 = FUN_00401500(u_void_CDB__RequestGetPledgeCrest__009be4b0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestGetPledgeCrest__009be4b0;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0xa31,0x15);
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  (**(code **)(lVar3 + 0x78))(this,&DAT_00979998,0x3e,uVar2,nPledgeCrestDbId);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

