// CIOObject::SetShortTimeStamp() @ 0x43e650 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CIOObject::SetShortTimeStamp() */

void __thiscall CIOObject::SetShortTimeStamp(CIOObject *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  DWORD DVar4;
  uint *in_stack_00000004;
  int in_stack_00000008;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f2d6e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008fee20 & 1) == 0) {
    DAT_008fee20 = DAT_008fee20 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fee1c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CIOObject::SetShortTimeStamp()";
  DVar4 = GetTickCount();
  if (*in_stack_00000004 < DVar4 + in_stack_00000008) {
    InterlockedExchange((LONG *)in_stack_00000004,DVar4 + in_stack_00000008);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

