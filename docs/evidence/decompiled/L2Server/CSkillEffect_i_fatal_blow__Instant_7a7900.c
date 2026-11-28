// CSkillEffect_i_fatal_blow::Instant() @ 0x7a7900 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_fatal_blow::Instant() */

void __thiscall CSkillEffect_i_fatal_blow::Instant(CSkillEffect_i_fatal_blow *this)

{
  bool bVar1;
  double dVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  CCreature *in_RDX;
  longlong lVar6;
  ulonglong uVar7;
  CCreature *in_R8;
  longlong in_R9;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  undefined1 local_res18 [16];
  longlong in_stack_00000028;
  undefined1 local_138 [8];
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined1 local_118 [24];
  undefined1 local_100 [192];
  
  local_120 = 0xfffffffffffffffe;
  if ((DAT_0e418438 & 1) == 0) {
    DAT_0e418438 = DAT_0e418438 | 1;
    _DAT_0e418434 = FUN_00401500(u_CSkillEffect_i_fatal_blow__Insta_00a640d0);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar5) * 8) =
       u_CSkillEffect_i_fatal_blow__Insta_00a640d0;
  cVar3 = (**(code **)(*(longlong *)in_R8 + 0x38))();
  if (cVar3 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    cVar3 = (**(code **)(*(longlong *)in_R8 + 0x38))();
    uVar8 = extraout_XMM0_Qa;
    if ((cVar3 == '\0') ||
       (cVar3 = (**(code **)(*(longlong *)in_R8 + 0x250))(), uVar8 = extraout_XMM0_Qa_00,
       cVar3 != '\0')) {
      if (in_stack_00000028 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8)
                                     + 0x4c158) * 4) + -1;
      }
      else {
        bVar1 = false;
        uVar8 = FUN_00443020(uVar8,u___SkillFxFunc_cpp_00a63e18,0x5ac);
        uVar8 = (**(code **)(*(longlong *)in_RDX + 0xa8))(uVar8,local_118);
        (**(code **)(*(longlong *)in_RDX + 0xb0))(uVar8,local_res18);
        uVar8 = FUN_00443a00();
        FUN_00443020(uVar8,u___SkillFxFunc_cpp_00a63e18,0x5ba);
        local_128 = *(undefined8 *)(*(longlong *)(in_R8 + 0x588) + 0x5b8);
        local_130 = 0;
        uVar8 = (**(code **)(*(longlong *)in_R8 + 0xa8))(local_128,local_100);
        (**(code **)(*(longlong *)in_R8 + 0xb0))(uVar8,local_138);
        bVar4 = CCreature::IsShieldDefend(in_R8,in_RDX,DAT_009b9450);
        dVar2 = DAT_0098e5a0;
        if (bVar4) {
          cVar3 = (**(code **)(*(longlong *)in_R8 + 0x28))();
          if (cVar3 != '\0') {
            lVar6 = (**(code **)(*(longlong *)in_R8 + 0x58))();
            FUN_00410920(*(undefined8 *)(lVar6 + 0x2670),0x6f);
          }
          local_130 = (**(code **)(*(longlong *)in_R8 + 0x4c8))();
          iVar5 = rand();
          dVar10 = (double)iVar5 / _DAT_0098b748;
          dVar9 = (double)(**(code **)(*(longlong *)in_R8 + 0x650))();
          if (dVar10 * (dVar2 - 0.0) + 0.0 <= dVar9 * DAT_009ed6e8) {
            bVar1 = true;
          }
        }
        uVar8 = FUN_00443a00();
        FUN_004d8f10(uVar8,*(undefined4 *)(in_R9 + 0xd8));
        CCreature::GetAttributeBonus(in_R8,in_RDX);
        if (*(int *)(in_stack_00000028 + 0x98) == 1) {
          if ((*(int *)(*(longlong *)(in_RDX + 0x588) + 0x35c) != 0) ||
             (*(short *)(in_RDX + 0xbe8) == 2)) {
            if (*(short *)(in_RDX + 0xbe8) == 1) {
              *(undefined2 *)(in_RDX + 0xbe8) = 2;
            }
            else {
              CCreature::TurnOffSoulshot(in_RDX);
            }
          }
          rand();
          if (!bVar1) {
            CCreature::GetDirectionAt();
            cVar3 = (**(code **)(*(longlong *)in_R8 + 0x28))();
            if (cVar3 != '\0') {
              (**(code **)(*(longlong *)in_RDX + 0x50))();
            }
            rand();
            (**(code **)(*(longlong *)in_RDX + 0x650))();
          }
          cVar3 = (**(code **)(*(longlong *)in_RDX + 0x28))();
          if (cVar3 != '\0') {
            CSocket::Send(*(CSocket **)(in_RDX + 0x2670),&DAT_00979998,100,0x2c,0);
          }
          (**(code **)(*(longlong *)in_R8 + 0x5f8))();
        }
        else {
          (**(code **)(*(longlong *)in_RDX + 0x28))();
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8)
                                     + 0x4c158) * 4) + -1;
      }
    }
    else {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  return;
}

