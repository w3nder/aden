// User::SetTicketBuyCount(int nCount) @ 0x59da40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::SetTicketBuyCount(int nCount) */

void __thiscall User::SetTicketBuyCount(User *this,int nCount)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0155e304 & 1) == 0) {
    DAT_0155e304 = DAT_0155e304 | 1;
    _DAT_0155e300 = FUN_00401500(u_User__SetTicketBuyCount_int_nCou_009e2d30);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_User__SetTicketBuyCount_int_nCou_009e2d30;
  *(int *)(*(longlong *)(this + 0x588) + 0x65c) = nCount;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

