// void CDB::RequestSaveManorNextSeed(int nManorId, int nResidenceId, int nIndex, int SeedId, int nSeedPrice, int nSeedCount, int nCropId, int nCropPrice, int nCropCount, int nCropType) @ 0x532080 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveManorNextSeed(int nManorId, int nResidenceId, int nIndex, int SeedId, int
   nSeedPrice, int nSeedCount, int nCropId, int nCropPrice, int nCropCount, int nCropType) */

void __thiscall
CDB::RequestSaveManorNextSeed
          (CDB *this,int nManorId,int nResidenceId,int nIndex,int SeedId,int nSeedPrice,
          int nSeedCount,int nCropId,int nCropPrice,int nCropCount,int nCropType)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01111464 & 1) == 0) {
    DAT_01111464 = DAT_01111464 | 1;
    _DAT_01111460 = FUN_00401500(u_void_CDB__RequestSaveManorNextSe_009c5a80);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSaveManorNextSe_009c5a80;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s__cdddddddddd_0098b74f + 1,0xe6,nManorId,nResidenceId,nIndex,SeedId,nSeedPrice,
             nSeedCount,nCropId,nCropPrice,nCropCount,nCropType);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

