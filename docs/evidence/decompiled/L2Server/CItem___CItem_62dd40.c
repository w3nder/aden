// CItem::~CItem() @ 0x62dd40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem::~CItem() */

void __thiscall CItem::_CItem(CItem *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  *(undefined ***)this = &PTR_FUN_00a07cf8;
  if ((DAT_06f8a7e0 & 1) == 0) {
    DAT_06f8a7e0 = DAT_06f8a7e0 | 1;
    _DAT_06f8a7dc = FUN_00401500(u_CItem___CItem___00a08748);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) = u_CItem___CItem___00a08748;
  if ((DAT_06f8a7c8 & 1) == 0) {
    DAT_06f8a7c8 = DAT_06f8a7c8 | 1;
    _DAT_06f8a7c4 = FUN_00401500(u__template<class_T,_class_ST,_cla_00a40260);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u__template<class_T,_class_ST,_cla_00a40260;
  FUN_0062b460(&DAT_0e412130,*(undefined4 *)(*(longlong *)(this + 0x30) + 0x28),in_R8,in_R9,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  LOCK();
  DAT_01583db0 = DAT_01583db0 + -1;
  UNLOCK();
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  FUN_006f2700(this);
  return;
}

