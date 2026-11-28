// void CDB::RequestSetNextCastleSiege(User *pUser, CCastle *pCastle, int nNextSiegeTime) @ 0x5260c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetNextCastleSiege(User *pUser, CCastle *pCastle, int nNextSiegeTime) */

void __thiscall
CDB::RequestSetNextCastleSiege(CDB *this,User *pUser,CCastle *pCastle,int nNextSiegeTime)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  
  if ((DAT_011110e4 & 1) == 0) {
    DAT_011110e4 = DAT_011110e4 | 1;
    _DAT_011110e0 = FUN_00401500(u_void_CDB__RequestSetNextCastleSi_009bf8f0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetNextCastleSi_009bf8f0;
  uVar4 = 0;
  if (pUser == (User *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
    if (iVar1 != 0) {
      (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0xc5b,0x15);
    }
  }
  (**(code **)(*(longlong *)pCastle + 8))(pCastle,s___db_cpp_009ba210,0xc5c,0x15);
  uVar2 = FUN_0051a660(DAT_00c6ae30,&DAT_009bbb88,pCastle);
  if (*(longlong *)(pCastle + 0x18) != 0) {
    uVar4 = *(undefined4 *)(*(longlong *)(pCastle + 0x18) + 0x50);
  }
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cdddd_00977f68,0xa7,iVar1,uVar2,uVar4,nNextSiegeTime);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

