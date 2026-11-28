// void CDB::RequestCreateMonRaceMon ( int nRunnerId, int nWinRate, int nRunCount, int nWinCount) @ 0x530080 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestCreateMonRaceMon ( int nRunnerId, int nWinRate, int nRunCount, int nWinCount) */

void __thiscall
CDB::RequestCreateMonRaceMon(CDB *this,int nRunnerId,int nWinRate,int nRunCount,int nWinCount)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_011113cc & 1) == 0) {
    DAT_011113cc = DAT_011113cc | 1;
    _DAT_011113c8 = FUN_00401500(u_void_CDB__RequestCreateMonRaceMo_009c4890);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestCreateMonRaceMo_009c4890;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cddddd_0099436c,0xcf,1,nRunnerId,nWinRate,nRunCount,nWinCount,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

