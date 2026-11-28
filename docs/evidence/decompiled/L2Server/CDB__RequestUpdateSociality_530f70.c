// void CDB::RequestUpdateSociality(int nCharDBID, int nSociality, int nUsedSulffrage, SYSTEMTIME * pLastCheckTime) @ 0x530f70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestUpdateSociality(int nCharDBID, int nSociality, int nUsedSulffrage, SYSTEMTIME *
   pLastCheckTime) */

void __thiscall
CDB::RequestUpdateSociality
          (CDB *this,int nCharDBID,int nSociality,int nUsedSulffrage,SYSTEMTIME *pLastCheckTime)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01111414 & 1) == 0) {
    DAT_01111414 = DAT_01111414 | 1;
    _DAT_01111410 = FUN_00401500(u_void_CDB__RequestUpdateSociality_009c5180);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestUpdateSociality_009c5180;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cdddb_009bce68,0xda,nCharDBID,nSociality,nUsedSulffrage,0x10,pLastCheckTime,
             uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

