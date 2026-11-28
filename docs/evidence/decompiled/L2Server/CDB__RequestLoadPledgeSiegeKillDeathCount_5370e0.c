// void CDB::RequestLoadPledgeSiegeKillDeathCount(int nCastleId) @ 0x5370e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLoadPledgeSiegeKillDeathCount(int nCastleId) */

void __thiscall CDB::RequestLoadPledgeSiegeKillDeathCount(CDB *this,int nCastleId)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_011115dc & 1) == 0) {
    DAT_011115dc = DAT_011115dc | 1;
    _DAT_011115d8 = FUN_00401500(u_void_CDB__RequestLoadPledgeSiege_009c8460);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestLoadPledgeSiege_009c8460;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_009beae8,0xf7,0x23,nCastleId);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

