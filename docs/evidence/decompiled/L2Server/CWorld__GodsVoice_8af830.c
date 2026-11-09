// CWorld::GodsVoice() @ 0x8af830 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWorld::GodsVoice() */

void __thiscall CWorld::GodsVoice(CWorld *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_198e7bac & 1) == 0) {
    DAT_198e7bac = DAT_198e7bac | 1;
    _DAT_198e7ba8 = FUN_00401500(u_CWorld__GodsVoice___00a9ce60);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_CWorld__GodsVoice___00a9ce60;
  FUN_0064dc60(&DAT_06f90a90,0,u_Gods_Voice_____s__00a9ce38);
  BroadcastToAllUser_Announce();
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

