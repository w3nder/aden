// int CItemData::GetConsumeType(int nItemType) @ 0x444fc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CItemData::GetConsumeType(int nItemType) */

int __thiscall CItemData::GetConsumeType(void *this,int nItemType)

{
  int iVar1;
  undefined4 extraout_EAX;
  int iVar2;
  int iVar3;
  undefined1 auStack_214 [4];
  wchar_t local_210;
  undefined1 local_20e [510];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3739;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_214;
  ExceptionList = &local_c;
  if ((DAT_008ff06c & 1) == 0) {
    DAT_008ff06c = DAT_008ff06c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_008ff068 = extraout_EAX;
  }
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar3 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar1) * 4) =
       L"int CItemData::GetConsumeType(int nItemType)";
  local_4 = 1;
  local_210 = L'\0';
  _memset(local_20e,0,0x1fe);
  iVar2 = FUN_0045c700(nItemType);
  if (iVar2 != 0) {
    _wcscpy_s(&local_210,0x100,(wchar_t *)(iVar2 + 0x208));
  }
  iVar2 = __wcsicmp(&local_210,(wchar_t *)&PTR_DAT_00515f84);
  if (((iVar2 != 0) && (iVar2 = __wcsicmp(&local_210,(wchar_t *)&PTR_DAT_00515f5c), iVar2 != 0)) &&
     (iVar2 = __wcsicmp(&local_210,(wchar_t *)&PTR_DAT_00515f34), iVar2 != 0)) {
    __wcsicmp(&local_210,(wchar_t *)&PTR_DAT_00515f04);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) + -1;
  ExceptionList = local_c;
  iVar3 = FUN_004d7999();
  return iVar3;
}

