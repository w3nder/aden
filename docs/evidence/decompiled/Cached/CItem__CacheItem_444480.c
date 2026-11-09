// void CItem::CacheItem() @ 0x444480 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CItem::CacheItem() */

void __thiscall CItem::CacheItem(CItem *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  CItem *in_stack_00000004;
  undefined4 uVar5;
  undefined4 uVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3666;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008ff000 & 1) == 0) {
    DAT_008ff000 = DAT_008ff000 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008feffc = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00515bb4;
  uVar6 = 0xffffffff;
  uVar5 = 0;
  local_4 = 1;
  uVar4 = ItemID(in_stack_00000004,in_stack_00000004,0,0xffffffff);
  Insert(uVar4,in_stack_00000004,uVar5,uVar6);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

