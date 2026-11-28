// double CCreature::EquipedArmorsPDefend() const @ 0x4ed570 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* double CCreature::EquipedArmorsPDefend() const */

double __thiscall CCreature::EquipedArmorsPDefend(CCreature *this)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  double dVar8;
  double dVar9;
  uint in_stack_ffffffffffffff98;
  uint uVar10;
  CItem *local_50;
  undefined4 local_48;
  
  if ((DAT_01048618 & 1) == 0) {
    DAT_01048618 = DAT_01048618 | 1;
    _DAT_01048614 = FUN_00401500(u_double_CCreature__EquipedArmorsP_009b5830);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar6) * 8) =
       u_double_CCreature__EquipedArmorsP_009b5830;
  dVar9 = 0.0;
  iVar6 = *(int *)(*(longlong *)(this + 0x588) + 0x164);
  bVar1 = false;
  if ((-1 < iVar6) && (iVar6 < DAT_00bf71c0)) {
    bVar1 = false;
    if ((longlong)iVar6 * 0x90 + DAT_0e412138 != 0) {
      bVar1 = true;
    }
  }
  iVar6 = 0;
  lVar4 = 0x128;
  do {
    lVar3 = *(longlong *)(this + 0x588);
    iVar2 = *(int *)(lVar3 + lVar4);
    if ((((iVar2 < 0) || (DAT_00bf71c0 <= iVar2)) ||
        (lVar5 = (longlong)iVar2 * 0x90 + DAT_0e412138, lVar5 == 0)) ||
       ((*(int *)(lVar5 + 0x74) != 1 || (iVar6 == 0xf)))) {
      if (*(char *)(lVar3 + 100) == '\0') {
        dVar9 = (double)*(int *)(lVar3 + 0x404);
        break;
      }
      switch(iVar6) {
      case 0:
        dVar8 = (double)FUN_007453b0(&DAT_0e1f3430,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),5);
        dVar9 = dVar9 + (dVar8 / (double)*(int *)(*(longlong *)(this + 0x588) + 0x404)) *
                        (double)*(int *)(*(longlong *)(this + 0x588) + 0x404);
        break;
      case 6:
        dVar8 = (double)FUN_007453b0(&DAT_0e1f3430,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),2);
        dVar9 = dVar9 + (dVar8 / (double)*(int *)(*(longlong *)(this + 0x588) + 0x404)) *
                        (double)*(int *)(*(longlong *)(this + 0x588) + 0x404);
        break;
      case 9:
        dVar8 = (double)FUN_007453b0(&DAT_0e1f3430,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),4);
        dVar9 = dVar9 + (dVar8 / (double)*(int *)(*(longlong *)(this + 0x588) + 0x404)) *
                        (double)*(int *)(*(longlong *)(this + 0x588) + 0x404);
        break;
      case 10:
        dVar8 = (double)FUN_007453b0(&DAT_0e1f3430,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0);
        dVar9 = dVar9 + (dVar8 / (double)*(int *)(*(longlong *)(this + 0x588) + 0x404)) *
                        (double)*(int *)(*(longlong *)(this + 0x588) + 0x404);
        break;
      case 0xb:
        if (!bVar1) {
          dVar8 = (double)FUN_007453b0(&DAT_0e1f3430,
                                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                       *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1);
          dVar9 = dVar9 + (dVar8 / (double)*(int *)(*(longlong *)(this + 0x588) + 0x404)) *
                          (double)*(int *)(*(longlong *)(this + 0x588) + 0x404);
        }
        break;
      case 0xc:
        dVar8 = (double)FUN_007453b0(&DAT_0e1f3430,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),3);
        dVar9 = dVar9 + (dVar8 / (double)*(int *)(*(longlong *)(this + 0x588) + 0x404)) *
                        (double)*(int *)(*(longlong *)(this + 0x588) + 0x404);
        break;
      case 0xd:
        dVar8 = (double)FUN_007453b0(&DAT_0e1f3430,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),6);
        dVar9 = dVar9 + (dVar8 / (double)*(int *)(*(longlong *)(this + 0x588) + 0x404)) *
                        (double)*(int *)(*(longlong *)(this + 0x588) + 0x404);
      }
    }
    else {
      lVar3 = FUN_0078de20(lVar5);
      if (((*(int *)(lVar3 + 0x5c) < 6) && (-1 < *(int *)(lVar3 + 0x5c))) &&
         (0 < *(int *)(lVar5 + 0x88))) {
        FUN_004745f0(&DAT_0e412130,&local_50,*(undefined4 *)(lVar5 + 0x28));
        if (local_50 == (CItem *)0x0) {
          uVar10 = 0x14fa;
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__EquipedArmorsPDefend_fa_009b57e0,
                       s___Creature_server_cpp_009b18b8,0x14fa);
          if (local_50 != (CItem *)0x0) {
            (*(code *)**(undefined8 **)local_50)
                      (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                       uVar10 & 0xffffff00);
          }
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                         0x4c158) * 4) + -1;
          return 0.0;
        }
        if (*(int *)(lVar3 + 0xc0) != 0) {
          iVar2 = CItem::EnchantAddValue(local_50);
          dVar9 = dVar9 + (double)(iVar2 + *(int *)(lVar3 + 0xc0));
        }
        if (local_50 != (CItem *)0x0) {
          in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffff00;
          (*(code *)**(undefined8 **)local_50)
                    (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                     in_stack_ffffffffffffff98);
          local_50 = (CItem *)0x0;
        }
      }
      else {
        dVar9 = dVar9 + (double)*(int *)(lVar3 + 0xc0);
      }
    }
    iVar6 = iVar6 + 1;
    lVar4 = lVar4 + 4;
  } while (iVar6 < 0x12);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return dVar9;
}

