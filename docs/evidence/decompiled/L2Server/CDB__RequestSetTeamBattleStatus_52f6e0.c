// void CDB::RequestSetTeamBattleStatus(CTeamBattleAgit *pTeamBattleAgit, int nTeamBattleStatus) @ 0x52f6e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetTeamBattleStatus(CTeamBattleAgit *pTeamBattleAgit, int nTeamBattleStatus) */

void __thiscall
CDB::RequestSetTeamBattleStatus(CDB *this,CTeamBattleAgit *pTeamBattleAgit,int nTeamBattleStatus)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_0111139c & 1) == 0) {
    DAT_0111139c = DAT_0111139c | 1;
    _DAT_01111398 = FUN_00401500(u_void_CDB__RequestSetTeamBattleSt_009c4350);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetTeamBattleSt_009c4350;
  (**(code **)(*(longlong *)pTeamBattleAgit + 8))(pTeamBattleAgit,s___db_cpp_009ba210,0x12fb,0x15);
  uVar2 = FUN_0051a660(DAT_00c6ae30,&DAT_009bbb88,pTeamBattleAgit);
  if (*(longlong *)(pTeamBattleAgit + 0x18) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*(longlong *)(pTeamBattleAgit + 0x18) + 0x50);
  }
  (**(code **)(*(longlong *)this + 0x78))
            (this,&DAT_00985390,0xd3,uVar2,uVar3,nTeamBattleStatus,uVar6);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

