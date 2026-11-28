// void CDB::RequestNewTeamBattleAgitMember(CTeamBattleAgit *pTeamBattleAgit, User *pUser, CNPC *pNpc) @ 0x52e630 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestNewTeamBattleAgitMember(CTeamBattleAgit *pTeamBattleAgit, User *pUser, CNPC
   *pNpc) */

void __thiscall
CDB::RequestNewTeamBattleAgitMember
          (CDB *this,CTeamBattleAgit *pTeamBattleAgit,User *pUser,CNPC *pNpc)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  __time32_t _Var4;
  undefined4 uVar5;
  longlong lVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  
  if ((DAT_01111354 & 1) == 0) {
    DAT_01111354 = DAT_01111354 | 1;
    _DAT_01111350 = FUN_00401500(u_void_CDB__RequestNewTeamBattleAg_009c3a10);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestNewTeamBattleAg_009c3a10;
  (**(code **)(*(longlong *)pTeamBattleAgit + 8))(pTeamBattleAgit,s___db_cpp_009ba210,0x123a,0x15);
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x123b,0x15);
  if (pNpc != (CNPC *)0x0) {
    (**(code **)(*(longlong *)pNpc + 8))(pNpc,s___db_cpp_009ba210,0x123c,0x15);
  }
  uVar3 = FUN_0051a660(DAT_00c6ae30,&DAT_009c3a08,pTeamBattleAgit,pUser,pNpc);
  uVar9 = (undefined4)((ulonglong)pNpc >> 0x20);
  _Var4 = _time32((__time32_t *)0x0);
  if (*(longlong *)(pTeamBattleAgit + 0x18) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)(*(longlong *)(pTeamBattleAgit + 0x18) + 0x50);
  }
  lVar6 = *(longlong *)this;
  lVar2 = *(longlong *)(pUser + 0x588);
  uVar5 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  (**(code **)(lVar6 + 0x78))
            (this,s_cddddd_0099436c,0xc9,uVar3,CONCAT44(uVar9,uVar7),uVar5,
             *(undefined4 *)(lVar2 + 0x318),_Var4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

