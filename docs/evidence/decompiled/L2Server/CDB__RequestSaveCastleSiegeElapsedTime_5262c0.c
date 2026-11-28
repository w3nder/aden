// void CDB::RequestSaveCastleSiegeElapsedTime(int nCastleId, int nSiegeElapsed) @ 0x5262c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveCastleSiegeElapsedTime(int nCastleId, int nSiegeElapsed) */

void __thiscall CDB::RequestSaveCastleSiegeElapsedTime(CDB *this,int nCastleId,int nSiegeElapsed)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_011110ec & 1) == 0) {
    DAT_011110ec = DAT_011110ec | 1;
    _DAT_011110e8 = FUN_00401500(u_void_CDB__RequestSaveCastleSiege_009bf9d0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSaveCastleSiege_009bf9d0;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00979998,0x7a,nCastleId,nSiegeElapsed);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

