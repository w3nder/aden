// bool User::IsMyManor(int nManorId) @ 0x80b610 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::IsMyManor(int nManorId) */

bool __thiscall User::IsMyManor(User *this,int nManorId)

{
  bool bVar1;
  int iVar2;
  CManor *pCVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0e6c7614 & 1) == 0) {
    DAT_0e6c7614 = DAT_0e6c7614 | 1;
    _DAT_0e6c7610 = FUN_00401500(u_bool_User__IsMyManor_int_nManorI_00a7f460);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_bool_User__IsMyManor_int_nManorI_00a7f460;
  pCVar3 = CManorDB::GetManor(&DAT_06f91e60,nManorId);
  if (pCVar3 == (CManor *)0x0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar1 = false;
  }
  else {
    if (*(longlong *)(pCVar3 + 0x68) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(longlong *)(pCVar3 + 0x68) + 0x5c);
    }
    if ((*(char *)(*(longlong *)(this + 0x588) + 800) == '\0') ||
       (*(int *)(*(longlong *)(this + 0x588) + 0x318) != iVar2)) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      bVar1 = false;
    }
    else {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) +
                                  0x4c158) * 4) + -1;
      bVar1 = true;
    }
  }
  return bVar1;
}

