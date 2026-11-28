// void CDB::RequestEndMonRace( int nRaceId, double dRun1, double dRun2, double dRun3, double dRun4, double dRun5, double dRun6, double dRun7, double dRun8, double dWin1, double dWin2, int nWin1, int nWin2, double dWinRate1, double dWinRate2 ) @ 0x530510 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestEndMonRace( int nRaceId, double dRun1, double dRun2, double dRun3, double dRun4,
   double dRun5, double dRun6, double dRun7, double dRun8, double dWin1, double dWin2, int nWin1,
   int nWin2, double dWinRate1, double dWinRate2 ) */

void __thiscall
CDB::RequestEndMonRace
          (CDB *this,int nRaceId,double dRun1,double dRun2,double dRun3,double dRun4,double dRun5,
          double dRun6,double dRun7,double dRun8,double dWin1,double dWin2,int nWin1,int nWin2,
          double dWinRate1,double dWinRate2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_011113e4 & 1) == 0) {
    DAT_011113e4 = DAT_011113e4 | 1;
    _DAT_011113e0 = FUN_00401500(u_void_CDB__RequestEndMonRace__int_009c4b60);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestEndMonRace__int_009c4b60;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cddffffffffffddff_009c4b48,0xcf,5,nRaceId,dRun1,dRun2,dRun3,dRun4,dRun5,dRun6,
             dRun7,dRun8,dWin1,dWin2,nWin1,nWin2,dWinRate1,dWinRate2);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

