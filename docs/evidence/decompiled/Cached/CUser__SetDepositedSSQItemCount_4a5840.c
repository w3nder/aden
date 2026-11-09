// bool CUser::SetDepositedSSQItemCount(SSQPart::type nPart, SSQItem::type nType, int nCount) @ 0x4a5840 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::SetDepositedSSQItemCount(SSQPart::type nPart, SSQItem::type nType, int nCount) */

undefined4 __thiscall
CUser::SetDepositedSSQItemCount(CUser *this,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb8fe;
  local_c = ExceptionList;
  if ((DAT_01e95794 & 1) == 0) {
    DAT_01e95794 = DAT_01e95794 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95790 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053bb60;
  if (param_2 == 1) {
    *(undefined4 *)(this + param_3 * 4 + 0x584) = param_4;
  }
  else {
    if (param_2 != 2) {
      *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
      ExceptionList = local_c;
      return 0;
    }
    *(undefined4 *)(this + param_3 * 4 + 0x590) = param_4;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return 1;
}

