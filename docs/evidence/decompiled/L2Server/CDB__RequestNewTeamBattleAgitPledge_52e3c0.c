// void CDB::RequestNewTeamBattleAgitPledge(CTeamBattleAgit *pTeamBattleAgit, CPledge *pPledge, User *pUser, CNPC *pNpc, int nColor, int nNpcType) @ 0x52e3c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestNewTeamBattleAgitPledge(CTeamBattleAgit *pTeamBattleAgit, CPledge *pPledge, User
   *pUser, CNPC *pNpc, int nColor, int nNpcType) */

void __thiscall
CDB::RequestNewTeamBattleAgitPledge
          (CDB *this,CTeamBattleAgit *pTeamBattleAgit,CPledge *pPledge,User *pUser,CNPC *pNpc,
          int nColor,int nNpcType)

{
  int iVar1;
  undefined4 uVar2;
  __time32_t _Var3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_0111134c & 1) == 0) {
    DAT_0111134c = DAT_0111134c | 1;
    _DAT_01111348 = FUN_00401500(u_void_CDB__RequestNewTeamBattleAg_009c38c0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestNewTeamBattleAg_009c38c0;
  (**(code **)(*(longlong *)pTeamBattleAgit + 8))(pTeamBattleAgit,s___db_cpp_009ba210,0x1220,0x15);
  (**(code **)(*(longlong *)pPledge + 8))(pPledge,s___db_cpp_009ba210,0x1221,0x15);
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x1222,0x15);
  if (pNpc != (CNPC *)0x0) {
    (**(code **)(*(longlong *)pNpc + 8))(pNpc,s___db_cpp_009ba210,0x1223,0x15);
  }
  uVar2 = FUN_0051a660(DAT_00c6ae30,&DAT_009c38b8,pTeamBattleAgit,pPledge,pUser,pNpc);
  _Var3 = _time32((__time32_t *)0x0);
  if (*(longlong *)(pTeamBattleAgit + 0x18) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*(longlong *)(pTeamBattleAgit + 0x18) + 0x50);
  }
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cddddddd_0098e590,200,uVar2,uVar4,
             *(undefined4 *)(*(longlong *)(pPledge + 0x38) + 100),
             *(undefined4 *)(*(longlong *)(pPledge + 0x38) + 0x98),_Var3,nColor,nNpcType);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

