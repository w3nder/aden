// void User::GetOff(bool bIsForce) @ 0x8354a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::GetOff(bool bIsForce) */

void __thiscall User::GetOff(User *this,bool bIsForce)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined8 in_stack_fffffffffffffed8;
  undefined8 in_stack_fffffffffffffee0;
  undefined4 uVar11;
  undefined8 in_stack_fffffffffffffee8;
  undefined4 uVar14;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 in_stack_fffffffffffffef8;
  undefined4 uVar16;
  undefined8 uVar15;
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar18;
  undefined8 uVar17;
  undefined8 in_stack_ffffffffffffff30;
  undefined4 uVar19;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  undefined8 local_50;
  undefined1 local_48 [40];
  
  uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffffee0 >> 0x20);
  uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffff30 >> 0x20);
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  local_50 = 0xfffffffffffffffe;
  if ((DAT_0e6c7ad0 & 1) == 0) {
    DAT_0e6c7ad0 = DAT_0e6c7ad0 | 1;
    _DAT_0e6c7acc = FUN_00401500(u_void_User__GetOff_bool_bIsForce__00a849a0);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar3) * 8) =
       u_void_User__GetOff_bool_bIsForce__00a849a0;
  bVar1 = false;
  if (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 2) {
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_b0);
    local_a0 = local_a0 + DAT_0098e5a0;
    lVar8 = DAT_198e7b78;
    if (DAT_198e7b78 == 0) {
      uVar10 = CONCAT44(uVar6,0x7d);
      FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                   s_d__work_l2server_world_h_0097e680,uVar10);
      uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
      lVar8 = 0;
    }
    iVar3 = FUN_005cc860(lVar8,(int)local_b0,(int)local_a8,(int)local_a0);
    if (((!bIsForce) && (0 < *(int *)(this + 0x2c28))) && ((double)(iVar3 + 400) < local_a0)) {
      (**(code **)(*(longlong *)this + 0x728))(this,0);
      (**(code **)(*(longlong *)this + 0x730))(this,0);
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x486);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    if (10000 < iVar3) {
      if ((!bIsForce) && (0 < *(int *)(this + 0x2c28))) {
        (**(code **)(*(longlong *)this + 0x728))(this,0);
        (**(code **)(*(longlong *)this + 0x730))(this,0);
        FUN_00410920(*(undefined8 *)(this + 0x2670),0x569);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      bVar1 = true;
    }
    lVar8 = *(longlong *)(this + 0x588);
    *(double *)(lVar8 + 8) = local_b0;
    *(double *)(lVar8 + 0x10) = local_a8;
    *(double *)(lVar8 + 0x18) = local_a0;
  }
  if (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 1) {
    if (((double)*(int *)(this + 0x2c28) < (double)*(int *)(this + 0x2c2c) * DAT_0097e8d0) &&
       (0 < *(int *)(this + 0x2c28))) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    if (*(int *)(*(longlong *)(this + 0xcd8) + 0x598) == 5) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    uVar10 = *(undefined8 *)(this + 0x5a8);
    lVar8 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
            0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar8)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) =
         0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) =
         u_Inventory_ReadLock_009b0088;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8)
         = uVar10;
    LOCK();
    *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + 1;
    UNLOCK();
    CSharedRWLock::ReadLock(*(void **)(this + 0x5a8),false);
    plVar7 = (longlong *)CInventory::GetByDBID(this + 0x5a0,*(undefined4 *)(this + 0x2c14));
    if ((plVar7 == (longlong *)0x0) ||
       (cVar2 = (**(code **)(*plVar7 + 0x160))(plVar7), cVar2 == '\0')) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__user__s__failed_to_unri_00a84930,u___User_cpp_00a7b5c8
                   ,CONCAT44(uVar6,0x4236),*(longlong *)(this + 0x588) + 200,
                   CONCAT44(uVar14,*(undefined4 *)(this + 0x2c14)));
      FUN_004d23c0(this + 0x5a0);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    lVar8 = (**(code **)(*plVar7 + 0x2d8))(plVar7);
    *(undefined1 *)(lVar8 + 0x58) = 1;
    FUN_004d23c0(this + 0x5a0);
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_80);
    lVar8 = *(longlong *)(this + 0x588);
    uVar4 = (**(code **)(*(longlong *)this + 0x778))(this);
    uVar5 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    uVar19 = 0;
    uVar17 = CONCAT44(uVar18,*(undefined4 *)(lVar8 + 0xc4));
    uVar15 = CONCAT44(uVar16,(int)local_70);
    uVar12 = CONCAT44(uVar14,(int)local_80);
    uVar13 = CONCAT44(uVar11,uVar4);
    uVar10 = CONCAT44(uVar6,uVar5);
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a2db20,0x74,uVar10,uVar13,
                 uVar12,(int)local_78,uVar15,*(undefined4 *)(lVar8 + 0xbc),uVar17,
                 *(undefined4 *)(lVar8 + 0xc0),*(undefined4 *)(lVar8 + 0x444),
                 *(undefined4 *)(this + 0x2c14),*(undefined4 *)(this + 0x2c18),0,lVar8 + 200,
                 this + 0x27fc);
    uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar11 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uVar16 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
  }
  if (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 2) {
    CCreature::DeletecAquireSkill((CCreature *)this,0x10c1);
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_68);
    lVar8 = *(longlong *)(this + 0x588);
    uVar4 = (**(code **)(*(longlong *)this + 0x778))(this);
    uVar5 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    uVar12 = CONCAT44(uVar14,(int)local_68);
    uVar13 = CONCAT44(uVar11,uVar4);
    uVar10 = CONCAT44(uVar6,uVar5);
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a2db20,0x74,uVar10,uVar13,
                 uVar12,(int)local_60,CONCAT44(uVar16,(int)local_58),*(undefined4 *)(lVar8 + 0xbc),
                 CONCAT44(uVar18,*(undefined4 *)(lVar8 + 0xc4)),*(undefined4 *)(lVar8 + 0xc0),
                 *(undefined4 *)(lVar8 + 0x444),*(undefined4 *)(this + 0x2c14),
                 *(undefined4 *)(this + 0x2c18),CONCAT44(uVar19,1),lVar8 + 200,this + 0x27fc);
    uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar11 = (undefined4)((ulonglong)uVar13 >> 0x20);
  }
  DeleteYongmanAbnormalStatus(this,true);
  if ((*(int *)(*(longlong *)(this + 0x588) + 0x344) == 2) && (!bVar1)) {
    bVar1 = *(int *)(this + 0x2c28) < 1;
  }
  *(undefined4 *)(this + 0x2c28) = 0;
  *(undefined4 *)(this + 0x2c2c) = 0;
  *(undefined8 *)(this + 0x2c48) = 0;
  *(undefined8 *)(this + 0x2c50) = 0;
  *(undefined8 *)(this + 0x2c58) = 0;
  *(undefined8 *)(this + 0x2c60) = 0;
  *(undefined4 *)(this + 0x2c14) = 0;
  *(undefined4 *)(this + 0x2c18) = 0;
  *(undefined4 *)(this + 0x2c1c) = 0;
  *(undefined4 *)(this + 0x2c20) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x820) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x344) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x348) = 0;
  uVar10 = FUN_00744cc0(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                        *(undefined4 *)(*(longlong *)(this + 0x588) + 0xac));
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x100) = uVar10;
  uVar10 = FUN_00744d40(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                        *(undefined4 *)(*(longlong *)(this + 0x588) + 0xac));
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x108) = uVar10;
  *(undefined4 *)(this + 0x2c30) = 0;
  *(undefined4 *)(this + 0x2c34) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1ac) = 0;
  if (this[0xb49] != (User)0x0) {
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1ac) = 1;
  }
  CCreature::ValidateParameters((CCreature *)this);
  cVar2 = (**(code **)(*(longlong *)this + 0x4e8))(this);
  if (cVar2 == '\0') {
    uVar10 = (**(code **)(*(longlong *)this + 0xa8))(this,local_48);
    uVar13 = CONCAT44(uVar14,0x86);
    BroadcastToNeighborDist
              (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x80000,uVar10,CONCAT44(uVar6,0x800),
               s_cdddd_00977f68,uVar13,*(undefined4 *)(this + 0x24),0,1,0);
  }
  else {
    uVar13 = 0;
    CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,0x86,*(undefined4 *)(this + 0x24),0,
                  CONCAT44(uVar11,1),0);
  }
  (**(code **)(*(longlong *)this + 0x728))(this,0);
  (**(code **)(*(longlong *)this + 0x730))(this,0);
  CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00985390,0x6d,3,0,0,uVar13);
  if (bVar1) {
    Restart(this,0);
  }
  else {
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_98);
    lVar8 = DAT_198e7b78;
    if (DAT_198e7b78 == 0) {
      FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                   s_d__work_l2server_world_h_0097e680,0x7d);
      lVar8 = 0;
    }
    uVar6 = FUN_005cc860(lVar8,(int)local_98,(int)local_90,(int)local_88);
    (**(code **)(*(longlong *)this + 0x590))(this,(int)local_98 + 5,(int)local_90 + 5,uVar6,1);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return;
}

