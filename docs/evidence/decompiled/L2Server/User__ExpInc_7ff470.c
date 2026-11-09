// User::ExpInc() @ 0x7ff470 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::ExpInc() */

void __thiscall User::ExpInc(User *this)

{
  int in_EDX;
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  char in_R8B;
  int iVar4;
  double dVar5;
  
  if ((DAT_0e6c731c & 1) == 0) {
    DAT_0e6c731c = DAT_0e6c731c | 1;
    _DAT_0e6c7318 = FUN_00401500(u_User__ExpInc___00a7bdd0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) = u_User__ExpInc___00a7bdd0;
  FUN_004d8b30(this,in_EDX,0);
  if (((in_R8B == '\0') && (0 < *(int *)(*(longlong *)(this + 0x588) + 0x1d4))) && (0 < in_EDX)) {
    dVar5 = CPCParamDB::GetKarmaIncreaseAmount
                      (&DAT_0e1f3430,*(int *)(*(longlong *)(this + 0x588) + 0x444));
    iVar4 = *(int *)(*(longlong *)(this + 0x588) + 0x1d4) -
            (int)(((double)in_EDX / dVar5) / _DAT_00a7bdc8);
    iVar1 = 0;
    if (0 < iVar4) {
      iVar1 = iVar4;
    }
    (**(code **)(*(longlong *)this + 0x380))(this,iVar1);
    CSocket::Send(*(CSocket **)(this + 0x2670),s_cddddd_0099436c,100,0x502,1,1,
                  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1d4));
    (**(code **)(*(longlong *)this + 0x638))(this,0x1b);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

