// CReadFile::CReadFile() @ 0x45ce90 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CReadFile::CReadFile() */

void __thiscall CReadFile::CReadFile(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f5d89;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = FUN_00490ab0();
  *(int *)((int)this + 0x1c) = iVar3;
  *(undefined1 *)(iVar3 + 0x15) = 1;
  *(int *)(*(int *)((int)this + 0x1c) + 4) = *(int *)((int)this + 0x1c);
  *(undefined4 *)*(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x1c);
  *(int *)(*(int *)((int)this + 0x1c) + 8) = *(int *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x20) = 0;
  local_4 = 0;
  if ((DAT_01e94650 & 1) == 0) {
    DAT_01e94650 = DAT_01e94650 | 1;
    local_4 = 1;
    MemoryObject::CastItem((MemoryObject *)0x1);
    _DAT_01e9464c = extraout_EAX;
  }
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar3 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"CReadFile::CReadFile()";
  InitializeCriticalSectionAndSpinCount(this,4000);
  *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

