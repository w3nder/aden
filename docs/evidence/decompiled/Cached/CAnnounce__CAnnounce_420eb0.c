// CAnnounce::CAnnounce() @ 0x420eb0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CAnnounce::CAnnounce() */

void __thiscall CAnnounce::CAnnounce(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f048e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00570dc0 & 1) == 0) {
    DAT_00570dc0 = DAT_00570dc0 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_00570dbc = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CAnnounce::CAnnounce()";
  InitializeCriticalSection(this);
  *(undefined1 *)((int)this + 0x18) = 0;
  _memset((void *)((int)this + 0x19),0,0x1000);
  *(undefined4 *)((int)this + 0x101c) = 0;
  *(undefined4 *)((int)this + 0x1020) = 0;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

