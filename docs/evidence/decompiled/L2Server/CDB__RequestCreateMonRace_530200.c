// void CDB::RequestCreateMonRace ( int nMon1, int nMon2, int nMon3, int nMon4, int nMon5, int nMon6, int nMon7, int nMon8 ,int nTaxRate ) @ 0x530200 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestCreateMonRace ( int nMon1, int nMon2, int nMon3, int nMon4, int nMon5, int
   nMon6, int nMon7, int nMon8 ,int nTaxRate ) */

void __thiscall
CDB::RequestCreateMonRace
          (CDB *this,int nMon1,int nMon2,int nMon3,int nMon4,int nMon5,int nMon6,int nMon7,int nMon8
          ,int nTaxRate)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_011113d4 & 1) == 0) {
    DAT_011113d4 = DAT_011113d4 | 1;
    _DAT_011113d0 = FUN_00401500(u_void_CDB__RequestCreateMonRace___009c4980);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestCreateMonRace___009c4980;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s__cdddddddddd_0098b74f + 1,0xcf,2,nMon1,nMon2,nMon3,nMon4,nMon5,nMon6,nMon7,nMon8
             ,nTaxRate);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

