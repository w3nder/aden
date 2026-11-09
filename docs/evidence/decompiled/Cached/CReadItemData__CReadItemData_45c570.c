// CReadItemData::CReadItemData(int nItemId, WCHAR *sItemName, int nDefaultPrice, WCHAR * sConsumeType) @ 0x45c570 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CReadItemData::CReadItemData(int nItemId, WCHAR *sItemName, int nDefaultPrice, WCHAR *
   sConsumeType) */

void __thiscall
CReadItemData::CReadItemData
          (void *this,int nItemId,WCHAR *sItemName,int nDefaultPrice,WCHAR *sConsumeType)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f5cce;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e94630 & 1) == 0) {
    DAT_01e94630 = DAT_01e94630 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e9462c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CReadItemData::CReadItemData(int nItemId, WCHAR *sItemName, int nDefaultPrice, WCHAR * sConsumeType)"
  ;
  *(int *)this = nItemId;
  _memset((wchar_t *)((int)this + 4),0,0x200);
  _wcscpy_s((wchar_t *)((int)this + 4),0x100,sItemName);
  *(int *)((int)this + 0x204) = nDefaultPrice;
  _wcscpy_s((wchar_t *)((int)this + 0x208),0x100,sConsumeType);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

