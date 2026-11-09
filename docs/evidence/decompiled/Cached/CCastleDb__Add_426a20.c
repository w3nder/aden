// CCastleDb::Add(CCastle * pCastle) @ 0x426a20 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCastleDb::Add(CCastle * pCastle) */

void __thiscall CCastleDb::Add(void *this,CCastle *pCastle)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f09b6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00572880 & 1) == 0) {
    DAT_00572880 = DAT_00572880 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_0057287c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CCastleDb::Add(CCastle * pCastle)";
  local_4 = 1;
  if (pCastle == (CCastle *)0x0) {
    *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
    ExceptionList = local_c;
    return;
  }
  Insert(*(undefined4 *)(pCastle + 0x38),pCastle,0,0xffffffff);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

