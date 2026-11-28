// void CCreature::CheckSummonBattleTimeStamp() @ 0x4d9fc0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::CheckSummonBattleTimeStamp() */

void __thiscall CCreature::CheckSummonBattleTimeStamp(CCreature *this)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  User *this_00;
  CSummon *pCVar4;
  longlong *plVar5;
  longlong lVar6;
  long *plVar7;
  ulonglong uVar8;
  
  if ((DAT_01048318 & 1) == 0) {
    DAT_01048318 = DAT_01048318 | 1;
    _DAT_01048314 = FUN_00401500(u_void_CCreature__CheckSummonBattl_009b1a90);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  plVar7 = (long *)(lVar6 * 1000 + (longlong)iVar1);
  *(wchar_t **)(&DAT_0155e7f0 + (longlong)plVar7 * 8) = u_void_CCreature__CheckSummonBattl_009b1a90;
  cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(*(longlong *)this + 0xf0))(this);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(*(longlong *)this + 0xe8))(this);
      if (cVar2 == '\0') goto LAB_004da14d;
    }
    plVar5 = (longlong *)(**(code **)(*(longlong *)this + 0x110))(this);
    plVar7 = (long *)*plVar5;
    plVar5 = (longlong *)(**(code **)(plVar7 + 0x1d0))(plVar5);
    if (plVar5 != (longlong *)0x0) {
      if (*(char *)((longlong)plVar5 + 0xca5) == '\0') {
        plVar7 = (long *)*plVar5;
        (**(code **)(plVar7 + 0x136))(plVar5);
        *(undefined1 *)((longlong)plVar5 + 0xca5) = 1;
      }
      CIOObject::SetTimeStamp((CIOObject *)(plVar5 + 0x195),plVar7);
    }
  }
  else {
    this_00 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
    bVar3 = User::HavePet(this_00);
    if (!bVar3) {
      bVar3 = User::HaveSummon(this_00);
      if (!bVar3) goto LAB_004da14d;
    }
    pCVar4 = User::GetSummonOrPet(this_00);
    if (pCVar4 != (CSummon *)0x0) {
      if (pCVar4[0xca5] == (CSummon)0x0) {
        plVar7 = *(long **)pCVar4;
        (**(code **)(plVar7 + 0x136))(pCVar4);
        pCVar4[0xca5] = (CSummon)0x1;
      }
      CIOObject::SetTimeStamp((CIOObject *)(pCVar4 + 0xca8),plVar7);
    }
  }
LAB_004da14d:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

