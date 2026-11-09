// const TCHAR* CItem::GetName() const @ 0x628310 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* const TCHAR* CItem::GetName() const */

void __thiscall CItem::GetName(CItem *this,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_06f8a6b4 & 1) == 0) {
    DAT_06f8a6b4 = DAT_06f8a6b4 | 1;
    _DAT_06f8a6b0 = FUN_00401500(u_const_TCHAR__CItem__GetName___co_00a06e70);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_const_TCHAR__CItem__GetName___co_00a06e70;
  CObjectDB::GetName((CObjectDB *)&DAT_0bc5d810,*(undefined4 *)(*(longlong *)(this + 0x30) + 0x70),
                     param_3,param_4,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

