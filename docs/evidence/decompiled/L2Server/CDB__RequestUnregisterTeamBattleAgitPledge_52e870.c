// void CDB::RequestUnregisterTeamBattleAgitPledge(CTeamBattleAgit *pTeamBattleAgit, CPledge *pPledge, User *pUser) @ 0x52e870 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestUnregisterTeamBattleAgitPledge(CTeamBattleAgit *pTeamBattleAgit, CPledge
   *pPledge, User *pUser) */

void __thiscall
CDB::RequestUnregisterTeamBattleAgitPledge
          (CDB *this,CTeamBattleAgit *pTeamBattleAgit,CPledge *pPledge,User *pUser)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0111135c & 1) == 0) {
    DAT_0111135c = DAT_0111135c | 1;
    _DAT_01111358 = FUN_00401500(u_void_CDB__RequestUnregisterTeamB_009c3b10);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestUnregisterTeamB_009c3b10;
  (**(code **)(*(longlong *)pTeamBattleAgit + 8))(pTeamBattleAgit,s___db_cpp_009ba210,0x1262,0x15);
  (**(code **)(*(longlong *)pPledge + 8))(pPledge,s___db_cpp_009ba210,0x1263,0x15);
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x1264,0x15);
  uVar2 = FUN_0051a660(DAT_00c6ae30,&DAT_009c3a08,pTeamBattleAgit,pPledge,pUser);
  if (*(longlong *)(pTeamBattleAgit + 0x18) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*(longlong *)(pTeamBattleAgit + 0x18) + 0x50);
  }
  (**(code **)(*(longlong *)this + 0x78))
            (this,&DAT_00985390,0xcd,uVar2,uVar3,
             *(undefined4 *)(*(longlong *)(pPledge + 0x38) + 100));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

