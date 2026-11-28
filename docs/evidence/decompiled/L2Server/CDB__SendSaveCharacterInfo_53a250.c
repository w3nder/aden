// void CDB::SendSaveCharacterInfo(User* pUser) const @ 0x53a250 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::SendSaveCharacterInfo(User* pUser) const */

void __thiscall CDB::SendSaveCharacterInfo(CDB *this,longlong *param_2,char param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  longlong lVar19;
  undefined1 uVar20;
  int iVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  __time32_t _Var25;
  longlong lVar26;
  int iVar27;
  ulonglong uVar28;
  int local_res18;
  uint in_stack_fffffffffffffd18;
  int local_178;
  int local_174;
  longlong *local_138;
  undefined4 local_130;
  longlong *local_128;
  undefined4 local_120;
  undefined4 local_118 [20];
  longlong *local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  
  local_b8 = 0xfffffffffffffffe;
  if ((DAT_011116d0 & 1) == 0) {
    DAT_011116d0 = DAT_011116d0 | 1;
    _DAT_011116cc = FUN_00401500(u_void_CDB__SendSaveCharacterInfo__009c97f0);
  }
  uVar28 = (ulonglong)_tls_index;
  lVar26 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158);
  iVar27 = *(int *)(&DAT_01579d70 + lVar26 * 4);
  *(int *)(&DAT_01579d70 + lVar26 * 4) = iVar27 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar26 * 1000 + (longlong)iVar27) * 8) =
       u_void_CDB__SendSaveCharacterInfo__009c97f0;
  if ((param_3 == '\0') && (*(char *)(param_2[0xb1] + 0x50) == '\0')) {
    LOCK();
    iVar27 = DAT_011116c8 + 1;
    UNLOCK();
    iVar21 = DAT_011116c8 + 1;
    DAT_011116c8 = iVar27;
    if (iVar21 < 3) {
      uVar22 = (**(code **)(*param_2 + 0x2c8))(param_2);
      FUN_0064dc60(&DAT_06f90a90,2,u_not_active_user_try_save__dbid___009c97a0,uVar22);
      FUN_005b8e30(2);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    uVar23 = (**(code **)(*param_2 + 0x2c8))(param_2);
    lVar26 = param_2[0xb1];
    uVar22 = *(undefined4 *)(lVar26 + 0x618);
    uVar8 = *(undefined4 *)(lVar26 + 0xc0);
    if ((char)param_2[0x577] == '\0') {
      cVar7 = (char)param_2[0x596];
      if (((cVar7 == '\x01') || (cVar7 == '\x02')) || (cVar7 == '\x03')) {
        local_174 = (int)(double)param_2[0x59e];
        local_178 = (int)(double)param_2[0x59f];
        local_res18 = (int)(double)param_2[0x5a0];
      }
      else {
        local_174 = (int)*(double *)(lVar26 + 8);
        local_178 = (int)*(double *)(lVar26 + 0x10);
        local_res18 = (int)*(double *)(lVar26 + 0x18);
      }
    }
    else {
      local_174 = (int)(double)param_2[0x574];
      local_178 = (int)(double)param_2[0x575];
      local_res18 = (int)(double)param_2[0x576];
    }
    uVar1 = *(undefined8 *)(lVar26 + 0x188);
    uVar2 = *(undefined8 *)(lVar26 + 400);
    uVar3 = *(undefined8 *)(lVar26 + 0x4c0);
    uVar4 = *(undefined8 *)(lVar26 + 0x4c8);
    uVar5 = *(undefined8 *)(lVar26 + 0x198);
    uVar6 = *(undefined8 *)(lVar26 + 0x4d0);
    uVar9 = *(undefined4 *)(lVar26 + 0x120);
    uVar10 = *(undefined4 *)(lVar26 + 0x11c);
    uVar11 = *(undefined4 *)(lVar26 + 0x444);
    uVar12 = *(undefined4 *)(lVar26 + 0x1d4);
    uVar13 = *(undefined4 *)(lVar26 + 0x1cc);
    uVar14 = *(undefined4 *)(lVar26 + 0x1c8);
    uVar15 = *(undefined4 *)(lVar26 + 0x1d0);
    uVar16 = *(undefined4 *)(lVar26 + 0x110);
    uVar17 = *(undefined4 *)(lVar26 + 0x114);
    uVar18 = *(undefined4 *)(lVar26 + 0x118);
    lVar26 = 0;
    do {
      FUN_004745f0(&DAT_0e412130,&local_138,*(undefined4 *)(param_2[0xb1] + lVar26 * 4 + 0x128));
      if (local_138 == (longlong *)0x0) {
        local_118[lVar26] = 0;
      }
      else {
        uVar24 = (**(code **)(*local_138 + 0x2c8))();
        local_118[lVar26] = uVar24;
      }
      if (local_138 != (longlong *)0x0) {
        in_stack_fffffffffffffd18 = in_stack_fffffffffffffd18 & 0xffffff00;
        (**(code **)*local_138)
                  (local_138,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_130,
                   in_stack_fffffffffffffd18);
        local_138 = (longlong *)0x0;
      }
      lVar26 = lVar26 + 1;
    } while (lVar26 < 0x12);
    FUN_004745f0(&DAT_0e412130,&local_c8,*(undefined4 *)(param_2[0xb1] + 0x164));
    if (local_c8 == (longlong *)0x0) {
    }
    else {
      local_118[0xb] = (**(code **)(*local_c8 + 0x2c8))();
      local_118[10] = local_118[0xb];
    }
    FUN_004745f0(&DAT_0e412130,&local_128,*(undefined4 *)(param_2[0xb1] + 0x16c));
    if (local_128 == (longlong *)0x0) {
    }
    else {
      local_118[0xb] = (**(code **)(*local_128 + 0x2c8))();
      local_118[0xc] = local_118[0xb];
      local_118[10] = local_118[0xb];
      local_118[9] = local_118[0xb];
    }
    if (param_4 != '\0') {
      lVar26 = *(longlong *)this;
      lVar19 = param_2[0xb1];
      uVar20 = (**(code **)(*param_2 + 0x228))(param_2);
      in_stack_fffffffffffffd18 = 0;
      (**(code **)(lVar26 + 0x78))
                (this,s_cddddddddffffffddddddddddddddddd_009c9768,8,uVar23,0,uVar22,uVar8,1,
                 local_174,local_178,local_res18,uVar1,uVar2,uVar3,uVar4,uVar5,uVar6,uVar9,uVar10,
                 uVar11,uVar12,uVar13,uVar14,uVar15,local_118[0],local_118[1],local_118[2],
                 local_118[3],local_118[4],local_118[5],local_118[6],local_118[7],local_118[8],
                 local_118[9],local_118[10],local_118[0xb],local_118[0xc],local_118[0xd],
                 local_118[0xe],local_118[0x10],uVar16,uVar17,uVar18,uVar20,
                 *(undefined4 *)(lVar19 + 0x98),*(undefined4 *)(lVar19 + 0xac),
                 *(undefined4 *)(lVar19 + 0xb0),*(undefined4 *)(lVar19 + 0xb4),
                 *(undefined4 *)(lVar19 + 0xb8),*(undefined4 *)(lVar19 + 0x660));
    }
    if ((int)param_2[0x507] < 1) {
      iVar27 = 0;
    }
    else {
      _Var25 = _time32((__time32_t *)0x0);
      iVar27 = _Var25 - (int)param_2[0x507];
    }
    *(int *)(param_2[0x4ce] + 0x3f8) = *(int *)(param_2[0x4ce] + 0x3f8) + iVar27;
    if (local_128 != (longlong *)0x0) {
      in_stack_fffffffffffffd18 = in_stack_fffffffffffffd18 & 0xffffff00;
      (**(code **)*local_128)
                (local_128,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_120,
                 in_stack_fffffffffffffd18);
      local_128 = (longlong *)0x0;
    }
    if (local_c8 != (longlong *)0x0) {
      (**(code **)*local_c8)
                (local_c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c0,
                 in_stack_fffffffffffffd18 & 0xffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

