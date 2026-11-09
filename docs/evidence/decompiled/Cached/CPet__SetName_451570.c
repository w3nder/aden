// void CPet::SetName(const WCHAR *pszName) @ 0x451570 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CPet::SetName(const WCHAR *pszName) */

void __thiscall CPet::SetName(CPet *this,wchar_t *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4a04;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_016806f4 & 1) == 0) {
    DAT_016806f4 = DAT_016806f4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016806f0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"void CPet::SetName(const WCHAR *pszName)";
  local_4 = 1;
  *param_3 = -1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  FUN_0042a720(param_3);
  cVar4 = FUN_0042aff0(local_420,PTR_PTR_0056b178,param_2);
  if (cVar4 != '\0') {
    cVar4 = FUN_0042a140();
    if ((cVar4 != '\0') && (*param_3 == 1)) {
      _wcscpy_s((wchar_t *)(this + 0x32),0x19,param_2);
      Save(this);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      goto LAB_004516c3;
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
LAB_004516c3:
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

