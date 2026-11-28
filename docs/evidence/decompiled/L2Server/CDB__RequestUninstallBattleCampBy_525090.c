// void CDB::RequestUninstallBattleCampBy(CPledge *pPledge) @ 0x525090 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestUninstallBattleCampBy(CPledge *pPledge) */

void __thiscall CDB::RequestUninstallBattleCampBy(CDB *this,CPledge *pPledge)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0111109c & 1) == 0) {
    DAT_0111109c = DAT_0111109c | 1;
    _DAT_01111098 = FUN_00401500(u_void_CDB__RequestUninstallBattle_009bf100);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestUninstallBattle_009bf100;
  (**(code **)(*(longlong *)this + 0x78))
            (this,&DAT_00979998,0x4c,1,*(undefined4 *)(*(longlong *)(pPledge + 0x38) + 100));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

