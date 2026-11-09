// static bool AuthRequestAboutToPlay(CDBSocket *socket, const unsigned char *packet) @ 0x58df50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* static bool AuthRequestAboutToPlay(CDBSocket *socket, const unsigned char *packet) */

longlong AuthRequestAboutToPlay(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  longlong *plVar3;
  CIOSocket *this;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined8 *puVar10;
  undefined8 **ppuVar11;
  longlong lVar12;
  ulonglong uVar13;
  char *pcVar14;
  undefined4 uVar17;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined4 *puVar18;
  undefined4 uVar20;
  undefined8 uVar19;
  uint *puVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  char local_118 [4];
  uint local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  uint local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8 [2];
  longlong *local_f0;
  undefined8 *local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  uint local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8 [2];
  char local_a0 [16];
  WCHAR local_90 [16];
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 local_50;
  
  local_50 = 0xfffffffffffffffe;
  if ((DAT_011120d4 & 1) == 0) {
    DAT_011120d4 = DAT_011120d4 | 1;
    _DAT_011120d0 = FUN_00401500(u_static_bool_AuthRequestAboutToPl_009dd900);
  }
  uVar13 = (ulonglong)_tls_index;
  lVar12 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar12 * 4);
  *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar6) * 8) =
       u_static_bool_AuthRequestAboutToPl_009dd900;
  local_114 = 0;
  local_90[0] = L'\0';
  local_90[1] = L'\0';
  local_90[2] = L'\0';
  local_90[3] = L'\0';
  local_90[4] = L'\0';
  local_90[5] = L'\0';
  local_90[6] = L'\0';
  local_90[7] = L'\0';
  local_90[8] = L'\0';
  local_90[9] = L'\0';
  local_90[10] = L'\0';
  local_90[0xb] = L'\0';
  local_90[0xc] = L'\0';
  local_90[0xd] = L'\0';
  local_90[0xe] = L'\0';
  local_10c = 0;
  local_104 = 0;
  local_100 = 0;
  local_108 = 0;
  local_118[0] = '\0';
  local_110 = 0;
  local_f8[0] = 0;
  local_fc = 0;
  puVar9 = &local_100;
  puVar21 = &local_104;
  puVar18 = &local_10c;
  pcVar14 = local_a0;
  uVar7 = Disassemble(param_2,s_dsddd_009dd8f4,&local_114,0xf,pcVar14,puVar18,puVar21,puVar9);
  uVar17 = (undefined4)((ulonglong)pcVar14 >> 0x20);
  uVar20 = (undefined4)((ulonglong)puVar18 >> 0x20);
  uVar5 = (undefined4)((ulonglong)puVar21 >> 0x20);
  uVar23 = (undefined4)((ulonglong)puVar9 >> 0x20);
  uVar7 = Disassemble(uVar7,&DAT_0098684c,&local_108);
  uVar7 = Disassemble(uVar7,&DAT_0098d7b8,local_118,&local_110);
  if (DAT_00c6b878 == '\0') {
    local_118[0] = '\0';
    local_110 = 0;
  }
  uVar22 = CONCAT44(uVar5,(int)local_118[0]);
  uVar19 = CONCAT44(uVar20,local_10c);
  uVar15 = CONCAT44(uVar17,local_108);
  FUN_0064dc60(&DAT_06f90a90,3,u_account__S__stat__d__left_time___009dd860,local_a0,uVar15,uVar19,
               uVar22,CONCAT44(uVar23,local_110));
  uVar20 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar5 = (undefined4)((ulonglong)uVar22 >> 0x20);
  uVar17 = (undefined4)((ulonglong)uVar15 >> 0x20);
  Disassemble(uVar7,&DAT_00981c10,local_f8,&local_fc);
  FUN_00627d10(&DAT_0e8a84c8,u___DBSocket_cpp_009cd220,0x42c0);
  puVar4 = DAT_0e768540;
  cVar1 = *(char *)((longlong)DAT_0e768540[1] + 0x29);
  puVar8 = (undefined8 *)DAT_0e768540[1];
  local_68 = DAT_0e768540;
  while (puVar10 = puVar8, cVar1 == '\0') {
    if (*(uint *)(puVar10 + 3) < local_114) {
      puVar8 = (undefined8 *)puVar10[2];
      puVar10 = local_68;
    }
    else {
      puVar8 = (undefined8 *)*puVar10;
    }
    cVar1 = *(char *)((longlong)puVar8 + 0x29);
    local_68 = puVar10;
  }
  local_70 = &DAT_0e768538;
  if ((local_68 == DAT_0e768540) || (local_114 < *(uint *)(local_68 + 3))) {
    local_58 = DAT_0e768540;
    local_60 = &DAT_0e768538;
    ppuVar11 = &local_60;
  }
  else {
    ppuVar11 = &local_70;
  }
  plVar3 = *ppuVar11;
  local_e8 = ppuVar11[1];
  local_f0 = plVar3;
  if ((plVar3 == (longlong *)0x0) || (plVar3 != &DAT_0e768538)) {
    uVar17 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  puVar8 = local_e8;
  if (local_e8 != puVar4) {
    if (plVar3 == (longlong *)0x0) {
      uVar17 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if (puVar8 == (undefined8 *)plVar3[1]) {
      uVar17 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    this = (CIOSocket *)puVar8[4];
    if (*(int *)(this + 0x19c) != 4) {
      AuthPlayFail(0x10488e0);
      FUN_00410920(this,0x1a5);
      CSocket::Send((CSocket *)this,&DAT_0098d7b8,0xaf,1);
      uVar15 = CONCAT44(uVar5,*(undefined4 *)(this + 0x154));
      uVar7 = CONCAT44(uVar20,*(undefined4 *)(this + 0x450));
      uVar16 = CONCAT44(uVar17,0x42da);
      FUN_0064dc60(&DAT_06f90a90,0,u___S___d_Kick___d___d___s__009dd778,s___DBSocket_cpp_009cf168,
                   uVar16,uVar7,uVar15,this + 0x420);
      uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
      uVar20 = (undefined4)((ulonglong)uVar15 >> 0x20);
      CIOSocket::Close(this);
      if (local_114 != *(uint *)(this + 0x450)) {
        uVar15 = CONCAT44(uVar20,*(uint *)(this + 0x450));
        uVar7 = CONCAT44(uVar17,local_114);
        uVar16 = CONCAT44((int)(uVar16 >> 0x20),0x42de);
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d_account_map_error__erase_009dd7b0,
                     s___DBSocket_cpp_009cf168,uVar16,uVar7,uVar15,this + 0x420);
        uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
        uVar20 = (undefined4)((ulonglong)uVar15 >> 0x20);
        local_b8 = local_114;
        FUN_00586d50(&DAT_0e768538,&local_b8);
      }
      FUN_00479090(&DAT_0e587120,&local_f0,local_114);
      if (local_f0 != (longlong *)0x0) {
        lVar12 = local_f0[0xb1];
        uVar5 = (**(code **)(*local_f0 + 0x778))();
        uVar16 = CONCAT44((int)(uVar16 >> 0x20),0x42e5);
        FUN_0064dc60(&DAT_06f90a90,0,u___S___d_Kick___d___d___s__009dd778,s___DBSocket_cpp_009cf168,
                     uVar16,CONCAT44(uVar17,uVar5),
                     CONCAT44(uVar20,*(undefined4 *)((longlong)local_f0 + 0x24)),lVar12 + 200);
        if (local_f0 == (longlong *)0x0) {
          uVar16 = CONCAT44((int)(uVar16 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,uVar16);
          FUN_005b8e30(2);
        }
        if (local_f0[0x4ce] != 0) {
          FUN_00410920(local_f0[0x4ce],0x1a5);
          if (local_f0 == (longlong *)0x0) {
            uVar16 = CONCAT44((int)(uVar16 >> 0x20),0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar16);
            FUN_005b8e30(2);
          }
          CSocket::Send((CSocket *)local_f0[0x4ce],&DAT_0098d7b8,0xaf,1);
          if (local_f0 == (longlong *)0x0) {
            uVar16 = CONCAT44((int)(uVar16 >> 0x20),0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar16);
            FUN_005b8e30(2);
          }
          CIOSocket::Close((CIOSocket *)local_f0[0x4ce]);
        }
      }
      FUN_00628010(&DAT_0e8a84c8,u___DBSocket_cpp_009cd220,0x42ee);
      if (local_f0 != (longlong *)0x0) {
        (**(code **)*local_f0)
                  (local_f0,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                   (ulonglong)local_e8 & 0xffffffff,uVar16 & 0xffffffffffffff00);
      }
      iVar6 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) + -1;
      return (ulonglong)(uint7)(int7)(int3)((uint)iVar6 >> 8) << 8;
    }
    uVar2 = *(uint *)(this + 0x450);
    if (local_114 == uVar2) {
      FUN_0064dc60(&DAT_06f90a90,0,u_Cannot_kick___d___s__009dd828,uVar2,this + 0x420);
      AuthPlayFail(0x10488e0);
      FUN_00628010(&DAT_0e8a84c8,u___DBSocket_cpp_009cd220,0x42cc);
      iVar6 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) + -1;
      return (ulonglong)(uint7)(int7)(int3)((uint)iVar6 >> 8) << 8;
    }
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d_account_map_error__erase_009dd7b0,
                 s___DBSocket_cpp_009cf168,CONCAT44(uVar17,0x42d1),CONCAT44(uVar20,local_114),
                 CONCAT44(uVar5,uVar2),this + 0x420);
    local_b4 = local_114;
    FUN_00586d50(&DAT_0e768538,&local_b4);
  }
  FUN_00628010(&DAT_0e8a84c8,u___DBSocket_cpp_009cd220,0x42f2);
  puVar8 = DAT_0e6c7148;
  if (DAT_01557e1c + -1 < DAT_01557e0c) {
    if ((local_104 & 0x30) == 0) {
      if (DAT_0e6c7150 < DAT_0e6c7148) {
        FUN_00912aa0(0,0,0,0,0);
      }
      while( true ) {
        puVar4 = DAT_0e6c7150;
        if (DAT_0e6c7150 < DAT_0e6c7148) {
          FUN_00912aa0(0,0,0,0,0);
        }
        if (puVar8 == puVar4) {
          AuthPlayFail(0x10488e0);
          AnsiToUnicode(local_a0,0xe,local_90,0xe);
          FUN_0064dc60(&DAT_06f90a90,6,u__d___d__________d__d__d__d__d__d_009dd720,0x343,local_114,
                       local_114,DAT_01557e0c,DAT_01557e1c,local_108,local_10c,local_100,local_90);
          goto LAB_0058ebb7;
        }
        if (DAT_0e6c7150 <= puVar8) {
          FUN_00912aa0(0,0,0,0,0);
        }
        iVar6 = FUN_009199b0(*puVar8);
        if (iVar6 == 0) break;
        if (DAT_0e6c7150 <= puVar8) {
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar8 = puVar8 + 1;
      }
      local_d0 = 0;
      local_e0 = local_100;
      local_dc = local_10c;
      local_d8 = local_108;
      local_d4 = local_104;
      local_cc = CONCAT31(local_cc._1_3_,local_118[0]);
      local_c8 = local_110;
      local_c4 = local_f8[0];
      local_c0 = local_fc;
      FUN_007819c0(&DAT_01110c98,u___DBSocket_cpp_009cd220,0x4350);
      local_ac = local_114;
      puVar9 = (undefined4 *)FUN_00588e30(&DAT_01110c48,&local_ac);
      *puVar9 = local_e0;
      puVar9[1] = local_dc;
      puVar9[2] = local_d8;
      puVar9[3] = local_d4;
      puVar9[4] = local_d0;
      puVar9[5] = local_cc;
      puVar9[6] = local_c8;
      puVar9[7] = local_c4;
      puVar9[8] = local_c0;
      FUN_00781de0(&DAT_01110c98);
      if (DAT_00c6b664 == 1) {
        AuthRequestAgeKoreanStyle();
      }
      else {
        FUN_0053ea30(&DAT_010488e0,local_114);
      }
      iVar6 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) + -1;
      lVar12 = (ulonglong)(uint7)(int7)(int3)((uint)iVar6 >> 8) << 8;
    }
    else {
      local_d0 = 0;
      local_e0 = local_100;
      local_dc = local_10c;
      local_d8 = local_108;
      local_d4 = local_104;
      local_cc = CONCAT31(local_cc._1_3_,local_118[0]);
      local_c8 = local_110;
      local_c4 = local_f8[0];
      local_c0 = local_fc;
      FUN_007819c0(&DAT_01110c98,u___DBSocket_cpp_009cd220,0x4331);
      local_b0 = local_114;
      puVar9 = (undefined4 *)FUN_00588e30(&DAT_01110c48,&local_b0);
      *puVar9 = local_e0;
      puVar9[1] = local_dc;
      puVar9[2] = local_d8;
      puVar9[3] = local_d4;
      puVar9[4] = local_d0;
      puVar9[5] = local_cc;
      puVar9[6] = local_c8;
      puVar9[7] = local_c4;
      puVar9[8] = local_c0;
      FUN_00781de0(&DAT_01110c98);
      if (DAT_00c6b664 == 1) {
        AuthRequestAgeKoreanStyle();
      }
      else {
        FUN_0053ea30(&DAT_010488e0,local_114);
      }
      iVar6 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) + -1;
      lVar12 = (ulonglong)(uint7)(int7)(int3)((uint)iVar6 >> 8) << 8;
    }
  }
  else {
    local_d0 = 0;
    local_e0 = local_100;
    local_dc = local_10c;
    local_d8 = local_108;
    local_d4 = local_104;
    local_cc = CONCAT31(local_cc._1_3_,local_118[0]);
    local_c8 = local_110;
    local_c4 = local_f8[0];
    local_c0 = local_fc;
    FUN_007819c0(&DAT_01110c98,u___DBSocket_cpp_009cd220,0x4300);
    local_a8[0] = local_114;
    puVar9 = (undefined4 *)FUN_00588e30(&DAT_01110c48,local_a8);
    *puVar9 = local_e0;
    puVar9[1] = local_dc;
    puVar9[2] = local_d8;
    puVar9[3] = local_d4;
    puVar9[4] = local_d0;
    puVar9[5] = local_cc;
    puVar9[6] = local_c8;
    puVar9[7] = local_c4;
    puVar9[8] = local_c0;
    FUN_00781de0(&DAT_01110c98);
    if ((local_104 & 0x30) == 0) {
      if (DAT_00c6b638 < 1) {
        if (DAT_00c6b664 == 1) {
          AuthRequestAgeKoreanStyle();
        }
        else {
          FUN_0053ea30(&DAT_010488e0,local_114);
        }
      }
      else {
        FUN_0052df80(&DAT_010488e0,local_114);
      }
    }
    else if (DAT_00c6b664 == 1) {
      AuthRequestAgeKoreanStyle();
    }
    else {
      FUN_0053ea30(&DAT_010488e0,local_114);
    }
LAB_0058ebb7:
    iVar6 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar6 * 4) + -1;
    lVar12 = (ulonglong)(uint7)(int7)(int3)((uint)iVar6 >> 8) << 8;
  }
  return lVar12;
}

