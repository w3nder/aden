// void CDB::RequestSetPunish(unsigned int nUserDbId, int nPunishId, int nPunishOn, int nRemain) @ 0x5221d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetPunish(unsigned int nUserDbId, int nPunishId, int nPunishOn, int nRemain) */

void __thiscall
CDB::RequestSetPunish(CDB *this,uint nUserDbId,int nPunishId,int nPunishOn,int nRemain)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01110f94 & 1) == 0) {
    DAT_01110f94 = DAT_01110f94 | 1;
    _DAT_01110f90 = FUN_00401500(u_void_CDB__RequestSetPunish_unsig_009bd7d0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetPunish_unsig_009bd7d0;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cdddd_00977f68,0x32,nUserDbId,nPunishId,nPunishOn,nRemain);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

