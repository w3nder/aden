// void User::SetGuilty(bool c) @ 0x815030 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SetGuilty(bool c) */

void __thiscall User::SetGuilty(User *this,bool c)

{
  int iVar1;
  CSummon *pCVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_0e6c77e4 & 1) == 0) {
    DAT_0e6c77e4 = DAT_0e6c77e4 | 1;
    _DAT_0e6c77e0 = FUN_00401500(u_void_User__SetGuilty_bool_c__00a80f68);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SetGuilty_bool_c__00a80f68;
  if ((DAT_00c6b8ac == '\0') || (!c)) {
    *(bool *)(*(longlong *)(this + 0x588) + 0x1c4) = c;
    pCVar2 = GetSummonOrPet(this);
    if (pCVar2 != (CSummon *)0x0) {
      (**(code **)(*(longlong *)pCVar2 + 0x760))(pCVar2,this);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__set_guilty___d__is_call_00a80f00,s___User_cpp_00a7b420,
                 0xaa7,c,uVar5);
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

