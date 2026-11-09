// CWorld::~CWorld() @ 0x971a00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWorld::~CWorld() */

void __thiscall CWorld::_CWorld(CWorld *this)

{
  int iVar1;
  longlong lVar2;
  
  _DAT_0e8aa840 = &PTR_FUN_00a9c448;
  if ((DAT_0e8aa834 & 1) == 0) {
    DAT_0e8aa834 = DAT_0e8aa834 | 1;
    _DAT_0e8aa830 = FUN_00401500(u_CWorld___CWorld___00a9c4c8);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) = u_CWorld___CWorld___00a9c4c8
  ;
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  _DAT_0e8aa840 = &PTR_FUN_0097e3b8;
  return;
}

