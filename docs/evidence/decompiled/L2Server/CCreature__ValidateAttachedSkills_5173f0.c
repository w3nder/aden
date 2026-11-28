// void CCreature::ValidateAttachedSkills() @ 0x5173f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::ValidateAttachedSkills() */

void __thiscall CCreature::ValidateAttachedSkills(CCreature *this)

{
  CCreature *pCVar1;
  longlong *plVar2;
  undefined2 *puVar3;
  longlong *plVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined2 *puVar10;
  ulonglong uVar11;
  int iVar12;
  undefined2 *puVar13;
  ulonglong uVar14;
  undefined2 local_78;
  undefined1 local_76;
  undefined8 local_70;
  CCreature *local_68;
  undefined2 *puStack_60;
  undefined1 local_58 [8];
  longlong local_50;
  longlong local_48;
  undefined8 local_40;
  
  local_70 = 0xfffffffffffffffe;
  if ((DAT_0104886c & 1) == 0) {
    DAT_0104886c = DAT_0104886c | 1;
    _DAT_01048868 = FUN_00401500(u_void_CCreature__ValidateAttached_009b9af0);
  }
  uVar14 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar12 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar12 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar12) * 8) =
       u_void_CCreature__ValidateAttached_009b9af0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  FUN_004f2780(local_58);
  lVar7 = 0x128;
  do {
    iVar12 = *(int *)(lVar7 + *(longlong *)(this + 0x588));
    if (((-1 < iVar12) && (iVar12 < DAT_00bf71c0)) &&
       (lVar9 = (longlong)iVar12 * 0x90 + DAT_0e412138, lVar9 != 0)) {
      lVar6 = FUN_0078de20(lVar9);
      if (((*(short *)(lVar6 + 0x20) != 0) &&
          (cVar5 = (**(code **)(*(longlong *)this + 0x28))(this), cVar5 != '\0')) &&
         (lVar6 = FUN_0078de20(lVar9), *(int *)(lVar6 + 0x5c) <= *(int *)(this + 0xac8))) {
        lVar6 = FUN_0078de20(lVar9);
        FUN_004fd0f0(local_58,lVar6 + 0x20);
      }
      lVar6 = FUN_0078de20(lVar9);
      if (((*(short *)(lVar6 + 0x30) != 0) &&
          (cVar5 = (**(code **)(*(longlong *)this + 0x28))(this), cVar5 != '\0')) &&
         ((lVar6 = FUN_0078de20(lVar9), *(int *)(lVar6 + 0x5c) <= *(int *)(this + 0xac8) &&
          (3 < *(int *)(lVar9 + 0x88))))) {
        lVar9 = FUN_0078de20(lVar9);
        FUN_004fd0f0(local_58,lVar9 + 0x30);
      }
    }
    lVar7 = lVar7 + 4;
  } while (lVar7 < 0x170);
  FUN_00627d10(this + 0xd30,u___Creature_server_cpp_009b19a8,0x2545);
  cVar5 = *(char *)((longlong)*(longlong **)(*(longlong *)(this + 0xd68) + 8) + 0x21);
  plVar4 = *(longlong **)(*(longlong *)(this + 0xd68) + 8);
  while (cVar5 == '\0') {
    FUN_0041f170(this + 0xd60,plVar4[2]);
    plVar2 = (longlong *)*plVar4;
    if (plVar4 != (longlong *)0x0) {
      FUN_0066e730(&DAT_01557e00,plVar4);
    }
    plVar4 = plVar2;
    cVar5 = *(char *)((longlong)plVar2 + 0x21);
  }
  *(longlong *)(*(longlong *)(this + 0xd68) + 8) = *(longlong *)(this + 0xd68);
  *(undefined8 *)(this + 0xd70) = 0;
  *(undefined8 *)*(undefined8 *)(this + 0xd68) = *(undefined8 *)(this + 0xd68);
  *(longlong *)(*(longlong *)(this + 0xd68) + 0x10) = *(longlong *)(this + 0xd68);
  pCVar1 = this + 0xd78;
  puVar13 = *(undefined2 **)(this + 0xd88);
  if (puVar13 < *(undefined2 **)(this + 0xd80)) {
    FUN_00912aa0(0,0,0,0,0);
  }
  puVar10 = *(undefined2 **)(this + 0xd80);
  if (*(undefined2 **)(this + 0xd88) < puVar10) {
    FUN_00912aa0(0,0,0,0,0);
  }
  local_68 = pCVar1;
  puStack_60 = puVar10;
  if (puVar10 != puVar13) {
    puVar3 = *(undefined2 **)(this + 0xd88);
    if (puVar13 != puVar3) {
      do {
        if (pCVar1 == (CCreature *)0x0) {
          FUN_00912aa0(0,0,0,0,0);
        }
        if (*(undefined2 **)(this + 0xd88) <= puVar10) {
          FUN_00912aa0(0,0,0,0,0);
        }
        *puVar10 = *puVar13;
        *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(puVar13 + 1);
        if (*(undefined2 **)(this + 0xd88) <= puVar10) {
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar10 = puVar10 + 2;
        puVar13 = puVar13 + 2;
      } while (puVar13 != puVar3);
    }
    *(undefined2 **)(this + 0xd88) = puVar10;
  }
  iVar12 = 0;
  uVar11 = 0;
  while( true ) {
    if (local_50 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = local_48 - local_50 >> 2;
    }
    if (uVar8 <= (ulonglong)(longlong)iVar12) break;
    if ((local_50 == 0) || ((ulonglong)(local_48 - local_50 >> 2) <= uVar11)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    local_78 = *(undefined2 *)(local_50 + uVar11 * 4);
    local_76 = *(undefined1 *)(local_50 + 2 + uVar11 * 4);
    lVar7 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_78);
    if (lVar7 != 0) {
      AttachSkill(this,*(undefined4 *)(lVar7 + 8),*(undefined4 *)(lVar7 + 0xc));
    }
    iVar12 = iVar12 + 1;
    uVar11 = uVar11 + 1;
  }
  FUN_00628010(this + 0xd30,u___Creature_server_cpp_009b19a8,0x2552);
  ValidateSkillList(this);
  if (local_50 != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
               4) + -1;
  return;
}

