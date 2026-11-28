// void CDB::RequestUninstallBattleCampBy(CResidence *pRes) @ 0x524f30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestUninstallBattleCampBy(CResidence *pRes) */

void __thiscall CDB::RequestUninstallBattleCampBy(CDB *this,CResidence *pRes)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_01111094 & 1) == 0) {
    DAT_01111094 = DAT_01111094 | 1;
    _DAT_01111090 = FUN_00401500(u_void_CDB__RequestUninstallBattle_009bf050);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestUninstallBattle_009bf050;
  if (*(longlong *)(pRes + 0x18) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(*(longlong *)(pRes + 0x18) + 0x50);
  }
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00979998,0x4c,2,uVar2);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

