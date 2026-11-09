// void CQsCheck::ClearPacketReport() @ 0x45aa40 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CQsCheck::ClearPacketReport() */

void __thiscall CQsCheck::ClearPacketReport(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5ae6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_0169399c & 1) == 0) {
    DAT_0169399c = DAT_0169399c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01693998 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051cdf8;
  local_4 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x800c04));
  _memset((void *)((int)this + 0x800040),0,0x3ec);
  _memset((void *)((int)this + 0x80042c),0,0x3ec);
  _memset((void *)((int)this + 0x800818),0,0x3ec);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x800c04));
  FUN_00447150(&DAT_008ff138,0,&PTR_DAT_0051cdc4);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

