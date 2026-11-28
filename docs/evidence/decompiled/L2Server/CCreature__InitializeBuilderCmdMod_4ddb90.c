// void CCreature::InitializeBuilderCmdMod() @ 0x4ddb90 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::InitializeBuilderCmdMod() */

void __thiscall CCreature::InitializeBuilderCmdMod(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01048408 & 1) == 0) {
    DAT_01048408 = DAT_01048408 | 1;
    _DAT_01048404 = FUN_00401500(u_void_CCreature__InitializeBuilde_009b2a10);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__InitializeBuilde_009b2a10;
  *(undefined4 *)(this + 0xaf0) = 3;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

