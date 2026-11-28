// void CDB::ReqWriteTax(int nCastle_id, int nPledgeId, int nType, int nTax, int nTaxToChange, bool bIsCastle) @ 0x51fd40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::ReqWriteTax(int nCastle_id, int nPledgeId, int nType, int nTax, int nTaxToChange, bool
   bIsCastle) */

void __thiscall
CDB::ReqWriteTax(CDB *this,int nCastle_id,int nPledgeId,int nType,int nTax,int nTaxToChange,
                bool bIsCastle)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01110eec & 1) == 0) {
    DAT_01110eec = DAT_01110eec | 1;
    _DAT_01110ee8 = FUN_00401500(u_void_CDB__ReqWriteTax_int_nCastl_009bca50);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__ReqWriteTax_int_nCastl_009bca50;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cdddddd_00994608,0x1d,bIsCastle,nCastle_id,nPledgeId,nType,nTax,nTaxToChange);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

