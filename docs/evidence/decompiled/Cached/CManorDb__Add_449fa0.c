// CManorDb::Add(CManor * pManor) @ 0x449fa0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CManorDb::Add(CManor * pManor) */

void __thiscall CManorDb::Add(void *this,CManor *pManor)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3e86;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_0090040c & 1) == 0) {
    DAT_0090040c = DAT_0090040c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_00900408 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CManorDb::Add(CManor * pManor)";
  local_4 = 1;
  if (pManor == (CManor *)0x0) {
    *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
    ExceptionList = local_c;
    return;
  }
  Insert(*(undefined4 *)(pManor + 0x38),pManor,0,0xffffffff);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

