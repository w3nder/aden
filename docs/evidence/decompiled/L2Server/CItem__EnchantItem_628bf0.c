// CItem::EnchantItem(...) @ 0x628bf0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem::EnchantItem(...) */

void __thiscall CItem::EnchantItem(CItem *this)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  longlong *in_RDX;
  longlong in_R8;
  longlong lVar5;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar9;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar10;
  
  uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  if ((DAT_06f8a6dc & 1) == 0) {
    DAT_06f8a6dc = DAT_06f8a6dc | 1;
    _DAT_06f8a6d8 = FUN_00401500(u_CItem__EnchantItem______00a074f0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_CItem__EnchantItem______00a074f0;
  if (in_RDX == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
    return;
  }
  iVar1 = *(int *)(in_RDX[6] + 0x88);
  uVar2 = *(uint *)(in_RDX[6] + 0x78);
  cVar3 = (**(code **)(*in_RDX + 0x138))();
  dVar7 = DAT_0098e5a0;
  if (cVar3 == '\0') {
    if (2 < iVar1) {
      if (iVar1 < 0x14) {
        if ((uVar2 >> 0xf & 1) == 0) {
          dVar8 = DAT_0098e5a0 - *(double *)(&DAT_00a06ae0 + (longlong)iVar1 * 8) * DAT_0098e5a0;
        }
        else {
          dVar8 = DAT_0098e5a0 - *(double *)(&DAT_00a06b80 + (longlong)iVar1 * 8) * DAT_0098e5a0;
        }
      }
      else {
        dVar8 = 0.0;
      }
      if (0xe < iVar1) {
        dVar8 = dVar8 * DAT_0097e8d0;
      }
      iVar4 = rand();
      dVar7 = ((double)iVar4 / _DAT_0098b748) * (dVar7 - _DAT_0097f7d0) + _DAT_0097f7d0;
      if ((0x13 < iVar1) || (dVar8 < dVar7)) {
        FUN_0064dc60(&DAT_06f90a90,3,u_armor_enchant_fail__prev_enchant_00a071c0,iVar1,dVar7,dVar8);
        uVar9 = (undefined4)((ulonglong)dVar7 >> 0x20);
        uVar10 = (undefined4)((ulonglong)dVar8 >> 0x20);
        goto LAB_00628fd1;
      }
      FUN_0064dc60(&DAT_06f90a90,3,u_armor_enchant_success__prev_ench_00a07240,iVar1,dVar7,dVar8);
      uVar9 = (undefined4)((ulonglong)dVar7 >> 0x20);
      uVar10 = (undefined4)((ulonglong)dVar8 >> 0x20);
    }
  }
  else if ((*(int *)(in_RDX[7] + 0x5c) < 2) || (*(char *)(in_RDX[7] + 0x78) == '\0')) {
    if (2 < iVar1) {
      dVar7 = DAT_00a073c0;
      if (0xe < iVar1) {
        dVar7 = DAT_009af3a8;
      }
      iVar4 = rand();
      dVar8 = ((double)iVar4 / _DAT_0098b748) * (DAT_0098e5a0 - 0.0) + 0.0;
      if (dVar7 < dVar8) {
        FUN_0064dc60(&DAT_06f90a90,3,u_weapon_enchant_fail__prev_enchan_00a072c0,iVar1,dVar8,dVar7);
        uVar9 = (undefined4)((ulonglong)dVar8 >> 0x20);
        uVar10 = (undefined4)((ulonglong)dVar7 >> 0x20);
        goto LAB_00628fd1;
      }
      FUN_0064dc60(&DAT_06f90a90,3,u_weapon_enchant_success__prev_enc_00a07340,iVar1,dVar8,dVar7);
      uVar9 = (undefined4)((ulonglong)dVar8 >> 0x20);
      uVar10 = (undefined4)((ulonglong)dVar7 >> 0x20);
    }
  }
  else if (2 < iVar1) {
    dVar7 = DAT_009b7808;
    if (0xe < iVar1) {
      dVar7 = DAT_009b2fb8;
    }
    iVar4 = rand();
    dVar8 = ((double)iVar4 / _DAT_0098b748) * (DAT_0098e5a0 - 0.0) + 0.0;
    if (dVar7 < dVar8) {
      FUN_0064dc60(&DAT_06f90a90,3,u_magic_weapon_enchant_fail__prev_e_00a073d0,iVar1,dVar8,dVar7);
      uVar9 = (undefined4)((ulonglong)dVar8 >> 0x20);
      uVar10 = (undefined4)((ulonglong)dVar7 >> 0x20);
LAB_00628fd1:
      if ((*(int *)(*(longlong *)(this + 0x38) + 0x10) == 0x15) ||
         (*(int *)(*(longlong *)(this + 0x38) + 0x10) == 0x16)) {
        FUN_00410920(*(undefined8 *)(in_R8 + 0x2670),0x5ed);
        FUN_005210e0(&DAT_010488e0,this);
      }
      else {
        if (iVar1 == 0) {
          CSocket::Send(*(CSocket **)(in_R8 + 0x2670),s_cdddd_00977f68,100,0x40,CONCAT44(uVar9,1),
                        CONCAT44(uVar10,3),*(undefined4 *)(in_RDX[6] + 0x70));
        }
        else {
          CSocket::Send(*(CSocket **)(in_R8 + 0x2670),s_cdddddd_00994608,100,0x41,CONCAT44(uVar9,2),
                        CONCAT44(uVar10,1),iVar1,3,*(undefined4 *)(in_RDX[6] + 0x70));
        }
        FUN_00521330(&DAT_010488e0,this);
      }
      goto LAB_006290ae;
    }
    FUN_0064dc60(&DAT_06f90a90,3,u_magic_weapon_enchant_success__pr_00a07460,iVar1,dVar8,dVar7);
    uVar9 = (undefined4)((ulonglong)dVar8 >> 0x20);
    uVar10 = (undefined4)((ulonglong)dVar7 >> 0x20);
  }
  if (iVar1 == 0) {
    CSocket::Send(*(CSocket **)(in_R8 + 0x2670),s_cdddd_00977f68,100,0x3e,CONCAT44(uVar9,1),
                  CONCAT44(uVar10,3),*(undefined4 *)(in_RDX[6] + 0x70));
  }
  else {
    CSocket::Send(*(CSocket **)(in_R8 + 0x2670),s_cdddddd_00994608,100,0x3f,CONCAT44(uVar9,2),
                  CONCAT44(uVar10,1),iVar1,3,*(undefined4 *)(in_RDX[6] + 0x70));
  }
  FUN_005210e0(&DAT_010488e0,this);
LAB_006290ae:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

