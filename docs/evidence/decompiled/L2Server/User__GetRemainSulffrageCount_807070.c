// int User::GetRemainSulffrageCount() @ 0x807070 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::GetRemainSulffrageCount() */

int __thiscall User::GetRemainSulffrageCount(User *this)

{
  int iVar1;
  longlong lVar2;
  
  if ((DAT_0e6c7544 & 1) == 0) {
    DAT_0e6c7544 = DAT_0e6c7544 | 1;
    _DAT_0e6c7540 = FUN_00401500(u_int_User__GetRemainSulffrageCoun_00a7e2f0);
  }
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_int_User__GetRemainSulffrageCoun_00a7e2f0;
  if ((int)*(short *)(*(longlong *)(this + 0x588) + 0x1d8) -
      (int)*(short *)(*(longlong *)(this + 0x588) + 0x1da) < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)*(short *)(*(longlong *)(this + 0x588) + 0x1d8) -
            (int)*(short *)(*(longlong *)(this + 0x588) + 0x1da);
  }
  *(int *)(&DAT_01579d70 + lVar2 * 4) = *(int *)(&DAT_01579d70 + lVar2 * 4) + -1;
  return iVar1;
}

