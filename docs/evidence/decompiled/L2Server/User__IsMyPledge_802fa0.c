// bool User::IsMyPledge(User *pUser) @ 0x802fa0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::IsMyPledge(User *pUser) */

bool __thiscall User::IsMyPledge(User *this,User *pUser)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  
  if ((DAT_0e6c7414 & 1) == 0) {
    DAT_0e6c7414 = DAT_0e6c7414 | 1;
    _DAT_0e6c7410 = FUN_00401500(u_bool_User__IsMyPledge_User__pUse_00a7ce60);
  }
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__IsMyPledge_User__pUse_00a7ce60;
  if ((*(int *)(*(longlong *)(this + 0x588) + 0x318) == 0) ||
     (*(int *)(*(longlong *)(this + 0x588) + 0x318) !=
      *(int *)(*(longlong *)(pUser + 0x588) + 0x318))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
  return bVar2;
}

