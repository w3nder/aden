// void User::DespawnSummon() @ 0x812510 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::DespawnSummon() */

void __thiscall User::DespawnSummon(User *this)

{
  int iVar1;
  CSummon *pCVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c7768 & 1) == 0) {
    DAT_0e6c7768 = DAT_0e6c7768 | 1;
    _DAT_0e6c7764 = FUN_00401500(u_void_User__DespawnSummon___00a806d8);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__DespawnSummon___00a806d8;
  TurnOffSummonSoulShot(this);
  pCVar2 = GetSummon(this);
  if (pCVar2 == (CSummon *)0x0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    (**(code **)(*(longlong *)pCVar2 + 200))(pCVar2);
    lVar3 = *(longlong *)(this + 0x588);
    *(undefined4 *)(lVar3 + 0x1b0) = 0xffffffff;
    *(undefined4 *)(lVar3 + 0x1b4) = 0xffffffff;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

