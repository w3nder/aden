// void User::SetKarma(int nKarma) @ 0x812b10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SetKarma(int nKarma) */

void __thiscall User::SetKarma(User *this,int nKarma)

{
  int iVar1;
  CSummon *pCVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 in_R9;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_0e6c7780 & 1) == 0) {
    DAT_0e6c7780 = DAT_0e6c7780 | 1;
    _DAT_0e6c777c = FUN_00401500(u_void_User__SetKarma_int_nKarma__00a80830);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SetKarma_int_nKarma__00a80830;
  if ((0 < nKarma) && (*(char *)(*(longlong *)(this + 0x588) + 0x1c4) != '\0')) {
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1e0) = 0;
    (**(code **)(*(longlong *)this + 0x378))(this,0);
    LOCK();
    if (*(int *)(this + 0x2b70) == 0) {
      *(int *)(this + 0x2b70) = 1;
    }
    UNLOCK();
    this[0xbeb] = (User)0x0;
  }
  *(int *)(*(longlong *)(this + 0x588) + 0x1d4) = nKarma;
  pCVar2 = GetSummonOrPet(this);
  if (pCVar2 != (CSummon *)0x0) {
    (**(code **)(*(longlong *)pCVar2 + 0x760))(pCVar2,this,*(longlong *)pCVar2,in_R9,uVar5);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

