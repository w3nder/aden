// void CDB::Ping(User* pUser1, int nStartTime) @ 0x5281b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::Ping(User* pUser1, int nStartTime) */

void __thiscall CDB::Ping(CDB *this,User *pUser1,int nStartTime)

{
  int iVar1;
  __time32_t _Var2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_01111184 & 1) == 0) {
    DAT_01111184 = DAT_01111184 | 1;
    _DAT_01111180 = FUN_00401500(u_void_CDB__Ping_User__pUser1__int_009c0af0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__Ping_User__pUser1__int_009c0af0;
  _Var2 = _time32((__time32_t *)0x0);
  (**(code **)(*(longlong *)pUser1 + 8))(pUser1,s___db_cpp_009ba210,0xe76,0x15);
  lVar5 = *(longlong *)this;
  uVar3 = (**(code **)(*(longlong *)pUser1 + 0x780))(pUser1);
  uVar4 = (**(code **)(*(longlong *)pUser1 + 0x2c8))(pUser1);
  (**(code **)(lVar5 + 0x78))(this,s_cddddd_0099436c,0x7d,0,uVar4,uVar3,nStartTime,_Var2);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

