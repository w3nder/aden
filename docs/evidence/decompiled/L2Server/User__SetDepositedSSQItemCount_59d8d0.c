// bool User::SetDepositedSSQItemCount(SSQPart::type nPart, SSQItem::type nType, int nCount) @ 0x59d8d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::SetDepositedSSQItemCount(SSQPart::type nPart, SSQItem::type nType, int nCount) */

longlong __thiscall
User::SetDepositedSSQItemCount(User *this,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int3 iVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0155e2fc & 1) == 0) {
    DAT_0155e2fc = DAT_0155e2fc | 1;
    _DAT_0155e2f8 = FUN_00401500(u_bool_User__SetDepositedSSQItemCo_009e2c50);
  }
  uVar5 = (ulonglong)_tls_index;
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  lVar4 = (longlong)iVar1;
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_bool_User__SetDepositedSSQItemCo_009e2c50;
  iVar3 = (int3)((uint)iVar1 >> 8);
  if (param_3 < 3) {
    if (param_2 == 1) {
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x644 + (longlong)(int)param_3 * 4) = param_4;
      iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1;
      lVar4 = CONCAT71((int7)(int3)((uint)iVar1 >> 8),1);
    }
    else if (param_2 == 2) {
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x650 + (longlong)(int)param_3 * 4) = param_4;
      iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1;
      lVar4 = CONCAT71((int7)(int3)((uint)iVar1 >> 8),1);
    }
    else {
      *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
      lVar4 = (ulonglong)(uint7)(int7)iVar3 << 8;
    }
  }
  else {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    lVar4 = (ulonglong)(uint7)(int7)iVar3 << 8;
  }
  return lVar4;
}

