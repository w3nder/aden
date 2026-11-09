// bool User::SetSealSelectionNo(SSQSeal::type nSealSelectionNo) @ 0x59d600 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::SetSealSelectionNo(SSQSeal::type nSealSelectionNo) */

undefined8 __thiscall User::SetSealSelectionNo(User *this,undefined4 param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0155e2e4 & 1) == 0) {
    DAT_0155e2e4 = DAT_0155e2e4 | 1;
    _DAT_0155e2e0 = FUN_00401500(u_bool_User__SetSealSelectionNo_SS_009e2ab0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__SetSealSelectionNo_SS_009e2ab0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x63c) = param_2;
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1
  ;
  return CONCAT71((int7)(int3)((uint)iVar1 >> 8),1);
}

