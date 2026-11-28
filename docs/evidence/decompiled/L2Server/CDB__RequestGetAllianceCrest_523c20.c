// void CDB::RequestGetAllianceCrest(User *pUser, unsigned int nAllianceCrestDbId) @ 0x523c20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestGetAllianceCrest(User *pUser, unsigned int nAllianceCrestDbId) */

void __thiscall CDB::RequestGetAllianceCrest(CDB *this,User *pUser,uint nAllianceCrestDbId)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_01111024 & 1) == 0) {
    DAT_01111024 = DAT_01111024 | 1;
    _DAT_01111020 = FUN_00401500(u_void_CDB__RequestGetAllianceCres_009be650);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestGetAllianceCres_009be650;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0xa50,0x15);
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  (**(code **)(lVar3 + 0x78))(this,&DAT_00979998,0x96,uVar2,nAllianceCrestDbId);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

