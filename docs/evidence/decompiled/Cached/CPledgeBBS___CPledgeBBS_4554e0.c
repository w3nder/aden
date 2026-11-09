// CPledgeBBS::~CPledgeBBS() @ 0x4554e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledgeBBS::~CPledgeBBS() */

void __thiscall CPledgeBBS::_CPledgeBBS(void *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f510e;
  local_c = ExceptionList;
  if ((DAT_01693794 & 1) == 0) {
    DAT_01693794 = DAT_01693794 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01693790 = extraout_EAX;
  }
  iVar1 = *(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"CPledgeBBS::~CPledgeBBS()";
  ExceptionList = local_c;
  return;
}

