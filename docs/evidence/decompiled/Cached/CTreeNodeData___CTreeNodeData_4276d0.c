// CTreeNodeData::~CTreeNodeData() @ 0x4276d0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CTreeNodeData::~CTreeNodeData() */

void __thiscall CTreeNodeData::_CTreeNodeData(void *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0c5e;
  local_c = ExceptionList;
  if ((DAT_00572924 & 1) == 0) {
    DAT_00572924 = DAT_00572924 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_00572920 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"CTreeNodeData::~CTreeNodeData()";
  ExceptionList = local_c;
  return;
}

