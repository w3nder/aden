// void CItem::SetRecipeId(int a) @ 0x628530 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CItem::SetRecipeId(int a) */

void __thiscall CItem::SetRecipeId(CItem *this,int a)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_06f8a6c4 & 1) == 0) {
    DAT_06f8a6c4 = DAT_06f8a6c4 | 1;
    _DAT_06f8a6c0 = FUN_00401500(u_void_CItem__SetRecipeId_int_a__00a06f88);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CItem__SetRecipeId_int_a__00a06f88;
  *(int *)(*(longlong *)(this + 0x38) + 0xc) = a;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

