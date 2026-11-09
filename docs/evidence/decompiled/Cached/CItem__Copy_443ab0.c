// CItem::Copy() @ 0x443ab0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem::Copy() */

void __thiscall CItem::Copy(CItem *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  CItem *this_00;
  int *extraout_EAX_00;
  void *unaff_EBP;
  int *piVar4;
  undefined4 *in_stack_00000004;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f353a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_008fefd0 & 1) == 0) {
    DAT_008fefd0 = DAT_008fefd0 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fefcc = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CItem::Copy()";
  local_4 = 2;
  this_00 = (CItem *)FUN_0044b290(0x58,1,L"CItem");
  InterlockedIncrement((LONG *)(&DAT_009004a8 + DAT_008ff064 * 4));
  iVar2 = DAT_008ff064;
  (&DAT_009404a8)[DAT_008ff064] = "CItem";
  *(undefined4 *)(&DAT_009804a8 + iVar2 * 4) = 0x58;
  local_4 = CONCAT31(local_4._1_3_,3);
  if (this_00 == (CItem *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    CItem(this_00);
    piVar4 = extraout_EAX_00;
  }
  local_4 = 0;
  *in_stack_00000004 = piVar4;
  in_stack_00000004[1] = 0x1a;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,0x1a);
  }
  (**(code **)*piVar4)(".\\Item.cpp",0x238,1,0);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = unaff_EBP;
  return;
}

