// void CUser::SetPos(int x, int y, int z) @ 0x49d8f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUser::SetPos(int x, int y, int z) */

void __thiscall CUser::SetPos(CUser *this,int x,int y,int z)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa836;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e953ec & 1) == 0) {
    DAT_01e953ec = DAT_01e953ec | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e953e8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_005392c0;
  local_4 = 1;
  FUN_0045d000(0,0);
  *(int *)(this + 0x118) = y;
  *(int *)(this + 0x114) = x;
  *(int *)(this + 0x11c) = z;
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

