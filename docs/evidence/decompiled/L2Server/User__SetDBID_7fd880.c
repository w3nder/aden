// void User::SetDBID(unsigned int nDBID) @ 0x7fd880 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SetDBID(unsigned int nDBID) */

void __thiscall User::SetDBID(User *this,uint nDBID)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c72b4 & 1) == 0) {
    DAT_0e6c72b4 = DAT_0e6c72b4 | 1;
    _DAT_0e6c72b0 = FUN_00401500(u_void_User__SetDBID_unsigned_int_n_00a7b7a0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SetDBID_unsigned_int_n_00a7b7a0;
  *(uint *)(this + 0x20) = nDBID;
  *(uint *)(*(longlong *)(this + 0x588) + 0x3dc) = nDBID;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

