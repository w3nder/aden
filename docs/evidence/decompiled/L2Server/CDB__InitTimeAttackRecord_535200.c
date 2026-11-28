// void CDB::InitTimeAttackRecord(int nRoundNumber) @ 0x535200 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::InitTimeAttackRecord(int nRoundNumber) */

void __thiscall CDB::InitTimeAttackRecord(CDB *this,int nRoundNumber)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01111544 & 1) == 0) {
    DAT_01111544 = DAT_01111544 | 1;
    _DAT_01111540 = FUN_00401500(u_void_CDB__InitTimeAttackRecord_i_009c7430);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__InitTimeAttackRecord_i_009c7430;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_009beae8,0xf7,9,nRoundNumber);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

