// CCreature::SkillAction() @ 0x4f1070 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::SkillAction() */

void __thiscall CCreature::SkillAction(CCreature *this)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  int in_EDX;
  longlong lVar4;
  longlong lVar5;
  undefined1 in_R8B;
  char in_R9B;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined2 local_res8;
  undefined1 local_resa;
  longlong in_stack_00000028;
  uint uVar8;
  undefined **local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60;
  char local_5f;
  undefined4 local_5c;
  
  if ((DAT_01048690 & 1) == 0) {
    DAT_01048690 = DAT_01048690 | 1;
    _DAT_0104868c = FUN_00401500(u_CCreature__SkillAction___009b62d8);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__SkillAction___009b62d8;
  cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((cVar2 != '\0') &&
     (lVar4 = (**(code **)(*(longlong *)this + 0x58))(this), *(char *)(lVar4 + 0x1a62) != '\0')) {
    lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
    FUN_00410920(*(undefined8 *)(lVar4 + 0x2670),0x644);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (((cVar2 != '\0') &&
      (lVar4 = (**(code **)(*(longlong *)this + 0x58))(this),
      *(int *)(*(longlong *)(lVar4 + 0x588) + 0x34c) != 0)) &&
     ((**(code **)(*(longlong *)this + 0x58))(this), in_EDX == 0x520)) {
    lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
    FUN_0086c340(*(undefined8 *)(lVar4 + 0x2670),&DAT_0098c090,&DAT_009b62a8);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  if ((DAT_00c6b8ac != '\0') &&
     (cVar2 = (**(code **)(*(longlong *)this + 0x28))(this), cVar2 != '\0')) {
    in_R8B = 0;
  }
  if ((DAT_01048690 & 2) == 0) {
    DAT_01048690 = DAT_01048690 | 2;
    _DAT_01048688 = FUN_00401500(u_CCreature__SkillAction___skillin_009b6260);
  }
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__SkillAction___skillin_009b6260;
  if (in_stack_00000028 == 0) {
    lVar4 = GetUsableActiveSkill(this,in_EDX);
  }
  else {
    local_res8 = *(undefined2 *)(*(longlong *)(in_stack_00000028 + 0x38) + 0x20);
    local_resa = *(undefined1 *)(*(longlong *)(in_stack_00000028 + 0x38) + 0x22);
    lVar4 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_res8);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  if (in_stack_00000028 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined4 *)(in_stack_00000028 + 0x24);
  }
  if ((DAT_01048690 & 4) == 0) {
    DAT_01048690 = DAT_01048690 | 4;
    _DAT_01048684 = FUN_00401500(u_CCreature__SkillAction_1_009b6220);
  }
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__SkillAction_1_009b6220;
  cVar2 = (**(code **)(*(longlong *)this + 0x38))(this);
  if ((cVar2 != '\0') && (this[0x780] == (CCreature)0x0)) {
    in_R9B = '\x01';
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_01048690 & 8) == 0) {
    DAT_01048690 = DAT_01048690 | 8;
    _DAT_01048680 = FUN_00401500(u_CCreature__SkillAction_2_009b61e8);
  }
  uVar8 = DAT_01048690;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__SkillAction_2_009b61e8;
  if ((((lVar4 == 0) || (in_R9B != '\0')) || (*(int *)(*(longlong *)(this + 0x588) + 0x1a8) == 0))
     || (*(int *)(lVar4 + 0x140) == 0)) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
    if ((uVar8 & 0x20) == 0) {
      DAT_01048690 = uVar8 | 0x20;
      _DAT_01048678 = FUN_00401500(u_CCreature__SkillAction_3_009b6178);
      uVar8 = DAT_01048690;
    }
    lVar5 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
    iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
    *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
         u_CCreature__SkillAction_3_009b6178;
    if ((uVar8 & 0x40) == 0) {
      DAT_01048690 = uVar8 | 0x40;
      _DAT_01048674 = FUN_00401500(u_CCreature__SkillAction_CCreature_009b6110);
    }
    lVar5 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
    iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
    *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
         u_CCreature__SkillAction_CCreature_009b6110;
    local_60 = in_R8B;
    local_5f = in_R9B;
    local_5c = uVar6;
    if (lVar4 == 0) {
      local_70 = &PTR_LAB_0098b938;
      local_64 = 0;
      AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),FUN_006b1410,
                    &local_70);
    }
    else {
      local_64 = *(undefined4 *)(lVar4 + 0xc);
      local_70 = &PTR_LAB_0098b938;
      AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),FUN_006b1410,
                    &local_70);
    }
    lVar4 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    if (*(int *)(lVar4 + 0x140) == 6) {
      if ((uVar8 & 0x10) == 0) {
        DAT_01048690 = uVar8 | 0x10;
        _DAT_0104867c = FUN_00401500(u_CCreature__SkillAction_2_1_009b61b0);
      }
      lVar5 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
      iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
      *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
           u_CCreature__SkillAction_2_1_009b61b0;
      FindObjectSP(*(longlong *)(this + 0x588) + 0x1b0,&local_70);
      if (local_70 == (undefined **)0x0) {
        uVar8 = *(uint *)(lVar4 + 0xc);
        FUN_004e2350(*(undefined8 *)(this + 0xcd8),0,in_R8B,in_EDX,uVar8,
                     *(undefined4 *)(lVar4 + 0x60),uVar6);
      }
      else {
        uVar3 = (**(code **)(*local_70 + 0x40))();
        uVar8 = *(uint *)(lVar4 + 0xc);
        FUN_004e2350(*(undefined8 *)(this + 0xcd8),uVar3,in_R8B,in_EDX,uVar8,
                     *(undefined4 *)(lVar4 + 0x60),uVar6);
      }
      if (local_70 != (undefined **)0x0) {
        (**(code **)*local_70)
                  (local_70,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_68,
                   uVar8 & 0xffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      uVar3 = FUN_007f0320(this + 0xcd0);
      FUN_004e2350(*(undefined8 *)(this + 0xcd8),uVar3,in_R8B,in_EDX,*(undefined4 *)(lVar4 + 0xc),
                   *(undefined4 *)(lVar4 + 0x60),uVar6);
    }
    lVar4 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  return;
}

