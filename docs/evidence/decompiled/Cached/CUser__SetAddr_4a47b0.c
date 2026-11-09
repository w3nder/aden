// void CUser::SetAddr(int ip1, int ip2, int ip3, int ip4) @ 0x4a47b0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::SetAddr(int ip1, int ip2, int ip3, int ip4) */

void __thiscall CUser::SetAddr(CUser *this,int ip1,int ip2,int ip3,int ip4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb73e;
  local_c = ExceptionList;
  if ((DAT_01e95744 & 1) == 0) {
    DAT_01e95744 = DAT_01e95744 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95740 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053b498;
  this[0x564] = ip1._0_1_;
  this[0x565] = ip2._0_1_;
  this[0x566] = ip3._0_1_;
  this[0x567] = ip4._0_1_;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

