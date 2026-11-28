// void CDB::RequestSetTeamBattleNpcType(unsigned int nTeamBattleAgitId, unsigned int nPledgeDbId, int nNpcType) @ 0x52ec70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetTeamBattleNpcType(unsigned int nTeamBattleAgitId, unsigned int nPledgeDbId,
   int nNpcType) */

void __thiscall
CDB::RequestSetTeamBattleNpcType(CDB *this,uint nTeamBattleAgitId,uint nPledgeDbId,int nNpcType)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_0111136c & 1) == 0) {
    DAT_0111136c = DAT_0111136c | 1;
    _DAT_01111368 = FUN_00401500(u_void_CDB__RequestSetTeamBattleNp_009c3d20);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetTeamBattleNp_009c3d20;
  (**(code **)(*(longlong *)this + 0x78))
            (this,&DAT_00985390,0xdb,nTeamBattleAgitId,nPledgeDbId,nNpcType,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

