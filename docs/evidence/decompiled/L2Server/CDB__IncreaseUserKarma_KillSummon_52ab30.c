// void CDB::IncreaseUserKarma_KillSummon(int nUserDBID) @ 0x52ab30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::IncreaseUserKarma_KillSummon(int nUserDBID) */

void __thiscall CDB::IncreaseUserKarma_KillSummon(CDB *this,int nUserDBID)

{
  int iVar1;
  undefined4 in_register_00000014;
  undefined8 in_R8;
  longlong lVar2;
  undefined8 in_R9;
  
  if ((DAT_01111244 & 1) == 0) {
    DAT_01111244 = DAT_01111244 | 1;
    _DAT_01111240 =
         FUN_00401500(u_void_CDB__IncreaseUserKarma_Kill_009c1de0,
                      CONCAT44(in_register_00000014,nUserDBID),in_R8,in_R9,0xfffffffffffffffe);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__IncreaseUserKarma_Kill_009c1de0;
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  return;
}

