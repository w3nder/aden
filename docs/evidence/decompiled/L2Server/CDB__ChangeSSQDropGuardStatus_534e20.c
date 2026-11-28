// void CDB::ChangeSSQDropGuardStatus(bool canDropGuard) @ 0x534e20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::ChangeSSQDropGuardStatus(bool canDropGuard) */

void __thiscall CDB::ChangeSSQDropGuardStatus(CDB *this,bool canDropGuard)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0111152c & 1) == 0) {
    DAT_0111152c = DAT_0111152c | 1;
    _DAT_01111528 = FUN_00401500(u_void_CDB__ChangeSSQDropGuardStat_009c7250);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__ChangeSSQDropGuardStat_009c7250;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_009beae8,0xf7,0x11,canDropGuard);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

