// void CCreature::CheckSummonBattleMode() @ 0x4da1d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::CheckSummonBattleMode() */

void __thiscall CCreature::CheckSummonBattleMode(CCreature *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  User *this_00;
  CSummon *pCVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if ((DAT_01048320 & 1) == 0) {
    DAT_01048320 = DAT_01048320 | 1;
    _DAT_0104831c = FUN_00401500(u_void_CCreature__CheckSummonBattl_009b1b20);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__CheckSummonBattl_009b1b20;
  cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*(longlong *)this + 0xf0))(this);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(longlong *)this + 0xe8))(this);
      if (cVar2 == '\0') goto LAB_004da3a2;
    }
    plVar5 = (longlong *)(**(code **)(*(longlong *)this + 0x110))(this);
    plVar6 = (longlong *)(**(code **)(*plVar5 + 0x740))(plVar5);
    if (plVar6 != (longlong *)0x0) {
      if ((*(char *)((longlong)plVar6 + 0xca5) == '\0') &&
         (*(char *)((longlong)plVar5 + 0xca5) != '\0')) {
        *(undefined1 *)((longlong)plVar6 + 0xca5) = 1;
        (**(code **)(*plVar6 + 0x4d8))();
      }
      else if ((*(char *)((longlong)plVar6 + 0xca5) != '\0') &&
              (*(char *)((longlong)plVar5 + 0xca5) == '\0')) {
        *(undefined1 *)((longlong)plVar6 + 0xca5) = 0;
        (**(code **)(*plVar6 + 0x4e0))();
      }
    }
  }
  else {
    this_00 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
    bVar3 = User::HavePet(this_00);
    if (!bVar3) {
      bVar3 = User::HaveSummon(this_00);
      if (!bVar3) goto LAB_004da3a2;
    }
    pCVar4 = User::GetSummonOrPet(this_00);
    if ((this_00[0xca5] == (User)0x0) || (pCVar4[0xca5] != (CSummon)0x0)) {
      if ((this_00[0xca5] == (User)0x0) && (pCVar4[0xca5] != (CSummon)0x0)) {
        pCVar4[0xca5] = (CSummon)0x0;
        (**(code **)(*(longlong *)pCVar4 + 0x4e0))();
      }
    }
    else {
      pCVar4[0xca5] = (CSummon)0x1;
      (**(code **)(*(longlong *)pCVar4 + 0x4d8))();
    }
  }
LAB_004da3a2:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

