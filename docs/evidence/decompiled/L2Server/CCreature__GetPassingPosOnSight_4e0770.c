// FVector CCreature::GetPassingPosOnSight(const FVector& vFrom, const FVector& vAttackPoint, PathFindResult& r, CCreature *pByCreature) @ 0x4e0770 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* FVector CCreature::GetPassingPosOnSight(const FVector& vFrom, const FVector& vAttackPoint,
   PathFindResult& r, CCreature *pByCreature) */

undefined8 * __thiscall
CCreature::GetPassingPosOnSight
          (CCreature *this,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
          undefined4 *param_5,longlong param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  int iVar9;
  undefined1 uVar10;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 local_80 [64];
  
  local_88 = 0xfffffffffffffffe;
  if ((DAT_01048470 & 1) == 0) {
    DAT_01048470 = DAT_01048470 | 1;
    _DAT_0104846c = FUN_00401500(u_FVector_CCreature__GetPassingPos_009b33e0);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar9) * 8) =
       u_FVector_CCreature__GetPassingPos_009b33e0;
  local_198 = 0;
  local_1a0 = 0;
  local_1a8 = 0;
  local_168 = 0;
  local_170 = 0;
  local_178 = 0;
  local_150 = 0;
  local_158 = 0;
  local_160 = 0;
  local_138 = 0;
  local_140 = 0;
  local_148 = 0;
  local_120 = 0;
  local_128 = 0;
  local_130 = 0;
  local_108 = 0;
  local_110 = 0;
  local_118 = 0;
  local_f0 = 0;
  local_f8 = 0;
  local_100 = 0;
  local_d8 = 0;
  local_e0 = 0;
  local_e8 = 0;
  local_c0 = 0;
  local_c8 = 0;
  local_d0 = 0;
  local_a8 = 0;
  local_b0 = 0;
  local_b8 = 0;
  local_90 = 0;
  local_98 = 0;
  local_a0 = 0;
  uVar10 = 0;
  uVar2 = 0;
  if (((param_6 != 0) && (this[0xb49] != (CCreature)0x0)) && (*(char *)(param_6 + 0xb49) != '\0')) {
    uVar10 = 1;
    uVar2 = *(undefined4 *)(param_6 + 0xb4c);
  }
  lVar6 = DAT_198e7b78;
  if (DAT_198e7b78 == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                 s_d__work_l2server_world_h_0097e680,0x7d);
    lVar6 = 0;
  }
  uVar4 = DAT_009b3328;
  cVar1 = CGeoData::MoveStraightTest(lVar6,param_3,param_4,DAT_009b3328,uVar10,uVar2);
  if (cVar1 == '\0') {
    FUN_00627d10(this + 0x13e0,u___Creature_server_cpp_009b19a8,0x2e27);
    iVar9 = (*(int *)(this + 0x1500) + 9) % 10;
    lVar6 = (longlong)iVar9 * 3 + 0x282;
    local_178 = *(undefined8 *)(this + lVar6 * 8);
    local_170 = *(undefined8 *)(this + lVar6 * 8 + 8);
    local_168 = *(undefined8 *)(this + lVar6 * 8 + 0x10);
    iVar9 = (iVar9 + 9) % 10;
    lVar6 = (longlong)iVar9 * 3 + 0x282;
    local_160 = *(undefined8 *)(this + lVar6 * 8);
    local_158 = *(undefined8 *)(this + lVar6 * 8 + 8);
    local_150 = *(undefined8 *)(this + lVar6 * 8 + 0x10);
    iVar9 = (iVar9 + 9) % 10;
    lVar6 = (longlong)iVar9 * 3 + 0x282;
    local_148 = *(undefined8 *)(this + lVar6 * 8);
    local_140 = *(undefined8 *)(this + lVar6 * 8 + 8);
    local_138 = *(undefined8 *)(this + lVar6 * 8 + 0x10);
    iVar9 = (iVar9 + 9) % 10;
    lVar6 = (longlong)iVar9 * 3 + 0x282;
    local_130 = *(undefined8 *)(this + lVar6 * 8);
    local_128 = *(undefined8 *)(this + lVar6 * 8 + 8);
    local_120 = *(undefined8 *)(this + lVar6 * 8 + 0x10);
    iVar9 = (iVar9 + 9) % 10;
    lVar6 = (longlong)iVar9 * 3 + 0x282;
    local_118 = *(undefined8 *)(this + lVar6 * 8);
    local_110 = *(undefined8 *)(this + lVar6 * 8 + 8);
    local_108 = *(undefined8 *)(this + lVar6 * 8 + 0x10);
    iVar9 = (iVar9 + 9) % 10;
    lVar6 = (longlong)iVar9 * 3 + 0x282;
    local_100 = *(undefined8 *)(this + lVar6 * 8);
    local_f8 = *(undefined8 *)(this + lVar6 * 8 + 8);
    local_f0 = *(undefined8 *)(this + lVar6 * 8 + 0x10);
    iVar9 = (iVar9 + 9) % 10;
    lVar6 = (longlong)iVar9 * 3 + 0x282;
    local_e8 = *(undefined8 *)(this + lVar6 * 8);
    local_e0 = *(undefined8 *)(this + lVar6 * 8 + 8);
    local_d8 = *(undefined8 *)(this + lVar6 * 8 + 0x10);
    iVar9 = (iVar9 + 9) % 10;
    lVar6 = (longlong)iVar9 * 3 + 0x282;
    local_d0 = *(undefined8 *)(this + lVar6 * 8);
    local_c8 = *(undefined8 *)(this + lVar6 * 8 + 8);
    local_c0 = *(undefined8 *)(this + lVar6 * 8 + 0x10);
    iVar9 = (iVar9 + 9) % 10;
    lVar6 = (longlong)iVar9 * 3 + 0x282;
    local_b8 = *(undefined8 *)(this + lVar6 * 8);
    local_b0 = *(undefined8 *)(this + lVar6 * 8 + 8);
    local_a8 = *(undefined8 *)(this + lVar6 * 8 + 0x10);
    lVar6 = (longlong)((iVar9 + 9) % 10) * 3 + 0x282;
    local_a0 = *(undefined8 *)(this + lVar6 * 8);
    local_98 = *(undefined8 *)(this + lVar6 * 8 + 8);
    local_90 = *(undefined8 *)(this + lVar6 * 8 + 0x10);
    FUN_00628010(this + 0x13e0,u___Creature_server_cpp_009b19a8,0x2e3b);
    lVar6 = 0;
    puVar7 = &local_178;
    do {
      local_1a8 = *puVar7;
      local_1a0 = puVar7[1];
      local_198 = puVar7[2];
      lVar5 = DAT_198e7b78;
      if (DAT_198e7b78 == 0) {
        FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                     s_d__work_l2server_world_h_0097e680,0x7d);
        lVar5 = 0;
      }
      cVar1 = CGeoData::MoveStraightTest(lVar5,param_3,&local_1a8,uVar4,uVar10,uVar2);
      lVar5 = DAT_198e7b78;
      if (cVar1 != '\0') {
        if (DAT_198e7b78 == 0) {
          FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                       s_d__work_l2server_world_h_0097e680,0x7d);
        }
        uVar3 = (**(code **)(*(longlong *)this + 0xa8))(this,&local_190);
        cVar1 = CGeoData::MoveStraightTest(lVar5,&local_1a8,uVar3,uVar4,uVar10,uVar2);
        if (cVar1 != '\0') {
          *param_5 = 1;
          *param_2 = local_1a8;
          param_2[1] = local_1a0;
          param_2[2] = local_198;
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)
                            ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                          0x4c158) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x4c158) * 4) + -1;
          return param_2;
        }
      }
      lVar6 = lVar6 + 1;
      puVar7 = puVar7 + 3;
    } while (lVar6 < 10);
    local_190 = *param_3;
    local_188 = param_3[1];
    local_180 = param_3[2];
    uVar4 = FUN_004d8f30(this,local_80);
    uVar2 = CPathNodeWorld::PathFind(&DAT_0bceb1a0,&local_190,uVar4,&local_1a8,1000);
    *param_5 = uVar2;
    *param_2 = local_1a8;
    param_2[1] = local_1a0;
    param_2[2] = local_198;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x4c158) * 4) =
         *(int *)(&DAT_01579d70 +
                 (longlong)
                 *(int *)(*(longlong *)
                           ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                         0x4c158) * 4) + -1;
  }
  else {
    *param_5 = 1;
    *param_2 = *param_4;
    param_2[1] = param_4[1];
    param_2[2] = param_4[2];
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return param_2;
}

