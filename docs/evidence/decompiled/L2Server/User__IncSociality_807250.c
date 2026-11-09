// bool User::IncSociality() @ 0x807250 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::IncSociality() */

bool __thiscall User::IncSociality(User *this)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c7554 & 1) == 0) {
    DAT_0e6c7554 = DAT_0e6c7554 | 1;
    _DAT_0e6c7550 = FUN_00401500(u_bool_User__IncSociality___00a7e3d8);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__IncSociality___00a7e3d8;
  LOCK();
  *(int *)(*(longlong *)(this + 0x588) + 0x1dc) = *(int *)(*(longlong *)(this + 0x588) + 0x1dc) + 1;
  UNLOCK();
  if (*(int *)(*(longlong *)(this + 0x588) + 0x1dc) < 0x100) {
    LOCK();
    if (*(int *)(this + 0x2b70) == 0) {
      *(int *)(this + 0x2b70) = 1;
    }
    UNLOCK();
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar2 = true;
  }
  else {
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1dc) = 0xff;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar2 = false;
  }
  return bVar2;
}

