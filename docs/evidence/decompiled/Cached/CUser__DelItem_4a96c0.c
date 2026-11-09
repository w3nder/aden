// int CUser::DelItem(int nItemId) @ 0x4a96c0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::DelItem(int nItemId) */

int __thiscall CUser::DelItem(CUser *this,int nItemId)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  CItem local_14 [4];
  CItem *pCStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbefe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01e958ac & 1) == 0) {
    DAT_01e958ac = DAT_01e958ac | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e958a8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = L"int CUser::DelItem(int nItemId)";
  local_4 = 1;
  iVar3 = 0;
  CItem::Load(local_14,(uint)local_14);
  if (pCStack_10 != (CItem *)0x0) {
    *(undefined4 *)(pCStack_10 + 0x1c) = 0;
    CItem::Save(pCStack_10,true);
    if (pCStack_10 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::Delete(pCStack_10);
    iVar3 = 1;
  }
  if (pCStack_10 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)pCStack_10)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pvStack_c,0)
    ;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = puStack_8;
  return iVar3;
}

