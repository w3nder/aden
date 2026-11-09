// CItem::CItem(const CItem& other): CObject(other) @ 0x62b610 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem::CItem(const CItem& other): CObject(other) */

CItem * __thiscall CItem::CItem(CItem *this,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  CObject::CObject();
  *(undefined ***)this = &PTR_FUN_00a07cf8;
  *(undefined4 *)(this + 0x54) = 0;
  if ((DAT_06f8a774 & 1) == 0) {
    DAT_06f8a774 = DAT_06f8a774 | 1;
    _DAT_06f8a770 = FUN_00401500(u_CItem__CItem_const_CItem__other__00a07c80);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_CItem__CItem_const_CItem__other__00a07c80;
  uVar4 = FUN_0062af20(&DAT_0e412130,this,param_3,param_4,uVar4);
  *(undefined8 *)(this + 0x30) = uVar4;
  FUN_0078c860(uVar4,*(undefined8 *)(param_2 + 0x30));
  iVar1 = *(int *)(*(longlong *)(this + 0x30) + 0x30);
  if ((iVar1 < 0) || (DAT_00bf71c4 <= iVar1)) {
    lVar2 = 0;
  }
  else {
    lVar2 = (longlong)iVar1 * 0x140 + _DAT_0e412178;
  }
  *(longlong *)(this + 0x38) = lVar2;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(*(longlong *)(this + 0x30) + 0x70);
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x50] = (CItem)0x0;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return this;
}

