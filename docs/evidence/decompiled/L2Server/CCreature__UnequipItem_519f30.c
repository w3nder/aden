// CCreature::UnequipItem() @ 0x519f30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::UnequipItem() */

void __thiscall CCreature::UnequipItem(CCreature *this)

{
  int iVar1;
  char cVar2;
  char cVar3;
  int in_EDX;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_010488ac & 1) == 0) {
    DAT_010488ac = DAT_010488ac | 1;
    _DAT_010488a8 = FUN_00401500(u_CCreature__UnequipItem___009b9f98);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__UnequipItem___009b9f98;
  if (*(longlong *)(this + 0x588) == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_data_null_at_file__s___line__d__009b9b78,
                 s___Creature_server_cpp_009b18b8,0xdd1);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  cVar2 = ValidateSetItem(this,in_EDX);
  if (0x11 < in_EDX) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
          0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar4)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + lVar4) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 8 + lVar4) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x10 + lVar4) =
       u___Creature_server_cpp_009b19a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x18 + lVar4) =
       0xddc;
  LOCK();
  *(int *)(&DAT_01160390 + lVar4) = *(int *)(&DAT_01160390 + lVar4) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  if (in_EDX == 7) {
    if (*(int *)(*(longlong *)(this + 0x588) + 0x160) != -1) {
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x160) = 0xffffffff;
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x144) = 0xffffffff;
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148) = 0xffffffff;
      goto LAB_0051a1a2;
    }
  }
  else if ((in_EDX == 10) && (*(int *)(*(longlong *)(this + 0x588) + 0x164) != -1)) {
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x164) = 0xffffffff;
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x150) = 0xffffffff;
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x154) = 0xffffffff;
    goto LAB_0051a1a2;
  }
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x128 + (longlong)in_EDX * 4) = 0xffffffff;
LAB_0051a1a2:
  cVar3 = ValidateSetItem(this,in_EDX);
  if (cVar3 == '\0') {
    if (cVar2 == '\0') {
      ValidateAllOnWeapon(this);
      ValidateAllOnArmors(this);
      ValidateAttachedSkills(this);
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
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

