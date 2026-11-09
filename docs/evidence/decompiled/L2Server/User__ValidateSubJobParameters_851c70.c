// void User::ValidateSubJobParameters() @ 0x851c70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ValidateSubJobParameters() */

void __thiscall User::ValidateSubJobParameters(User *this)

{
  int iVar1;
  uint *puVar2;
  undefined1 uVar3;
  char extraout_AL;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  double dVar12;
  undefined8 uVar13;
  ulonglong in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa8;
  undefined1 local_40 [32];
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  if ((DAT_0e6c7e98 & 1) == 0) {
    DAT_0e6c7e98 = DAT_0e6c7e98 | 1;
    _DAT_0e6c7e94 = FUN_00401500(u_void_User__ValidateSubJobParamet_00a88520);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar5) * 8) =
       u_void_User__ValidateSubJobParamet_00a88520;
  CCreature::InitializeBuilderCmdMod((CCreature *)this);
  CCreature::InitializeSkillMod((CCreature *)this);
  uVar3 = FUN_00745580(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x440) = uVar3;
  uVar10 = 0;
  iVar5 = *(int *)(*(longlong *)(this + 0x588) + 0xc0);
  lVar8 = (longlong)iVar5;
  iVar1 = *(int *)(&DAT_00bf6570 + lVar8 * 4);
  if (iVar1 == 0) {
    uVar10 = -(uint)(*(int *)(&DAT_00bf6750 + lVar8 * 4) != 0) & 10;
  }
  else if (iVar1 == 1) {
    uVar10 = 0x19;
    if (*(int *)(&DAT_00bf6750 + lVar8 * 4) == 0) {
      uVar10 = 0x12;
    }
  }
  else if (iVar1 == 2) {
    uVar10 = 0x26;
    if (*(int *)(&DAT_00bf6750 + lVar8 * 4) == 0) {
      uVar10 = 0x1f;
    }
  }
  else if (iVar1 == 3) {
    uVar10 = 0x31;
    if (*(int *)(&DAT_00bf6750 + lVar8 * 4) == 0) {
      uVar10 = 0x2c;
    }
  }
  else if (iVar1 == 4) {
    uVar10 = 0x35;
  }
  else {
    in_stack_ffffffffffffff98 = CONCAT44((int)(in_stack_ffffffffffffff98 >> 0x20),iVar5);
    FUN_0064dc60(&DAT_06f90a90,2,u___s__has_invalid_class__d__at_fi_00a87030,
                 *(longlong *)(this + 0x588) + 200,in_stack_ffffffffffffff98,
                 u___UserBroadcast_cpp_00a88178,CONCAT44(uVar4,0x62d));
  }
  lVar8 = (longlong)(int)uVar10;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x174) = (&DAT_0e288f44)[lVar8 * 6];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x180) = (&DAT_0e288f50)[lVar8 * 6];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x178) = (&DAT_0e288f48)[lVar8 * 6];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x170) = (&DAT_0e288f40)[lVar8 * 6];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x184) = (&DAT_0e288f54)[lVar8 * 6];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x17c) = (&DAT_0e288f4c)[lVar8 * 6];
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x420) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x174);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x42c) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x180);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x424) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x178);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x41c) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x170);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x430) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x184);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x428) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x17c);
  uVar4 = FUN_00745540(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x350) = uVar4;
  uVar4 = FUN_00745560(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x354) = uVar4;
  puVar6 = (undefined4 *)
           FUN_00744670(&DAT_0e1f3430,local_40,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                        *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  lVar8 = *(longlong *)(this + 0x588);
  *(undefined4 *)(lVar8 + 0x3ec) = *puVar6;
  *(undefined4 *)(lVar8 + 0x3f0) = puVar6[1];
  *(undefined4 *)(lVar8 + 0x3f4) = puVar6[2];
  *(undefined4 *)(lVar8 + 0x3f8) = puVar6[3];
  uVar4 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x14);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x3e0) = uVar4;
  iVar5 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x19);
  *(bool *)(*(longlong *)(this + 0x588) + 0x3e4) = iVar5 != 0;
  uVar4 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x1a);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 1000) = uVar4;
  uVar4 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x1c);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x3fc) = uVar4;
  uVar4 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x12);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x400) = uVar4;
  dVar12 = (double)FUN_007453b0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),7);
  *(int *)(*(longlong *)(this + 0x588) + 0x404) = (int)dVar12;
  uVar4 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x15);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x408) = uVar4;
  uVar4 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x13);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x40c) = uVar4;
  uVar4 = FUN_00744dc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0x17);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x410) = uVar4;
  dVar12 = (double)FUN_00745430(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),5);
  *(int *)(*(longlong *)(this + 0x588) + 0x414) = (int)dVar12;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x594) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x400);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x598) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x404);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x59c) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x408);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x5a0) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x40c);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x5a4) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x410);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x5a8) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x414);
  uVar13 = FUN_00744cc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                        *(undefined4 *)(*(longlong *)(this + 0x588) + 0xac));
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x100) = uVar13;
  uVar13 = FUN_00744d40(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                        *(undefined4 *)(*(longlong *)(this + 0x588) + 0xac));
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x108) = uVar13;
  uVar4 = FUN_00745500(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  *(undefined4 *)(this + 0x291c) = uVar4;
  uVar4 = FUN_00745520(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  *(undefined4 *)(this + 0x2918) = uVar4;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x490) = uVar4;
  *(undefined4 *)(this + 0x2920) = 0x32;
  *(undefined4 *)(this + 0x2924) = 0x32;
  if (*(double *)(*(longlong *)(this + 0x588) + 0x100) == _DAT_0097f7d0) {
    in_stack_ffffffffffffff98 = CONCAT44((int)(in_stack_ffffffffffffff98 >> 0x20),0x662);
    FUN_0064dc60(&DAT_06f90a90,2,u_collison_radius_invalid____file__00a88490,
                 u___UserBroadcast_cpp_00a88178,in_stack_ffffffffffffff98,this + 0x27fc,
                 *(longlong *)(this + 0x588) + 200);
  }
  in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffffff00000000;
  dVar12 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,
                                in_stack_ffffffffffffff98);
  *(int *)(this + 0x19f0) = (int)dVar12;
  dVar12 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,
                                in_stack_ffffffffffffff98 & 0xffffffff00000000);
  *(int *)(this + 0x19f4) = (int)dVar12;
  dVar12 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,1);
  *(int *)(this + 0x19f8) = (int)dVar12;
  dVar12 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,1);
  *(int *)(this + 0x19fc) = (int)dVar12;
  dVar12 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,3);
  *(int *)(this + 0x1a00) = (int)dVar12;
  dVar12 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,3);
  *(int *)(this + 0x1a04) = (int)dVar12;
  dVar12 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,2);
  *(int *)(this + 0x1a08) = (int)dVar12;
  dVar12 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,2);
  *(int *)(this + 0x1a0c) = (int)dVar12;
  iVar5 = 0;
  uVar9 = 0;
  while( true ) {
    lVar8 = (longlong)*(int *)(*(longlong *)(this + 0x588) + 0xc0) * 0x20;
    if (*(longlong *)(&DAT_0e417348 + lVar8) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(longlong *)(&DAT_0e417350 + lVar8) - *(longlong *)(&DAT_0e417348 + lVar8) >> 3;
    }
    if (uVar7 <= (ulonglong)(longlong)iVar5) break;
    if ((*(longlong *)(&DAT_0e417348 + lVar8) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e417350 + lVar8) - *(longlong *)(&DAT_0e417348 + lVar8) >> 3) <= uVar9)
       ) {
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar2 = *(uint **)(*(longlong *)(&DAT_0e417348 + lVar8) + uVar9 * 8);
    if ((*(char *)((longlong)puVar2 + 0x5d) != '\0') &&
       ((int)puVar2[4] <= *(int *)(*(longlong *)(this + 0x588) + 0x444))) {
      CCreature::AcquireSkill((CCreature *)this,*puVar2,puVar2[1]);
    }
    iVar5 = iVar5 + 1;
    uVar9 = uVar9 + 1;
  }
  if ((DAT_00c01a3c & 1) == 0) {
    DAT_00c01a3c = DAT_00c01a3c | 1;
    _DAT_00c01a38 = FUN_00401500(u_CPledge__User__GetPledge___00979b20);
  }
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar5) * 8) =
       u_CPledge__User__GetPledge___00979b20;
  if (*(int *)(this + 0x2864) == 0) {
    *(int *)(&DAT_01579d70 + lVar8 * 4) = *(int *)(&DAT_01579d70 + lVar8 * 4) + -1;
    lVar8 = 0;
  }
  else {
    lVar8 = GetObject();
    if (lVar8 == 0) {
      *(undefined4 *)(this + 0x2864) = 0;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
  }
  IsPledgeMaster(this);
  if (((extraout_AL != '\0') && (lVar8 != 0)) && (3 < *(uint *)(*(longlong *)(lVar8 + 0x38) + 0xe4))
     ) {
    CCreature::AcquireSkill((CCreature *)this,0xf6,1);
    CCreature::AcquireSkill((CCreature *)this,0xf7,1);
  }
  if (*(int *)(*(longlong *)(this + 0x588) + 0x9c) == 1) {
    CNoblessSystem::SetNoblessSkill((CNoblessSystem *)&DAT_07d55770,this);
  }
  *(undefined4 *)(this + 0x57c) = 0;
  CCreature::ValidateSkillList((CCreature *)this);
  iVar5 = FUN_00745580(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  if (*(char *)(*(longlong *)(this + 0x588) + 0x440) != iVar5) {
    *(char *)(*(longlong *)(this + 0x588) + 0x440) = (char)iVar5;
  }
  ValidateHenna(this);
  *(undefined4 *)(this + 0x608) = 0;
  CCreature::ValidateSetItem((CCreature *)this,0x12);
  CCreature::ValidateParameters((CCreature *)this);
  CInventory::ValidateCarringWeight(this + 0x5a0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
               4) + -1;
  return;
}

