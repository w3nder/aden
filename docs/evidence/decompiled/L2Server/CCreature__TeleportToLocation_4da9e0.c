// CCreature::TeleportToLocation() @ 0x4da9e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::TeleportToLocation() */

void __thiscall CCreature::TeleportToLocation(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_01048348 & 1) == 0) {
    DAT_01048348 = DAT_01048348 | 1;
    _DAT_01048344 = FUN_00401500(u_CCreature__TeleportToLocation___009b1db0);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__TeleportToLocation___009b1db0;
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  return;
}

