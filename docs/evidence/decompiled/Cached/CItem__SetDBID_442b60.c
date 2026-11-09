// CItem* CItem::SetDBID(unsigned int nItemID) @ 0x442b60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem* CItem::SetDBID(unsigned int nItemID) */

CItem * __thiscall CItem::SetDBID(CItem *this,uint nItemID)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  CItem *pCVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f323e;
  local_c = ExceptionList;
  if ((DAT_008fef38 & 1) == 0) {
    DAT_008fef38 = DAT_008fef38 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fef34 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  pCVar4 = (CItem *)(iVar2 * 1000 + iVar3);
  *(wchar_t **)(&DAT_008d4db0 + (int)pCVar4 * 4) = L"CItem* CItem::SetDBID(unsigned int nItemID)";
  *(uint *)(this + 0x18) = nItemID;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return pCVar4;
}

