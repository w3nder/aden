// void CCreature::SetMaxMagicLevel() @ 0x4eacb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::SetMaxMagicLevel() */

void __thiscall CCreature::SetMaxMagicLevel(CCreature *this)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  ulonglong uVar7;
  
  if ((DAT_010485b0 & 1) == 0) {
    DAT_010485b0 = DAT_010485b0 | 1;
    _DAT_010485ac = FUN_00401500(u_void_CCreature__SetMaxMagicLevel_009b5000);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_void_CCreature__SetMaxMagicLevel_009b5000;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x828) = 1;
  FUN_00627d10(this + 0xce8,u___Creature_server_cpp_009b19a8,0x195);
  plVar6 = (longlong *)**(undefined8 **)(this + 0xd20);
  while( true ) {
    plVar3 = *(longlong **)(this + 0xd20);
    if (this == (CCreature *)0xfffffffffffff2e8) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar6 == plVar3) break;
    if (this == (CCreature *)0xfffffffffffff2e8) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar6 == *(longlong **)(this + 0xd20)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar6 == *(longlong **)(this + 0xd20)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar5 = CSkillDB::GetSkillInfo();
    if (plVar6 == *(longlong **)(this + 0xd20)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (0 < (int)plVar6[3]) {
      if (plVar6 == *(longlong **)(this + 0xd20)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (((((int)plVar6[3] < 2000) && (lVar5 != 0)) &&
          (iVar2 = *(int *)(lVar5 + 0x10), iVar2 != -1)) &&
         (*(int *)(*(longlong *)(this + 0x588) + 0x828) < iVar2)) {
        *(int *)(*(longlong *)(this + 0x588) + 0x828) = iVar2;
      }
    }
    if (*(char *)((longlong)plVar6 + 0x21) == '\0') {
      plVar3 = (longlong *)plVar6[2];
      if (*(char *)((longlong)plVar3 + 0x21) == '\0') {
        cVar1 = *(char *)(*plVar3 + 0x21);
        plVar6 = plVar3;
        plVar3 = (longlong *)*plVar3;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar3 + 0x21);
          plVar6 = plVar3;
          plVar3 = (longlong *)*plVar3;
        }
      }
      else {
        cVar1 = *(char *)(plVar6[1] + 0x21);
        plVar4 = (longlong *)plVar6[1];
        plVar3 = plVar6;
        while ((plVar6 = plVar4, cVar1 == '\0' && (plVar3 == (longlong *)plVar6[2]))) {
          cVar1 = *(char *)(plVar6[1] + 0x21);
          plVar4 = (longlong *)plVar6[1];
          plVar3 = plVar6;
        }
      }
    }
    else {
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  FUN_00628010(this + 0xce8,u___Creature_server_cpp_009b19a8,0x19f);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return;
}

