// void User::SetPetitionSeq(char* pPetitionSeq) @ 0x80b190 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SetPetitionSeq(char* pPetitionSeq) */

void __thiscall User::SetPetitionSeq(User *this,char *pPetitionSeq)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c7604 & 1) == 0) {
    DAT_0e6c7604 = DAT_0e6c7604 | 1;
    _DAT_0e6c7600 = FUN_00401500(u_void_User__SetPetitionSeq_char__p_00a7f2d0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SetPetitionSeq_char__p_00a7f2d0;
  *(undefined8 *)(this + 0x2658) = *(undefined8 *)pPetitionSeq;
  *(undefined4 *)(this + 0x2660) = *(undefined4 *)(pPetitionSeq + 8);
  *(undefined2 *)(this + 0x2664) = *(undefined2 *)(pPetitionSeq + 0xc);
  this[0x2666] = *(User *)(pPetitionSeq + 0xe);
  *(undefined4 *)(this + 0x2668) = 1;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

