// CSkillEffect_i_resurrection::Instant() @ 0x7ab250 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_resurrection::Instant() */

void __thiscall CSkillEffect_i_resurrection::Instant(CSkillEffect_i_resurrection *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  DWORD DVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  double *pdVar17;
  CCreature *in_RDX;
  ulonglong uVar18;
  CCreature *in_R8;
  longlong lVar19;
  undefined8 in_stack_fffffffffffffe90;
  undefined4 uVar20;
  undefined8 in_stack_fffffffffffffe98;
  undefined4 uVar21;
  User *local_d8;
  CPet *local_c8;
  
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffe90 >> 0x20);
  uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
  if ((DAT_0e418490 & 1) == 0) {
    DAT_0e418490 = DAT_0e418490 | 1;
    _DAT_0e41848c = FUN_00401500(u_CSkillEffect_i_resurrection__Ins_00a64820);
  }
  uVar18 = (ulonglong)_tls_index;
  lVar19 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar19 * 4);
  *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar6) * 8) =
       u_CSkillEffect_i_resurrection__Ins_00a64820;
  if (in_RDX == (CCreature *)0x0) {
    *(int *)(&DAT_01579d70 + lVar19 * 4) = *(int *)(&DAT_01579d70 + lVar19 * 4) + -1;
    return;
  }
  if ((in_R8 == (CCreature *)0x0) ||
     (cVar5 = (**(code **)(*(longlong *)in_R8 + 0x38))(), cVar5 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  bVar4 = false;
  cVar5 = (**(code **)(*(longlong *)in_R8 + 0x250))();
  if (cVar5 == '\0') {
    cVar5 = (**(code **)(*(longlong *)in_R8 + 0x28))();
    if (cVar5 == '\0') {
      cVar5 = (**(code **)(*(longlong *)in_R8 + 0xe8))();
      if (cVar5 == '\0') {
        CCreature::GetResurrectExp(in_R8,in_RDX,*(int *)(this + 0x10));
        CCreature::ResurrectedBy(in_R8);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      local_c8 = (CPet *)(**(code **)(*(longlong *)in_R8 + 0x118))();
      plVar12 = (longlong *)(**(code **)(*(longlong *)in_R8 + 0x118))();
      local_d8 = (User *)(**(code **)(*plVar12 + 0x740))(plVar12);
      if (local_d8 == (User *)0x0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      bVar4 = true;
    }
    else {
      local_d8 = (User *)(**(code **)(*(longlong *)in_R8 + 0x58))();
      local_c8 = User::GetPet(local_d8);
    }
    if (local_d8 != (User *)0x0) {
      plVar12 = (longlong *)(**(code **)(*(longlong *)in_RDX + 0x58))();
      plVar13 = (longlong *)(**(code **)(*(longlong *)in_RDX + 0x58))();
      lVar19 = *(longlong *)(local_d8 + 0x588);
      lVar14 = (**(code **)(*(longlong *)in_RDX + 0x58))();
      lVar15 = (**(code **)(*(longlong *)in_RDX + 0x58))();
      lVar15 = *(longlong *)(lVar15 + 0x588);
      lVar16 = (**(code **)(*(longlong *)in_RDX + 0xa8))();
      dVar1 = *(double *)(lVar16 + 0x10);
      lVar16 = (**(code **)(*(longlong *)in_RDX + 0xa8))();
      dVar2 = *(double *)(lVar16 + 8);
      pdVar17 = (double *)(**(code **)(*(longlong *)in_RDX + 0xa8))();
      dVar3 = *pdVar17;
      lVar16 = *(longlong *)(in_RDX + 0x588);
      iVar6 = CCreature::GetResurrectExp(in_R8,in_RDX,*(int *)(this + 0x10));
      uVar7 = (**(code **)(*(longlong *)local_d8 + 0x778))(local_d8);
      uVar8 = (**(code **)(*(longlong *)local_d8 + 0x2c8))();
      uVar9 = (**(code **)(*plVar12 + 0x778))(plVar12);
      uVar10 = (**(code **)(*plVar13 + 0x2c8))(plVar13);
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u__u__u__d__d__d_____d__d_00a647a0,0x462,uVar10,
                   CONCAT44(uVar20,uVar9),CONCAT44(uVar21,uVar8),uVar7,(int)dVar3,(int)dVar2,
                   (int)dVar1,*(undefined4 *)(lVar16 + 0xbc),*(undefined4 *)(lVar16 + 0xc4),
                   *(undefined4 *)(lVar16 + 0xc0),*(undefined4 *)(lVar16 + 0x444),iVar6,bVar4,
                   lVar15 + 200,lVar14 + 0x27fc,lVar19 + 200,local_d8 + 0x27fc);
      uVar18 = (ulonglong)_tls_index;
    }
    if (bVar4) {
      if (*(int *)(*(longlong *)(local_d8 + 0x588) + 0x394) != 0) {
        FUN_00410920(*(longlong *)(local_d8 + 0x2670),0x5eb);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
    }
    else if ((local_c8 != (CPet *)0x0) && (*(int *)(*(longlong *)(local_c8 + 0x588) + 0x394) != 0))
    {
      FUN_00410920(*(longlong *)(local_d8 + 0x2670),0x5ea);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    lVar19 = *(longlong *)(in_R8 + 0x588);
    if ((*(int *)(lVar19 + 0x394) != 0) &&
       (iVar6 = CCreature::GetResurrectExp(in_R8,in_RDX,*(int *)(this + 0x10)),
       iVar6 < *(int *)(lVar19 + 0x3cc))) {
      cVar5 = (**(code **)(*(longlong *)in_RDX + 0x28))(in_RDX);
      if (cVar5 != '\0') {
        lVar19 = (**(code **)(*(longlong *)in_RDX + 0x58))(in_RDX);
        FUN_00410920(*(undefined8 *)(lVar19 + 0x2670),0x5e9);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    if (local_d8 != (User *)0x0) {
      LOCK();
      *(undefined4 *)(lVar19 + 0x394) = 1;
      UNLOCK();
      lVar19 = *(longlong *)(in_RDX + 0x588);
      lVar15 = *(longlong *)(in_R8 + 0x588);
      *(undefined8 *)(lVar15 + 0x398) = *(undefined8 *)(lVar19 + 200);
      *(undefined8 *)(lVar15 + 0x3a0) = *(undefined8 *)(lVar19 + 0xd0);
      *(undefined8 *)(lVar15 + 0x3a8) = *(undefined8 *)(lVar19 + 0xd8);
      *(undefined1 *)(lVar15 + 0x3b0) = *(undefined1 *)(lVar19 + 0xe0);
      iVar6 = CCreature::GetResurrectExp(in_R8,in_RDX,*(int *)(this + 0x10));
      *(int *)(*(longlong *)(in_R8 + 0x588) + 0x3cc) = iVar6;
      DVar11 = GetTickCount();
      *(DWORD *)(*(longlong *)(in_R8 + 0x588) + 0x3d0) = DVar11;
      CSocket::Send(*(CSocket **)(local_d8 + 0x2670),s_cdddSdd_00978018,0xed,0x5e6,2,0,
                    *(longlong *)(in_RDX + 0x588) + 200,1,
                    *(undefined4 *)(*(longlong *)(in_R8 + 0x588) + 0x3cc));
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) *
               4) + -1;
  return;
}

