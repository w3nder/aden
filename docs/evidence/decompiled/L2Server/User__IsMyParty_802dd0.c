// bool User::IsMyParty(CCreature *pCreature) @ 0x802dd0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::IsMyParty(CCreature *pCreature) */

bool __thiscall User::IsMyParty(User *this,CCreature *pCreature)

{
  int iVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  ulonglong uVar5;
  bool bVar6;
  
  if ((DAT_0e6c740c & 1) == 0) {
    DAT_0e6c740c = DAT_0e6c740c | 1;
    _DAT_0e6c7408 = FUN_00401500(u_bool_User__IsMyParty_CCreature___00a7cdd0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__IsMyParty_CCreature___00a7cdd0;
  cVar2 = (**(code **)(*(longlong *)pCreature + 0xf0))(pCreature);
  if (cVar2 != '\0') {
    plVar3 = (longlong *)(**(code **)(*(longlong *)pCreature + 0x110))(pCreature);
    pCreature = (CCreature *)(**(code **)(*plVar3 + 0x740))(plVar3);
  }
  if (pCreature == (CCreature *)0x0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar6 = false;
  }
  else if (this == (User *)pCreature) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar6 = true;
  }
  else if (*(int *)(*(longlong *)(this + 0x588) + 0x32c) == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar6 = false;
  }
  else {
    bVar6 = *(int *)(*(longlong *)(this + 0x588) + 0x32c) ==
            *(int *)(*(longlong *)(pCreature + 0x588) + 0x32c);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return bVar6;
}

