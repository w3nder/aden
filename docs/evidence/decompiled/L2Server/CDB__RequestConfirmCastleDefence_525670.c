// void CDB::RequestConfirmCastleDefence(User *pUser, CCastle *pCastle, unsigned int nPledgeId, unsigned int nIsRegister) @ 0x525670 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestConfirmCastleDefence(User *pUser, CCastle *pCastle, unsigned int nPledgeId,
   unsigned int nIsRegister) */

void __thiscall
CDB::RequestConfirmCastleDefence
          (CDB *this,User *pUser,CCastle *pCastle,uint nPledgeId,uint nIsRegister)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  
  if ((DAT_011110bc & 1) == 0) {
    DAT_011110bc = DAT_011110bc | 1;
    _DAT_011110b8 = FUN_00401500(u_void_CDB__RequestConfirmCastleDe_009bf460);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestConfirmCastleDe_009bf460;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0xb5c,0x15);
  (**(code **)(*(longlong *)pCastle + 8))(pCastle,s___db_cpp_009ba210,0xb5d,0x15);
  uVar2 = FUN_0051a660(DAT_00c6ae30,&DAT_009bbb88,pCastle);
  if (*(longlong *)(pCastle + 0x18) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(*(longlong *)(pCastle + 0x18) + 0x50);
  }
  lVar4 = *(longlong *)this;
  uVar3 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  (**(code **)(lVar4 + 0x78))(this,s_cddddd_0099436c,0x51,uVar3,uVar2,uVar5,nPledgeId,nIsRegister);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

