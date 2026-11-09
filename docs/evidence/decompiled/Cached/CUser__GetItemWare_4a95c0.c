// int CUser::GetItemWare(int nItemId) @ 0x4a95c0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::GetItemWare(int nItemId) */

int __thiscall CUser::GetItemWare(CUser *this,int nItemId)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  CItem local_14 [4];
  undefined4 *puStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbece;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01e958a4 & 1) == 0) {
    DAT_01e958a4 = DAT_01e958a4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e958a0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = L"int CUser::GetItemWare(int nItemId)"
  ;
  local_4 = 1;
  iVar3 = 0;
  CItem::Load(local_14,(uint)local_14);
  if (puStack_10 != (undefined4 *)0x0) {
    iVar3 = CItem::WareHouse();
  }
  if (puStack_10 != (undefined4 *)0x0) {
    (**(code **)*puStack_10)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pvStack_c,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = puStack_8;
  return iVar3;
}

