// void CDB::RequestInstallAgitDeco(int nAgitId, int nDecoType, int nDecoValue, int nDecoExpire) @ 0x527920 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestInstallAgitDeco(int nAgitId, int nDecoType, int nDecoValue, int nDecoExpire) */

void __thiscall
CDB::RequestInstallAgitDeco(CDB *this,int nAgitId,int nDecoType,int nDecoValue,int nDecoExpire)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01111154 & 1) == 0) {
    DAT_01111154 = DAT_01111154 | 1;
    _DAT_01111150 = FUN_00401500(u_void_CDB__RequestInstallAgitDeco_009c05f0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestInstallAgitDeco_009c05f0;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cdddd_00977f68,0x6e,nAgitId,nDecoType,nDecoValue,nDecoExpire);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

