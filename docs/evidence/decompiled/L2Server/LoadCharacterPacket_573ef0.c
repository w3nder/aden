// static bool LoadCharacterPacket(CDBSocket *socket, const unsigned char *packet) @ 0x573ef0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* static bool LoadCharacterPacket(CDBSocket *socket, const unsigned char *packet) */

longlong LoadCharacterPacket(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  CSocket *pCVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 uVar14;
  SYSTEMTIME *pSVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined4 uVar15;
  CSocket *local_1f8;
  undefined4 local_1f0;
  uint local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  _SYSTEMTIME local_160;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined2 local_130;
  undefined6 uStack_12e;
  undefined2 uStack_128;
  undefined4 uStack_126;
  undefined2 uStack_122;
  undefined1 local_11c [4];
  undefined1 local_118 [4];
  undefined1 local_114 [4];
  undefined1 local_110 [4];
  undefined1 local_10c [4];
  undefined1 local_108 [4];
  undefined1 local_104 [4];
  undefined1 local_100 [4];
  undefined1 local_fc [4];
  undefined1 local_f8 [4];
  undefined1 local_f4 [4];
  undefined1 local_f0 [4];
  undefined1 local_ec [4];
  undefined1 local_e8 [4];
  undefined1 local_e4 [4];
  undefined1 local_e0 [4];
  undefined1 local_dc [4];
  undefined1 local_d8 [4];
  undefined1 local_d4 [4];
  undefined1 local_d0 [4];
  undefined1 local_cc [4];
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  undefined8 local_b8;
  undefined1 local_a8 [16];
  undefined1 local_98 [8];
  undefined1 local_90 [32];
  undefined1 local_70 [64];
  
  local_b8 = 0xfffffffffffffffe;
  if ((DAT_01111f14 & 1) == 0) {
    DAT_01111f14 = DAT_01111f14 | 1;
    _DAT_01111f10 = FUN_00401500(u_static_bool_LoadCharacterPacket__009d94b0);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_static_bool_LoadCharacterPacket__009d94b0;
  local_1e8 = 0;
  local_1cc = 0;
  local_140 = 0;
  local_138 = 0;
  local_150 = 0;
  local_1d8 = 0;
  local_170 = 0;
  local_178 = 0;
  local_180 = 0;
  local_188 = 0;
  local_190 = 0;
  local_198 = 0;
  local_1a0 = 0;
  local_1a8 = 0;
  local_1b0 = 0;
  local_1b8 = 0;
  local_1c0 = 0;
  local_1c8 = 0;
  local_1d0 = 0;
  local_1d4 = 0;
  local_18c = 0;
  local_144 = 0;
  local_194 = 0;
  local_16c = 0;
  local_19c = 0;
  local_13c = 0;
  local_1a4 = 0;
  local_174 = 0;
  local_1ac = 0;
  local_14c = 0;
  local_1b4 = 0;
  local_17c = 0;
  local_1bc = 0;
  local_134 = 0;
  local_1c4 = 0;
  local_184 = 0;
  local_1dc = 0;
  local_1e0 = 0;
  local_1e4 = 0;
  local_130 = 0;
  uStack_12e = 0;
  uStack_128 = 0;
  uStack_126 = 0;
  uStack_122 = 0;
  uVar15 = 0;
  puVar11 = &local_1e4;
  uVar4 = Disassemble(param_2,s_dddbd_009d949c,&local_1e0,&local_1e8,puVar11,0x10,&local_130,
                      &local_1dc);
  FUN_00479090(&DAT_0e6c8580,&local_1f8,local_1e0);
  if (local_1f8 == (CSocket *)0x0) {
    uVar13 = CONCAT44((int)((ulonglong)puVar11 >> 0x20),0x1e1);
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d_pUserSocket_is_NULL__009d9460,s___DBSocket_cpp_009cf168,
                 uVar13);
    if (local_1f8 != (CSocket *)0x0) {
      (*(code *)**(undefined8 **)local_1f8)
                (local_1f8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_1f0,
                 uVar13 & 0xffffffffffffff00);
    }
    iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1;
    lVar6 = (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
  }
  else {
    if (7 < local_1e8) {
      FUN_0064db10(&DAT_06f90a90,2,s_Too_many_Characters_on_1_account_009d9438);
      local_1e8 = 7;
    }
    if (local_1f8 == (CSocket *)0x0) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Null_UserSocket_009d9248);
      if (local_1f8 != (CSocket *)0x0) {
        (*(code *)**(undefined8 **)local_1f8)
                  (local_1f8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_1f0,
                   (ulonglong)puVar11 & 0xffffffffffffff00);
      }
      iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1;
      lVar6 = (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
    }
    else {
      if (0 < DAT_00c6b638) {
        uVar14 = (undefined4)((ulonglong)puVar11 >> 0x20);
        if (local_1f8[0x164] == (CSocket)0x0) {
          uVar5 = CONCAT44(uVar14,*(undefined4 *)(local_1f8 + 0x168));
          FUN_0064dc60(&DAT_06f90a90,3,u_prev2__account_id__d___week_play_009d9340,
                       *(undefined4 *)(local_1f8 + 0x450),uVar5,CONCAT44(uVar15,local_1e4));
          uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
          GetLocalTime(&local_160);
          if (local_1f8 == (CSocket *)0x0) {
            uVar5 = CONCAT44(uVar15,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar5);
            uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
            FUN_005b8e30(2);
          }
          cVar3 = FUN_00545150(local_1f8,&local_160);
          if (cVar3 != '\0') {
            if (local_1f8 == (CSocket *)0x0) {
              uVar5 = CONCAT44(uVar15,0x81);
              FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                           s_d__work_l2server_ThreadSafeLibra_00977160,uVar5);
              uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
              FUN_005b8e30(2);
            }
            FUN_0086c770(local_1f8,&local_160);
            if (local_1f8 == (CSocket *)0x0) {
              FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                           s_d__work_l2server_ThreadSafeLibra_00977160,CONCAT44(uVar15,0x81));
              FUN_005b8e30(2);
            }
            pSVar10 = &local_160;
            CDB::RequestSaveTimeLimitUsed
                      ((CDB *)&DAT_010488e0,&DAT_00976b04,0,*(int *)(local_1f8 + 0x450),pSVar10);
            uVar15 = (undefined4)((ulonglong)pSVar10 >> 0x20);
          }
        }
        else {
          local_1f8[0x164] = (CSocket)0x0;
          uVar5 = CONCAT44(uVar14,*(undefined4 *)(local_1f8 + 0x168));
          FUN_0064dc60(&DAT_06f90a90,3,u_prev__account_id__d___week_play_t_009d93c0,
                       *(undefined4 *)(local_1f8 + 0x450),uVar5,CONCAT44(uVar15,local_1e4));
          uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
          if (local_1f8 == (CSocket *)0x0) {
            uVar5 = CONCAT44(uVar15,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar5);
            uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
            FUN_005b8e30(2);
          }
          *(ulonglong *)(local_1f8 + 0x16c) = CONCAT62(uStack_12e,local_130);
          *(ulonglong *)(local_1f8 + 0x174) = CONCAT26(uStack_122,CONCAT42(uStack_126,uStack_128));
          GetLocalTime(&local_160);
          if (local_1f8 == (CSocket *)0x0) {
            uVar5 = CONCAT44(uVar15,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar5);
            uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
            FUN_005b8e30(2);
          }
          cVar3 = FUN_00545150(local_1f8,&local_160);
          if (cVar3 == '\0') {
            if (local_1f8 == (CSocket *)0x0) {
              uVar5 = CONCAT44(uVar15,0x81);
              FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                           s_d__work_l2server_ThreadSafeLibra_00977160,uVar5);
              uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
              FUN_005b8e30(2);
            }
            *(undefined4 *)(local_1f8 + 0x168) = local_1e4;
          }
          else {
            if (local_1f8 == (CSocket *)0x0) {
              uVar5 = CONCAT44(uVar15,0x81);
              FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                           s_d__work_l2server_ThreadSafeLibra_00977160,uVar5);
              uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
              FUN_005b8e30(2);
            }
            FUN_0086c770(local_1f8,&local_160);
            if (local_1f8 == (CSocket *)0x0) {
              FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                           s_d__work_l2server_ThreadSafeLibra_00977160,CONCAT44(uVar15,0x81));
              FUN_005b8e30(2);
            }
            pSVar10 = &local_160;
            CDB::RequestSaveTimeLimitUsed
                      ((CDB *)&DAT_010488e0,&DAT_00976b04,0,*(int *)(local_1f8 + 0x450),pSVar10);
            uVar15 = (undefined4)((ulonglong)pSVar10 >> 0x20);
          }
        }
        if (local_1f8 == (CSocket *)0x0) {
          uVar5 = CONCAT44(uVar15,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,uVar5);
          uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
          FUN_005b8e30(2);
        }
        pCVar2 = local_1f8;
        if (local_1f8 == (CSocket *)0x0) {
          uVar5 = CONCAT44(uVar15,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,uVar5);
          uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
          FUN_005b8e30(2);
        }
        puVar11 = (undefined4 *)CONCAT44(uVar15,*(undefined4 *)(pCVar2 + 0x168));
        FUN_0064dc60(&DAT_06f90a90,3,u_last__account_id__d___week_play_t_009d92c0,
                     *(undefined4 *)(local_1f8 + 0x450),puVar11,local_1e4);
      }
      lVar9 = 0x1e0;
      lVar6 = 0x1e0;
      do {
        if (local_1f8 == (CSocket *)0x0) {
          puVar11 = (undefined4 *)CONCAT44((int)((ulonglong)puVar11 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,puVar11);
          FUN_005b8e30(2);
        }
        uVar15 = (undefined4)((ulonglong)puVar11 >> 0x20);
        *(undefined4 *)(local_1f8 + lVar6) = 0;
        lVar6 = lVar6 + 4;
      } while (lVar6 < 0x1fc);
      uVar7 = 0;
      uVar5 = uVar4;
      if (local_1e8 != 0) {
        do {
          local_168 = 0;
          puVar11 = &local_148;
          uVar5 = Disassemble(uVar5,s_SdSddddddddddffddddddddddddddddd_009d9270,0x30,local_70,
                              puVar11,0x1e,local_90,local_f0,local_f8,local_100,local_108,local_110,
                              local_118,local_11c,local_e0,local_cc,local_d4,local_98,local_a8,
                              local_ec,local_dc,local_f4,local_e4,local_fc,local_e8,local_104,
                              local_c8,local_10c,local_d8,local_114,local_c0,local_d0,&local_150,
                              &local_1d8,&local_170,&local_178,&local_180,&local_188,&local_190,
                              &local_198,&local_1a0,&local_1a8,&local_1b0,&local_1b8,&local_1c0,
                              &local_1c8,&local_1d0,&local_1d4,&local_18c,&local_144,&local_194,
                              &local_16c,&local_19c,&local_13c,&local_1a4,&local_174,&local_1ac,
                              &local_14c,&local_1b4,&local_17c,&local_1bc,&local_134,&local_1c4,
                              &local_184,&local_1cc,&local_140);
          uVar15 = (undefined4)((ulonglong)puVar11 >> 0x20);
          if (local_1f8 == (CSocket *)0x0) {
            uVar12 = CONCAT44(uVar15,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar12);
            uVar15 = (undefined4)((ulonglong)uVar12 >> 0x20);
            FUN_005b8e30(2);
          }
          *(undefined4 *)(local_1f8 + lVar9) = local_148;
          uVar7 = uVar7 + 1;
          lVar9 = lVar9 + 4;
        } while (uVar7 < local_1e8);
      }
      if (local_1f8 == (CSocket *)0x0) {
        uVar5 = CONCAT44(uVar15,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar5);
        uVar15 = (undefined4)((ulonglong)uVar5 >> 0x20);
        FUN_005b8e30(2);
      }
      *(uint *)(local_1f8 + 0x41c) = local_1e8;
      uVar13 = CONCAT44(uVar15,local_1dc);
      CSocket::Send(local_1f8,&DAT_00978d50,0x13,local_1e8,uVar13,uVar4);
      if (local_1f8 == (CSocket *)0x0) {
        uVar13 = CONCAT44((int)(uVar13 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar13);
        FUN_005b8e30(2);
      }
      FUN_0085deb0(local_1f8,8);
      if (local_1f8 == (CSocket *)0x0) {
        uVar13 = CONCAT44((int)(uVar13 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar13);
        FUN_005b8e30(2);
      }
      uVar13 = uVar13 & 0xffffffffffffff00;
      (*(code *)**(undefined8 **)local_1f8)(local_1f8,s___DBSocket_cpp_009cf168,0x239,0x15,uVar13);
      if (local_1f8 != (CSocket *)0x0) {
        (*(code *)**(undefined8 **)local_1f8)
                  (local_1f8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_1f0,
                   uVar13 & 0xffffffffffffff00);
      }
      iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1;
      lVar6 = (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
    }
  }
  return lVar6;
}

