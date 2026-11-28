// void CDB::RequestUnregisterTeamBattleAgitMember(CTeamBattleAgit *pTeamBattleAgit, User *pUser) @ 0x52ea70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestUnregisterTeamBattleAgitMember(CTeamBattleAgit *pTeamBattleAgit, User *pUser) */

void __thiscall
CDB::RequestUnregisterTeamBattleAgitMember(CDB *this,CTeamBattleAgit *pTeamBattleAgit,User *pUser)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  
  if ((DAT_01111364 & 1) == 0) {
    DAT_01111364 = DAT_01111364 | 1;
    _DAT_01111360 = FUN_00401500(u_void_CDB__RequestUnregisterTeamB_009c3c30);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestUnregisterTeamB_009c3c30;
  (**(code **)(*(longlong *)pTeamBattleAgit + 8))(pTeamBattleAgit,s___db_cpp_009ba210,0x1279,0x15);
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x127a,0x15);
  uVar3 = FUN_0051a660(DAT_00c6ae30,&DAT_009bed58,pTeamBattleAgit,pUser);
  if (*(longlong *)(pTeamBattleAgit + 0x18) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined4 *)(*(longlong *)(pTeamBattleAgit + 0x18) + 0x50);
  }
  lVar5 = *(longlong *)this;
  lVar2 = *(longlong *)(pUser + 0x588);
  uVar4 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  (**(code **)(lVar5 + 0x78))
            (this,s_cdddd_00977f68,0xce,uVar3,uVar6,uVar4,*(undefined4 *)(lVar2 + 0x318));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return;
}

