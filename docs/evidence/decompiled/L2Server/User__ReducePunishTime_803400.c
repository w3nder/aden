// DWORD User::ReducePunishTime() @ 0x803400 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* DWORD User::ReducePunishTime() */

DWORD __thiscall User::ReducePunishTime(User *this)

{
  int iVar1;
  DWORD DVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if ((DAT_0e6c742c & 1) == 0) {
    DAT_0e6c742c = DAT_0e6c742c | 1;
    _DAT_0e6c7428 = FUN_00401500(u_DWORD_User__ReducePunishTime___00a7cfe8);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_DWORD_User__ReducePunishTime___00a7cfe8;
  if (*(int *)(this + 0x2944) == 0) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    DVar2 = GetTickCount();
    *(DWORD *)(this + 0x2940) = DVar2;
    if ((*(uint *)(this + 0x2944) != 0) && (*(uint *)(this + 0x2944) < DVar2)) {
      SetStopSay(this,0);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return 0;
}

