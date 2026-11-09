// CQsCheck::CQsCheck(void) @ 0x45be60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CQsCheck::CQsCheck(void) */

void __thiscall CQsCheck::CQsCheck(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f5c0a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = FUN_0045abd0();
  *(int *)((int)this + 0x800c20) = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(int *)(*(int *)((int)this + 0x800c20) + 4) = *(int *)((int)this + 0x800c20);
  *(undefined4 *)*(undefined4 *)((int)this + 0x800c20) = *(undefined4 *)((int)this + 0x800c20);
  *(int *)(*(int *)((int)this + 0x800c20) + 8) = *(int *)((int)this + 0x800c20);
  *(undefined4 *)((int)this + 0x800c24) = 0;
  *(undefined4 *)((int)this + 0x800c2c) = 0;
  *(undefined4 *)((int)this + 0x800c30) = 0;
  *(undefined4 *)((int)this + 0x800c34) = 0;
  local_4 = 1;
  if ((DAT_016939cc & 1) == 0) {
    DAT_016939cc = DAT_016939cc | 1;
    local_4 = 2;
    MemoryObject::CastItem((MemoryObject *)0x1);
    _DAT_016939c8 = extraout_EAX;
  }
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar3 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"CQsCheck::CQsCheck(void)";
  InitializeCriticalSection(this);
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x18));
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x800c04));
  _memset((void *)((int)this + 0x30),0,0x800000);
  *(undefined4 *)((int)this + 0x800030) = 0;
  *(undefined4 *)((int)this + 0x800034) = 0;
  *(undefined4 *)((int)this + 0x800038) = 0;
  _memset((void *)((int)this + 0x800040),0,0x3ec);
  _memset((void *)((int)this + 0x80042c),0,0x3ec);
  _memset((void *)((int)this + 0x800818),0,0x3ec);
  *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

