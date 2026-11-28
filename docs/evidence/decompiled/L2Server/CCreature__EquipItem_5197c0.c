// CCreature::EquipItem() @ 0x5197c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::EquipItem() */

void __thiscall CCreature::EquipItem(CCreature *this)

{
  int iVar1;
  char cVar2;
  char cVar3;
  uint *puVar4;
  longlong in_RDX;
  longlong lVar5;
  longlong lVar6;
  int in_R8D;
  ulonglong uVar7;
  
  if ((DAT_010488a4 & 1) == 0) {
    DAT_010488a4 = DAT_010488a4 | 1;
    _DAT_010488a0 = FUN_00401500(u_CCreature__EquipItem___009b9f38);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__EquipItem___009b9f38;
  if (in_RDX == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_item_null_at_file__s___line__d__009b7210,
                 s___Creature_server_cpp_009b18b8,0xd27);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    cVar2 = FUN_006119d0(this + 0x5a0,*(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28));
    if (cVar2 == '\0') {
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__CCreature__EquipItem_fa_009b9f08,
                   u___Creature_server_cpp_009b19a8,0xd2c);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      if (0x11 < in_R8D) {
        in_R8D = 0;
        puVar4 = &DAT_009b1340;
        do {
          if ((*puVar4 & *(uint *)(*(longlong *)(in_RDX + 0x30) + 0x78)) != 0) break;
          in_R8D = in_R8D + 1;
          puVar4 = puVar4 + 1;
        } while ((longlong)puVar4 < 0x9b1388);
      }
      lVar5 = (longlong)in_R8D;
      if ((*(uint *)(*(longlong *)(in_RDX + 0x30) + 0x78) & (uint)((&DAT_009b1340)[lVar5] == 0)) ==
          0) {
        cVar2 = ValidateSetItem(this,in_R8D);
        lVar6 = (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
                0x4e208;
        if (9999 < *(int *)(&DAT_01160390 + lVar6)) {
          FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
        }
        *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + lVar6) =
             0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 8 + lVar6) = 0;
        *(wchar_t **)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x10 + lVar6) =
             u___Creature_server_cpp_009b19a8;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar6) * 0x20 + 0x18 + lVar6) = 0xd3a;
        LOCK();
        *(int *)(&DAT_01160390 + lVar6) = *(int *)(&DAT_01160390 + lVar6) + 1;
        UNLOCK();
        FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
        if (in_R8D - 6U < 10) {
          lVar6 = *(longlong *)(this + 0x588);
          if (*(int *)(lVar6 + 0x16c) == *(int *)(lVar6 + 0x150)) {
            *(undefined4 *)(lVar6 + 0x150) = 0xffffffff;
          }
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x16c) = 0xffffffff;
        }
        switch(in_R8D) {
        case 1:
        case 2:
          lVar5 = *(longlong *)(this + 0x588);
          if (*(int *)(lVar5 + 300) == -1) {
            *(undefined4 *)(lVar5 + 300) = *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
            in_R8D = 1;
          }
          else if (*(int *)(lVar5 + 0x130) == -1) {
            *(undefined4 *)(lVar5 + 0x130) = *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
            in_R8D = 2;
          }
          else {
            in_R8D = 1;
            (**(code **)(*(longlong *)this + 0x510))(this,1);
            *(undefined4 *)(*(longlong *)(this + 0x588) + 300) =
                 *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
          }
          break;
        default:
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x128 + lVar5 * 4) =
               *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
          break;
        case 4:
        case 5:
          lVar5 = *(longlong *)(this + 0x588);
          if (*(int *)(lVar5 + 0x138) == -1) {
            *(undefined4 *)(lVar5 + 0x138) = *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
            in_R8D = 4;
          }
          else if (*(int *)(lVar5 + 0x13c) == -1) {
            *(undefined4 *)(lVar5 + 0x13c) = *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
            in_R8D = 5;
          }
          else {
            in_R8D = 4;
            (**(code **)(*(longlong *)this + 0x510))(this,4);
            *(undefined4 *)(*(longlong *)(this + 0x588) + 0x138) =
                 *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
          }
          break;
        case 10:
        case 0xb:
          lVar6 = *(longlong *)(this + 0x588);
          if (*(int *)(lVar6 + 0x164) == *(int *)(lVar6 + 0x150)) {
            *(undefined4 *)(lVar6 + 0x150) = 0xffffffff;
          }
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x164) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x128 + lVar5 * 4) =
               *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
          break;
        case 0xe:
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x144) =
               *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x160) =
               *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
          break;
        case 0xf:
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x150) =
               *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x154) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x164) =
               *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
          break;
        case 0x11:
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x140) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x144) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x14c) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x150) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x154) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x158) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x15c) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x160) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x164) = 0xffffffff;
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x150) =
               *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x16c) =
               *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
        case 7:
        case 8:
          if ((in_R8D == 8) && (*(int *)(*(longlong *)(in_RDX + 0x38) + 0x10) == 0x10)) {
            iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x160);
            if ((((-1 < iVar1) && (iVar1 < DAT_00bf71c0)) &&
                ((longlong)iVar1 * 0x90 + DAT_0e412138 != 0)) &&
               (lVar5 = FUN_0078de20(), *(int *)(lVar5 + 0x84) == 10)) {
              *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148) =
                   *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
            }
          }
          else {
            lVar6 = *(longlong *)(this + 0x588);
            if (*(int *)(lVar6 + 0x160) == *(int *)(lVar6 + 0x144)) {
              *(undefined4 *)(lVar6 + 0x144) = 0xffffffff;
            }
            *(undefined4 *)(*(longlong *)(this + 0x588) + 0x160) = 0xffffffff;
            *(undefined4 *)(*(longlong *)(this + 0x588) + 0x128 + lVar5 * 4) =
                 *(undefined4 *)(*(longlong *)(in_RDX + 0x30) + 0x28);
          }
        }
        cVar3 = ValidateSetItem(this,in_R8D);
        if (cVar3 == '\0') {
          if (cVar2 == '\0') {
            ValidateAttachedSkills(this);
            if (*(uint *)(*(longlong *)(in_RDX + 0x30) + 0x74) < 3) {
              ValidateAllOnWeapon(this);
              ValidateAllOnArmors(this);
              ValidateSetItem(this,in_R8D);
            }
            ValidateAllOnSIM(this);
          }
          else {
            ValidateParameters(this);
          }
        }
        else {
          ValidateParameters(this);
        }
        FUN_00429f10(this);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8)
                                     + 0x4c158) * 4) + -1;
      }
      else {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8)
                                     + 0x4c158) * 4) + -1;
      }
    }
  }
  return;
}

