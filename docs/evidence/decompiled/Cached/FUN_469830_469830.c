// FUN_469830() @ 0x469830 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall FUN_00469830(MemoryObject *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_EAX;
  int iVar1;
  CWareHouse *pCVar2;
  CUser *pCVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  DWORD DVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 extraout_EAX_00;
  undefined4 extraout_EAX_01;
  undefined4 extraout_EAX_02;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined4 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  int iVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  int local_17c;
  int local_174;
  int local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  int local_15c;
  int local_158;
  undefined4 local_154;
  int local_150;
  undefined4 local_14c;
  int local_148;
  undefined4 local_144;
  int local_140;
  undefined4 local_13c;
  int local_138;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  int local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  double local_d0;
  undefined4 local_c4;
  double local_c0;
  undefined4 local_b4;
  double local_b0;
  undefined4 local_a4;
  double local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined8 local_88 [7];
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  puStack_48 = &LAB_004f73af;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  if ((DAT_01e94c84 & 1) == 0) {
    DAT_01e94c84 = DAT_01e94c84 | 1;
    local_44 = 0;
    ExceptionList = &local_4c;
    MemoryObject::CastItem(param_1);
    _DAT_01e94c80 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar34 = *(int *)(iVar1 + 8);
  iVar13 = *(int *)(&DAT_008ea678 + iVar34 * 4);
  *(int *)(&DAT_008ea678 + iVar34 * 4) = iVar13 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar34 * 1000 + iVar13) * 4) = &PTR_DAT_0052c420;
  local_a0 = 0.0;
  local_b0 = 0.0;
  local_c0 = 0.0;
  local_d0 = 0.0;
  local_88[0] = 0;
  local_90 = 0;
  local_44 = 1;
  local_160 = 0;
  local_130 = 0;
  local_12c = 0;
  local_170 = 0;
  local_118 = 0;
  local_164 = 0;
  local_16c = 0;
  local_168 = 0;
  local_154 = 0;
  local_13c = 0;
  local_174 = 1;
  local_148 = 0;
  local_150 = 0;
  local_14c = 0;
  local_144 = 0;
  local_110 = 0;
  local_120 = 0;
  local_108 = 0;
  local_114 = 0;
  local_158 = 0;
  local_128 = 0;
  local_104 = 0;
  local_10c = 0;
  local_11c = 0;
  local_124 = 0;
  local_e8 = iVar1;
  Disassemble(param_3,"ddddddddffffffddddddddddddddddddddddddddddddddd",&local_160,&local_130,
              &local_12c,&local_170,&local_118,&local_164,&local_16c,&local_168,&local_a0,&local_b0,
              &local_c0,&local_d0,local_88,&local_90,&local_154,&local_13c,&local_174,&local_148,
              &local_150,&local_14c,&local_144,&local_f8,&local_fc,&local_d4,&local_98,&local_dc,
              &local_b4,&local_e4,&local_100,&local_ec,&local_c4,&local_f4,&local_a4,&local_d8,
              &local_e0,&local_f0,&local_94,&local_110,&local_120,&local_108,&local_114,&local_158,
              &local_128,&local_104,&local_10c,&local_11c,&local_124);
  if (((((local_a0 < 0.0) || (local_b0 < 0.0)) || (local_c0 < 0.0)) ||
      ((local_d0 < 0.0 || (local_174 < 0)))) || ((local_148 < 0 || (local_150 < 0)))) {
    FUN_00447150(&DAT_008ff138,2,
                 L"[%S][%d] Character save error[%d]. [%d][%f][%f][%f][%f][%d][%d][%d][%d][%d][%d][%d]"
                 ,".\\Socket.cpp",0x51d,local_160,local_130,local_a0,local_b0,local_c0,local_d0,
                 local_154,local_13c,local_174,local_148,local_150,local_14c,local_144);
  }
  else {
    CUserDb::GetUser(&DAT_01e95a58);
    local_44._0_1_ = 2;
    if (local_17c != 0) {
      FUN_004064f0();
      FUN_004a9d30();
      local_44 = CONCAT31(local_44._1_3_,3);
      if ((local_138 != 0) && (iVar1 = FUN_004064f0(), *(char *)(iVar1 + 0x6d) != '\0')) {
        pCVar2 = (CWareHouse *)FUN_004064f0();
        CWareHouse::WriteLock(pCVar2);
        pCVar2 = (CWareHouse *)FUN_004064f0();
        CWareHouse::SaveUnsavedItems(pCVar2);
        pCVar2 = (CWareHouse *)FUN_004064f0();
        CWareHouse::WriteUnlock(pCVar2);
      }
      uVar35 = 0;
      uVar32 = 0;
      pCVar3 = (CUser *)FUN_004064f0(0,0);
      CUser::WriteLock(pCVar3,uVar32,uVar35);
      FUN_004064f0();
      iVar4 = FUN_004a0b40();
      FUN_004064f0();
      iVar5 = FUN_004a0500();
      iVar1 = FUN_004064f0();
      local_140 = *(int *)(iVar1 + 0x55c);
      uVar36 = 1;
      uVar28 = CONCAT44(local_10c,local_104);
      uVar27 = CONCAT44(local_128,local_158);
      uVar26 = CONCAT44(local_114,local_108);
      uVar25 = CONCAT44(local_120,local_110);
      iVar1 = local_170;
      uVar35 = local_118;
      uVar11 = local_164;
      uVar14 = local_16c;
      uVar15 = local_168;
      dVar16 = local_a0;
      dVar17 = local_b0;
      dVar18 = local_c0;
      dVar19 = local_d0;
      uVar20 = local_154;
      uVar21 = local_13c;
      iVar34 = local_174;
      iVar13 = local_148;
      iVar22 = local_150;
      uVar23 = local_14c;
      uVar24 = local_144;
      uVar29 = local_11c;
      uVar30 = local_88[0];
      uVar31 = local_90;
      uVar33 = local_124;
      FUN_004064f0(local_170,local_118,local_164,local_16c,local_168,local_a0,local_b0,local_c0,
                   local_d0,local_154,local_13c,local_174,local_148,local_150,local_14c,local_144,
                   local_f8,local_fc,local_d4,local_98,local_dc,local_b4,local_e4,local_100,local_ec
                   ,local_c4,local_f4,local_a4,local_d8,local_e0,local_f0,local_94,local_110,
                   local_120,local_108,local_114,local_158,local_128,local_104,local_10c,local_11c,
                   local_88[0],local_90,local_124,1);
      uVar6 = FUN_004a0460();
      FUN_004064f0(uVar6);
      uVar7 = FUN_004a03c0();
      uVar32 = local_12c;
      FUN_004064f0(local_12c,uVar7);
      uVar8 = FUN_004a0280();
      FUN_004064f0(uVar8);
      FUN_0049dcf0(uVar8,uVar32,uVar7,uVar6,iVar1,uVar35,uVar11,uVar14,uVar15,dVar16,dVar17,dVar18,
                   dVar19,uVar20,uVar21,iVar34,iVar13,iVar22,uVar23,uVar24,local_f8,local_fc,
                   local_d4,local_98,local_dc,local_b4,local_e4,local_100,local_ec,local_c4,local_f4
                   ,local_a4,local_d8,local_e0,local_f0,local_94,uVar25,uVar26,uVar27,uVar28,uVar29,
                   uVar30,uVar31,uVar33,uVar36);
      pCVar3 = (CUser *)FUN_004064f0();
      CUser::WriteUnlock(pCVar3);
      pCVar3 = (CUser *)FUN_004064f0();
      CUser::Save(pCVar3);
      if (iVar4 == local_174) {
LAB_0046a0e1:
        if (iVar5 != local_170) goto LAB_0046a0eb;
      }
      else {
        iVar34 = 1;
        iVar1 = iVar4;
        pCVar3 = (CUser *)FUN_004064f0();
        local_15c = CUser::GetUserLog(pCVar3,iVar34,iVar1);
        iVar1 = FUN_004064f0();
        DVar9 = GetTickCount();
        uVar12 = (DVar9 - *(int *)(iVar1 + 0x534)) / 1000;
        iVar1 = FUN_004064f0();
        uVar10 = *(int *)(iVar1 + 0x550) + uVar12;
        local_15c = uVar10 - local_15c;
        if (iVar5 == local_170) {
          iVar13 = 1;
          iVar1 = iVar4;
          iVar34 = local_174;
          pCVar3 = (CUser *)FUN_004064f0();
          CUser::AddUserLog(pCVar3,iVar13,iVar1,iVar34,uVar10,uVar12);
          if (iVar5 == local_170) {
            iVar1 = FUN_004064f0();
            uVar32 = *(undefined4 *)(iVar1 + 0x55c);
            FUN_004064f0();
            uVar35 = FUN_004a0140();
            FUN_004064f0(uVar35);
            uVar35 = FUN_004a00a0();
            FUN_004064f0();
            uVar11 = FUN_004a0320();
            FUN_004064f0(local_174,iVar4,local_15c,uVar11,uVar32,uVar35);
            FUN_004a0500();
            FUN_004064f0();
            uVar32 = FUN_004a03c0();
            FUN_004064f0(uVar32);
            uVar32 = FUN_004a0460();
            FUN_004064f0(local_164,local_16c,local_168,uVar32);
            FUN_004a01e0();
            pCVar3 = (CUser *)FUN_004064f0();
            CUser::GetId(pCVar3);
            FUN_00447150(&DAT_008ff138,6,
                         L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%d,,,%s,%s,,,",0x32a,
                         extraout_EAX_00);
          }
        }
        if (local_174 - iVar4 < 2) goto LAB_0046a0e1;
        if (iVar5 == local_170) {
          if (9 < iVar4) {
            iVar1 = FUN_004064f0();
            uVar32 = *(undefined4 *)(iVar1 + 0x55c);
            FUN_004064f0();
            uVar35 = FUN_004a0140();
            FUN_004064f0(uVar35);
            uVar35 = FUN_004a00a0();
            FUN_004064f0();
            uVar11 = FUN_004a0320();
            FUN_004064f0(local_174,iVar4,local_15c,uVar11,uVar32,uVar35);
            FUN_004a0500();
            FUN_004064f0();
            uVar32 = FUN_004a03c0();
            FUN_004064f0(uVar32);
            uVar32 = FUN_004a0460();
            FUN_004064f0(local_164,local_16c,local_168,uVar32);
            FUN_004a01e0();
            pCVar3 = (CUser *)FUN_004064f0();
            CUser::GetId(pCVar3);
            FUN_00447150(&DAT_008ff138,8,
                         L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%d,,,%s,%s,,,",0x58d,
                         extraout_EAX_01);
          }
          goto LAB_0046a0e1;
        }
LAB_0046a0eb:
        if (local_140 == local_158) {
          iVar34 = 2;
          iVar1 = iVar5;
          pCVar3 = (CUser *)FUN_004064f0();
          local_140 = CUser::GetUserLog(pCVar3,iVar34,iVar1);
          iVar1 = FUN_004064f0();
          DVar9 = GetTickCount();
          uVar12 = (DVar9 - *(int *)(iVar1 + 0x534)) / 1000;
          iVar1 = FUN_004064f0();
          uVar10 = *(int *)(iVar1 + 0x550) + uVar12;
          iVar13 = uVar10 - local_140;
          iVar22 = 2;
          iVar1 = iVar5;
          iVar34 = local_170;
          pCVar3 = (CUser *)FUN_004064f0();
          CUser::AddUserLog(pCVar3,iVar22,iVar1,iVar34,uVar10,uVar12);
          iVar1 = FUN_004064f0();
          uVar32 = *(undefined4 *)(iVar1 + 0x55c);
          FUN_004064f0();
          uVar35 = FUN_004a0140();
          FUN_004064f0(uVar35);
          uVar35 = FUN_004a00a0();
          FUN_004064f0();
          uVar11 = FUN_004a0320();
          FUN_004064f0(local_174,iVar5,iVar13,uVar11,uVar32,uVar35);
          FUN_004a0500();
          FUN_004064f0();
          uVar32 = FUN_004a03c0();
          FUN_004064f0(uVar32);
          uVar32 = FUN_004a0460();
          FUN_004064f0(local_164,local_16c,local_168,uVar32);
          FUN_004a01e0();
          pCVar3 = (CUser *)FUN_004064f0();
          CUser::GetId(pCVar3);
          FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%d,,,%s,%s,,,",
                       0x330,extraout_EAX_02);
        }
      }
      local_44._0_1_ = 2;
      FUN_004072b0();
      local_44 = CONCAT31(local_44._1_3_,1);
      FUN_004072b0();
      uVar10 = *(uint *)(local_e8 + 8);
      goto LAB_0046a313;
    }
    FUN_00447150(&DAT_008ff138,2,L"Character save error. Cannot find user. id[%d]",local_160);
    local_44 = CONCAT31(local_44._1_3_,1);
    FUN_004072b0();
  }
  uVar10 = *(uint *)(iVar1 + 8);
LAB_0046a313:
  *(int *)(&DAT_008ea678 + uVar10 * 4) = *(int *)(&DAT_008ea678 + uVar10 * 4) + -1;
  ExceptionList = local_4c;
  return uVar10 & 0xffffff00;
}

