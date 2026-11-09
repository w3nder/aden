// CIOCriticalSection::CIOCriticalSection(DWORD dwSpinCount) @ 0x442470 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CIOCriticalSection::CIOCriticalSection(DWORD dwSpinCount) */

void __thiscall CIOCriticalSection::CIOCriticalSection(void *this,DWORD dwSpinCount)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f318e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008fef10 & 1) == 0) {
    DAT_008fef10 = DAT_008fef10 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008fef0c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_005151b8;
  InitializeCriticalSectionAndSpinCount(this,dwSpinCount);
  *(undefined1 *)((int)this + 0x18) = 0;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

