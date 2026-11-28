// void CDB::RequestRegisterSiegeAgitPledge(User *pUser, CSiegeAgit *pSiegeAgit, CPledge *pPledge) @ 0x52ef60 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestRegisterSiegeAgitPledge(User *pUser, CSiegeAgit *pSiegeAgit, CPledge *pPledge)
    */

void __thiscall
CDB::RequestRegisterSiegeAgitPledge(CDB *this,User *pUser,CSiegeAgit *pSiegeAgit,CPledge *pPledge)

{
  int iVar1;
  undefined4 uVar2;
  __time32_t _Var3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_0111137c & 1) == 0) {
    DAT_0111137c = DAT_0111137c | 1;
    _DAT_01111378 = FUN_00401500(u_void_CDB__RequestRegisterSiegeAg_009c3ed0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestRegisterSiegeAg_009c3ed0;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x12ad,0x15);
  (**(code **)(*(longlong *)pSiegeAgit + 8))(pSiegeAgit,s___db_cpp_009ba210,0x12ae,0x15);
  (**(code **)(*(longlong *)pPledge + 8))(pPledge,s___db_cpp_009ba210,0x12af,0x15);
  uVar2 = FUN_0051a660(DAT_00c6ae30,&DAT_009c3a08,pUser,pSiegeAgit,pPledge);
  _Var3 = _time32((__time32_t *)0x0);
  if (*(longlong *)(pSiegeAgit + 0x18) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*(longlong *)(pSiegeAgit + 0x18) + 0x50);
  }
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cdddd_00977f68,0xd1,uVar2,uVar4,
             *(undefined4 *)(*(longlong *)(pPledge + 0x38) + 100),_Var3);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

