// double CCreature::EquipedArmorsMDefend() const @ 0x4edba0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* double CCreature::EquipedArmorsMDefend() const */

double __thiscall CCreature::EquipedArmorsMDefend(CCreature *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  uint in_stack_ffffffffffffff98;
  uint uVar9;
  CItem *local_50;
  undefined4 local_48;
  
  if ((DAT_01048620 & 1) == 0) {
    DAT_01048620 = DAT_01048620 | 1;
    _DAT_0104861c = FUN_00401500(u_double_CCreature__EquipedArmorsM_009b5910);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar5) * 8) =
       u_double_CCreature__EquipedArmorsM_009b5910;
  dVar8 = 0.0;
  iVar5 = 0;
  lVar3 = 0x128;
  do {
    lVar2 = *(longlong *)(this + 0x588);
    iVar1 = *(int *)(lVar3 + lVar2);
    if ((((iVar1 < 0) || (DAT_00bf71c0 <= iVar1)) ||
        (lVar4 = (longlong)iVar1 * 0x90 + DAT_0e412138, lVar4 == 0)) ||
       ((*(int *)(lVar4 + 0x74) != 2 || (iVar5 == 0xf)))) {
      if (*(char *)(lVar2 + 100) == '\0') {
        dVar8 = (double)*(int *)(lVar2 + 0x414);
        break;
      }
      if (iVar5 == 1) {
        dVar7 = (double)FUN_00745430(&DAT_0e1f3430,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0);
        dVar8 = dVar8 + dVar7;
      }
      else if (iVar5 == 2) {
        dVar7 = (double)FUN_00745430(&DAT_0e1f3430,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1);
        dVar8 = dVar8 + dVar7;
      }
      else if (iVar5 == 3) {
        dVar7 = (double)FUN_00745430(&DAT_0e1f3430,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),4);
        dVar8 = dVar8 + dVar7;
      }
      else if (iVar5 == 4) {
        dVar7 = (double)FUN_00745430(&DAT_0e1f3430,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),2);
        dVar8 = dVar8 + dVar7;
      }
      else if (iVar5 == 5) {
        dVar7 = (double)FUN_00745430(&DAT_0e1f3430,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),3);
        dVar8 = dVar8 + dVar7;
      }
    }
    else {
      lVar2 = FUN_0078de20(lVar4);
      if ((*(int *)(lVar2 + 0x5c) < 6) && (-1 < *(int *)(lVar4 + 0x88))) {
        FUN_004745f0(&DAT_0e412130,&local_50,*(undefined4 *)(lVar4 + 0x28));
        if (local_50 == (CItem *)0x0) {
          uVar9 = 0x1550;
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__EquipedArmorsMDefend_fa_009b58c0,
                       s___Creature_server_cpp_009b18b8,0x1550);
          if (local_50 != (CItem *)0x0) {
            (*(code *)**(undefined8 **)local_50)
                      (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                       uVar9 & 0xffffff00);
          }
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                         0x4c158) * 4) + -1;
          return 0.0;
        }
        iVar1 = CItem::EnchantAddValueMDefense(local_50);
        dVar8 = dVar8 + (double)(iVar1 + *(int *)(lVar2 + 0xc4));
        if (local_50 != (CItem *)0x0) {
          in_stack_ffffffffffffff98 = in_stack_ffffffffffffff98 & 0xffffff00;
          (*(code *)**(undefined8 **)local_50)
                    (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
                     in_stack_ffffffffffffff98);
          local_50 = (CItem *)0x0;
        }
      }
      else {
        dVar8 = dVar8 + (double)*(int *)(lVar2 + 0xc4);
      }
    }
    iVar5 = iVar5 + 1;
    lVar3 = lVar3 + 4;
  } while (iVar5 < 0x12);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return dVar8;
}

