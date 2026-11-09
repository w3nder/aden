// void CItem::SetDefaultAction(ItemDefaultActionEnum a) @ 0x628440 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CItem::SetDefaultAction(ItemDefaultActionEnum a) */

void __thiscall CItem::SetDefaultAction(CItem *this,undefined4 param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_06f8a6bc & 1) == 0) {
    DAT_06f8a6bc = DAT_06f8a6bc | 1;
    _DAT_06f8a6b8 = FUN_00401500(u_void_CItem__SetDefaultAction_Ite_00a06ef0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CItem__SetDefaultAction_Ite_00a06ef0;
  *(undefined4 *)(*(longlong *)(this + 0x38) + 8) = param_2;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

