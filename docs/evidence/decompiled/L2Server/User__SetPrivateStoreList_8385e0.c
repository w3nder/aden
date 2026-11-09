// int User::SetPrivateStoreList(const unsigned char* packet) @ 0x8385e0 (L2Server.exe)

/* WARNING: Removing unreachable block (ram,0x00838dca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::SetPrivateStoreList(const unsigned char* packet) */

undefined8 __thiscall User::SetPrivateStoreList(User *this,undefined8 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  longlong *plVar3;
  CSocket *pCVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  HANDLE hFileMappingObject;
  LPVOID pvVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  longlong lVar17;
  longlong *plVar18;
  undefined8 *puVar19;
  bool bVar20;
  undefined8 *puVar21;
  uint uVar22;
  ulonglong uVar23;
  int iVar24;
  undefined2 *puVar25;
  int *in_stack_fffffffffffffdd8;
  undefined4 uVar28;
  ulonglong uVar26;
  undefined4 uVar29;
  uint *puVar27;
  undefined8 in_stack_fffffffffffffde0;
  int local_1b8;
  int local_1b4;
  uint local_1b0 [2];
  longlong *local_1a8;
  undefined4 local_1a0;
  undefined4 local_198;
  int local_194;
  int local_190 [2];
  undefined8 *local_188;
  undefined4 local_180;
  undefined4 local_178;
  undefined4 local_174;
  undefined1 local_170 [8];
  undefined2 local_168;
  undefined6 uStack_166;
  longlong local_158;
  ulonglong local_150;
  undefined8 local_148;
  undefined1 local_140 [8];
  undefined2 local_138;
  undefined6 uStack_136;
  longlong local_128;
  ulonglong local_120;
  uint local_118 [2];
  undefined4 *local_110;
  undefined **local_108;
  undefined4 local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  undefined1 local_e0 [8];
  undefined2 local_d8;
  undefined6 uStack_d6;
  undefined8 local_c8;
  ulonglong local_c0;
  undefined1 local_b8 [8];
  undefined2 local_b0;
  undefined6 uStack_ae;
  undefined8 local_a0;
  ulonglong local_98;
  undefined8 local_90;
  undefined1 local_88 [8];
  void *local_80;
  ulonglong local_68;
  undefined1 local_60 [16];
  undefined1 local_50 [32];
  
  local_90 = 0xfffffffffffffffe;
  if ((DAT_0e6c7af8 & 1) == 0) {
    DAT_0e6c7af8 = DAT_0e6c7af8 | 1;
    _DAT_0e6c7af4 = FUN_00401500(u_int_User__SetPrivateStoreList_co_00a84e50);
  }
  uVar23 = (ulonglong)_tls_index;
  lVar17 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar17 * 4);
  *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar7) * 8) =
       u_int_User__SetPrivateStoreList_co_00a84e50;
  iVar24 = 0;
  local_178 = 0;
  local_1b8 = 0;
  uVar10 = ::Disassemble(param_2,&DAT_00981c10,&local_178,&local_1b8);
  local_148 = uVar10;
  iVar7 = (**(code **)(*(longlong *)this + 0x548))(this);
  if ((iVar7 < local_1b8) || (local_1b8 < 1)) {
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x15b);
    SendPrivateStoreManageList(this,*(undefined8 *)(this + 0x2670));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    lVar17 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) *
             0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar17)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + lVar17) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 8 + lVar17)
         = 0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x10 + lVar17)
         = u___User_cpp_00a7b5c8;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x18 + lVar17) = 0x26d2;
    LOCK();
    *(int *)(&DAT_01160390 + lVar17) = *(int *)(&DAT_01160390 + lVar17) + 1;
    UNLOCK();
    CSharedRWLock::WriteLock(*(void **)(this + 0x5a8));
    local_120 = 7;
    local_128 = 0;
    local_138 = 0;
    local_150 = 7;
    local_158 = 0;
    local_168 = 0;
    bVar20 = true;
    uVar22 = 0;
    iVar7 = 0;
    if (0 < local_1b8) {
      do {
        local_174 = 0;
        local_194 = 0;
        local_190[0] = 0;
        in_stack_fffffffffffffdd8 = local_190;
        uVar10 = ::Disassemble(uVar10,&DAT_00981748,&local_174,&local_194,in_stack_fffffffffffffdd8)
        ;
        uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffde0 >> 0x20);
        if (local_194 < 1) {
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x15b);
          FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreList_requ_00a84dd0,
                       s___User_cpp_00a7b420,0x26e7,CONCAT44(uVar28,local_194));
          goto LAB_00838c77;
        }
        if (local_190[0] < 1) {
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x15c);
          FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreList_requ_00a84d50,
                       s___User_cpp_00a7b420,0x26ef,CONCAT44(uVar28,local_190[0]));
          goto LAB_00838c77;
        }
        uVar22 = uVar22 + local_190[0] * local_194;
        FUN_0080ca30(&local_188,local_174);
        if (local_188 == (undefined8 *)0x0) {
          uVar26 = CONCAT44((int)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20),0x26f9);
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__CItem__FindObjectSP_Fai_00a82370,
                       u___User_cpp_00a7b5c8,uVar26);
          if (local_188 != (undefined8 *)0x0) {
            (**(code **)*local_188)
                      (local_188,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_180,
                       uVar26 & 0xffffffffffffff00);
          }
          goto LAB_00838c77;
        }
        cVar6 = FUN_006119d0(this + 0x5a0,*(undefined4 *)(local_188[6] + 0x28));
        uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20);
        if (cVar6 == '\0') {
          uVar26 = CONCAT44(uVar28,0x2700);
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__CItem__FindObjectSP_Fai_00a82370,
                       u___User_cpp_00a7b5c8,uVar26);
          if (local_188 != (undefined8 *)0x0) {
            (**(code **)*local_188)
                      (local_188,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_180,
                       uVar26 & 0xffffffffffffff00);
          }
          goto LAB_00838c77;
        }
        if (local_188 == (undefined8 *)0x0) {
          in_stack_fffffffffffffdd8 = (int *)CONCAT44(uVar28,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffdd8);
          FUN_005b8e30(2);
        }
        uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20);
        if (*(int *)(local_188[6] + 0x70) == 0x39) {
          uVar26 = CONCAT44(uVar28,0x2707);
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__private_store__try_hack_00a84d00,
                       u___User_cpp_00a7b5c8,uVar26);
          if (local_188 != (undefined8 *)0x0) {
            (**(code **)*local_188)
                      (local_188,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_180,
                       uVar26 & 0xffffffffffffff00);
          }
          goto LAB_00838c77;
        }
        if (2000000000 < uVar22) {
          in_stack_fffffffffffffdd8 = (int *)CONCAT44(uVar28,10000);
          FUN_0064dc60(&DAT_06f90a90,2,u_invalid_amount_at_file__s___line_00a16b40,
                       u___User_cpp_00a7b5c8,in_stack_fffffffffffffdd8);
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x15c);
          bVar20 = false;
        }
        if (local_188 == (undefined8 *)0x0) {
          in_stack_fffffffffffffdd8 =
               (int *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffdd8);
          FUN_005b8e30(2);
        }
        pbVar11 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)IntToXStr(local_b8,*(undefined4 *)(local_188[6] + 0x70));
        FID_conflict_assign(local_170,pbVar11,0,0xffffffffffffffff);
        if (7 < local_98) {
          free((void *)CONCAT62(uStack_ae,local_b0));
        }
        local_98 = 7;
        local_a0 = 0;
        local_b0 = 0;
        if ((ulonglong)(local_128 + local_158) < 200) {
          uVar12 = FUN_0060e1b0(local_e0,local_170,&DAT_0097b934);
          FUN_00411a10(local_140,uVar12,0,0xffffffffffffffff);
          if (7 < local_c0) {
            free((void *)CONCAT62(uStack_d6,local_d8));
          }
          local_c0 = 7;
          local_c8 = 0;
          local_d8 = 0;
        }
        if (local_188 != (undefined8 *)0x0) {
          in_stack_fffffffffffffdd8 =
               (int *)((ulonglong)in_stack_fffffffffffffdd8 & 0xffffffffffffff00);
          (**(code **)*local_188)
                    (local_188,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_180,
                     in_stack_fffffffffffffdd8);
          local_188 = (undefined8 *)0x0;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_1b8);
      if (!bVar20) {
LAB_00838c77:
        lVar17 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158)
                 * 0x4e208;
        if (*(int *)(&DAT_01160390 + lVar17) == 0) {
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                       u_Inventory_WriteUnlock_0098b900,*(undefined8 *)(this + 0x5a8));
        }
        LOCK();
        *(int *)(&DAT_01160390 + lVar17) = *(int *)(&DAT_01160390 + lVar17) + -1;
        UNLOCK();
        *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + lVar17)
             = 0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 8 + lVar17) = 0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x10 + lVar17) = 0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x18 + lVar17) = 0;
        CSharedRWLock::Done(*(void **)(this + 0x5a8));
        SendPrivateStoreManageList(this,*(undefined8 *)(this + 0x2670));
        if (7 < local_150) {
          free((void *)CONCAT62(uStack_166,local_168));
        }
        local_150 = 7;
        local_158 = 0;
        local_168 = 0;
        if (7 < local_120) {
          free((void *)CONCAT62(uStack_136,local_138));
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                                       0x4c158) * 4) + -1;
        return 0;
      }
    }
    uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20);
    if (*(longlong *)(this + 0x26c8) != 0) {
      plVar18 = (longlong *)**(undefined8 **)(this + 0x26c0);
      while (plVar18 != *(longlong **)(this + 0x26c0)) {
        if (plVar18 == *(longlong **)(this + 0x26c0)) {
          in_stack_fffffffffffffdd8 = (int *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        free((void *)plVar18[4]);
        if (*(char *)((longlong)plVar18 + 0x29) == '\0') {
          plVar3 = (longlong *)plVar18[2];
          if (*(char *)((longlong)plVar3 + 0x29) == '\0') {
            cVar6 = *(char *)(*plVar3 + 0x29);
            plVar18 = plVar3;
            plVar3 = (longlong *)*plVar3;
            while (cVar6 == '\0') {
              cVar6 = *(char *)(*plVar3 + 0x29);
              plVar18 = plVar3;
              plVar3 = (longlong *)*plVar3;
            }
          }
          else {
            cVar6 = *(char *)(plVar18[1] + 0x29);
            plVar5 = (longlong *)plVar18[1];
            plVar3 = plVar18;
            while ((plVar18 = plVar5, cVar6 == '\0' && (plVar3 == (longlong *)plVar18[2]))) {
              cVar6 = *(char *)(plVar18[1] + 0x29);
              plVar5 = (longlong *)plVar18[1];
              plVar3 = plVar18;
            }
          }
        }
        else {
          in_stack_fffffffffffffdd8 = (int *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
      }
      cVar6 = *(char *)((longlong)*(longlong **)(*(longlong *)(this + 0x26c0) + 8) + 0x29);
      plVar18 = *(longlong **)(*(longlong *)(this + 0x26c0) + 8);
      while (uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffdd8 >> 0x20), cVar6 == '\0') {
        FUN_006756e0(this + 0x26b8,plVar18[2]);
        plVar3 = (longlong *)*plVar18;
        if (plVar18 != (longlong *)0x0) {
          FUN_0066e730(&DAT_01557e00,plVar18);
        }
        plVar18 = plVar3;
        cVar6 = *(char *)((longlong)plVar3 + 0x29);
      }
      *(longlong *)(*(longlong *)(this + 0x26c0) + 8) = *(longlong *)(this + 0x26c0);
      *(undefined8 *)(this + 0x26c8) = 0;
      *(undefined8 *)*(undefined8 *)(this + 0x26c0) = *(undefined8 *)(this + 0x26c0);
      *(longlong *)(*(longlong *)(this + 0x26c0) + 0x10) = *(longlong *)(this + 0x26c0);
    }
    uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffde0 >> 0x20);
    if (0 < local_1b8) {
      do {
        puVar21 = (undefined8 *)0x0;
        local_198 = 0;
        local_1b4 = 0;
        local_1b0[0] = 0;
        puVar27 = local_1b0;
        local_148 = ::Disassemble(local_148,&DAT_00981748,&local_198,&local_1b4,puVar27);
        uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffde0 >> 0x20);
        if (local_1b4 < 1) {
          pCVar4 = *(CSocket **)(this + 0x2670);
          if ((DAT_00c01a2c & 1) == 0) {
            DAT_00c01a2c = DAT_00c01a2c | 1;
            if (DAT_01557e30 == (undefined8 *)0x0) {
              puVar13 = (undefined8 *)FUN_00912d80(0x20);
              if (puVar13 != (undefined8 *)0x0) {
                uVar28 = 0;
                hFileMappingObject =
                     CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                        0x2ae1f0,u_L2SERVER_SHARED_GUARD_00977230);
                *puVar13 = hFileMappingObject;
                pvVar14 = MapViewOfFile(hFileMappingObject,2,0,0,0);
                puVar13[1] = pvVar14;
                FUN_00912310(pvVar14,0,0x2ae1f0);
                puVar13[2] = puVar13[1] + 0x2ab9e4;
                *(undefined4 *)(puVar13 + 3) = 0;
                puVar21 = puVar13;
              }
              DAT_01557e30 = puVar21;
            }
            puVar21 = DAT_01557e30;
            LOCK();
            piVar1 = (int *)(DAT_01557e30 + 3);
            iVar7 = *piVar1;
            *piVar1 = *piVar1 + 1;
            UNLOCK();
            iVar7 = iVar7 + 1;
            FUN_00912bd0((longlong)iVar7 * 400 + puVar21[1],200,
                         u_void_SendSystemMessage_unsigned_i_009799a0,0x2c);
            *(undefined2 *)((longlong)iVar7 * 400 + 0x58 + puVar21[1]) = 0;
            _DAT_00c01a28 = iVar7;
          }
          lVar17 = (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                           0x4c158);
          iVar7 = *(int *)(&DAT_01579d70 + lVar17 * 4);
          *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar7 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar7) * 8) =
               u_void_SendSystemMessage_unsigned_i_009799a0;
          uVar29 = 0;
          CSocket::Send(pCVar4,&DAT_00979998,100,0x15b,0);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                               0x4c158) * 4) + -1;
          in_stack_fffffffffffffde0 = CONCAT44(uVar28,local_1b4);
          puVar27 = (uint *)CONCAT44(uVar29,0x273b);
          FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreList_requ_00a84dd0,
                       s___User_cpp_00a7b420,puVar27,in_stack_fffffffffffffde0);
        }
        else if ((int)local_1b0[0] < 1) {
          pCVar4 = *(CSocket **)(this + 0x2670);
          if ((DAT_00c01a2c & 1) == 0) {
            DAT_00c01a2c = DAT_00c01a2c | 1;
            _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
          }
          lVar17 = (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                           0x4c158);
          iVar7 = *(int *)(&DAT_01579d70 + lVar17 * 4);
          *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar7 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar7) * 8) =
               u_void_SendSystemMessage_unsigned_i_009799a0;
          uVar29 = 0;
          CSocket::Send(pCVar4,&DAT_00979998,100,0x15c,0);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) +
                               0x4c158) * 4) + -1;
          in_stack_fffffffffffffde0 = CONCAT44(uVar28,local_1b0[0]);
          puVar27 = (uint *)CONCAT44(uVar29,0x2743);
          FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreList_requ_00a84d50,
                       s___User_cpp_00a7b420,puVar27,in_stack_fffffffffffffde0);
        }
        else {
          FUN_0080ca30(&local_1a8,local_198);
          if (local_1a8 == (longlong *)0x0) {
            puVar27 = (uint *)CONCAT44((int)((ulonglong)puVar27 >> 0x20),0x274a);
            FUN_0064dc60(&DAT_06f90a90,2,u___s___d__CItem__FindObjectSP_Fai_00a82370,
                         u___User_cpp_00a7b5c8,puVar27);
            if (local_1a8 != (longlong *)0x0) {
              puVar27 = (uint *)((ulonglong)puVar27 & 0xffffffffffffff00);
              (**(code **)*local_1a8)
                        (local_1a8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_1a0,
                         puVar27);
              local_1a8 = (longlong *)0x0;
            }
          }
          else {
            cVar6 = FUN_006119d0(this + 0x5a0,*(undefined4 *)(local_1a8[6] + 0x28));
            uVar28 = (undefined4)((ulonglong)puVar27 >> 0x20);
            if (cVar6 == '\0') {
              puVar27 = (uint *)CONCAT44(uVar28,0x2750);
              FUN_0064dc60(&DAT_06f90a90,2,u___s___d__CItem__FindObjectSP_Fai_00a82370,
                           u___User_cpp_00a7b5c8,puVar27);
              if (local_1a8 != (longlong *)0x0) {
                puVar27 = (uint *)((ulonglong)puVar27 & 0xffffffffffffff00);
                (**(code **)*local_1a8)
                          (local_1a8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_1a0,
                           puVar27);
                local_1a8 = (longlong *)0x0;
              }
            }
            else {
              if (local_1a8 == (longlong *)0x0) {
                puVar27 = (uint *)CONCAT44(uVar28,0x81);
                FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                             s_d__work_l2server_ThreadSafeLibra_00977160,puVar27);
                FUN_005b8e30(2);
              }
              lVar17 = local_1a8[6];
              uVar28 = *(undefined4 *)(lVar17 + 0x7c);
              uVar29 = *(undefined4 *)(lVar17 + 0x88);
              uVar8 = *(undefined4 *)(lVar17 + 0x84);
              uVar9 = (**(code **)(*local_1a8 + 0x2c8))();
              if (local_1a8 == (longlong *)0x0) {
                puVar27 = (uint *)CONCAT44((int)((ulonglong)puVar27 >> 0x20),0x81);
                FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                             s_d__work_l2server_ThreadSafeLibra_00977160,puVar27);
                FUN_005b8e30(2);
              }
              if (*(int *)(local_1a8[6] + 0x68) < local_1b4) {
                local_1b4 = *(int *)(local_1a8[6] + 0x68);
              }
              uVar2 = *(undefined4 *)(local_1a8[6] + 0x70);
              puVar15 = (undefined4 *)FUN_00912d80(0x24);
              if (puVar15 == (undefined4 *)0x0) {
                puVar15 = (undefined4 *)0x0;
              }
              else {
                puVar15[8] = 0;
                *puVar15 = local_198;
                puVar15[1] = uVar28;
                puVar15[2] = uVar29;
                puVar15[3] = uVar8;
                puVar15[4] = uVar9;
                puVar15[5] = local_1b4;
                puVar15[6] = uVar2;
                puVar15[7] = local_1b0[0];
              }
              if (local_1a8 == (longlong *)0x0) {
                puVar27 = (uint *)CONCAT44((int)((ulonglong)puVar27 >> 0x20),0x81);
                FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                             s_d__work_l2server_ThreadSafeLibra_00977160,puVar27);
                FUN_005b8e30(2);
              }
              uVar22 = *(uint *)((longlong)local_1a8 + 0x24);
              puVar21 = *(undefined8 **)(this + 0x26c0);
              bVar20 = true;
              cVar6 = *(char *)((longlong)puVar21[1] + 0x29);
              puVar13 = puVar21;
              puVar19 = (undefined8 *)puVar21[1];
              while (cVar6 == '\0') {
                bVar20 = (int)uVar22 < *(int *)(puVar19 + 3);
                if (bVar20) {
                  puVar16 = (undefined8 *)*puVar19;
                }
                else {
                  puVar16 = (undefined8 *)puVar19[2];
                }
                puVar13 = puVar19;
                puVar19 = puVar16;
                cVar6 = *(char *)((longlong)puVar16 + 0x29);
              }
              puVar19 = puVar13;
              local_118[0] = uVar22;
              local_110 = puVar15;
              if (bVar20 == false) {
LAB_00839585:
                if (*(int *)(puVar19 + 3) < (int)uVar22) {
                  puVar27 = local_118;
                  FUN_00883e70(this + 0x26b8,local_60,bVar20,puVar13,puVar27);
                }
              }
              else {
                if (puVar13 != (undefined8 *)*puVar21) {
                  if (*(char *)((longlong)puVar13 + 0x29) == '\0') {
                    puVar19 = (undefined8 *)*puVar13;
                    if (*(char *)((longlong)puVar19 + 0x29) == '\0') {
                      cVar6 = *(char *)((longlong)puVar19[2] + 0x29);
                      puVar21 = (undefined8 *)puVar19[2];
                      while (cVar6 == '\0') {
                        cVar6 = *(char *)((longlong)puVar21[2] + 0x29);
                        puVar19 = puVar21;
                        puVar21 = (undefined8 *)puVar21[2];
                      }
                    }
                    else {
                      cVar6 = *(char *)((longlong)puVar13[1] + 0x29);
                      puVar16 = (undefined8 *)puVar13[1];
                      puVar21 = puVar13;
                      while ((puVar19 = puVar16, cVar6 == '\0' &&
                             (puVar21 == (undefined8 *)*puVar19))) {
                        cVar6 = *(char *)((longlong)puVar19[1] + 0x29);
                        puVar16 = (undefined8 *)puVar19[1];
                        puVar21 = puVar19;
                      }
                      if (*(char *)((longlong)puVar21 + 0x29) != '\0') {
                        puVar27 = (uint *)0x0;
                        FUN_00912aa0(0,0,0,0,0);
                        puVar19 = puVar21;
                      }
                    }
                  }
                  else {
                    puVar19 = (undefined8 *)puVar13[2];
                    if (*(char *)((longlong)puVar19 + 0x29) != '\0') {
                      puVar27 = (uint *)0x0;
                      FUN_00912aa0(0,0,0,0,0);
                    }
                  }
                  goto LAB_00839585;
                }
                puVar27 = local_118;
                FUN_00883e70(this + 0x26b8,local_50,1,puVar13,puVar27);
              }
              if (local_1a8 == (longlong *)0x0) {
                uVar23 = (ulonglong)_tls_index;
              }
              else {
                puVar27 = (uint *)((ulonglong)puVar27 & 0xffffffffffffff00);
                (**(code **)*local_1a8)
                          (local_1a8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_1a0,
                           puVar27);
                local_1a8 = (longlong *)0x0;
                uVar23 = (ulonglong)_tls_index;
              }
            }
          }
        }
        uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffde0 >> 0x20);
        uVar28 = (undefined4)((ulonglong)puVar27 >> 0x20);
        iVar24 = iVar24 + 1;
      } while (iVar24 < local_1b8);
    }
    uVar10 = *(undefined8 *)(this + 0x5a8);
    lVar17 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar23 * 8) + 0x4c158) *
             0x4e208;
    if (*(int *)(&DAT_01160390 + lVar17) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Inventory_WriteUnlock_0098b900,uVar10);
      uVar28 = (undefined4)((ulonglong)uVar10 >> 0x20);
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar17) = *(int *)(&DAT_01160390 + lVar17) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + lVar17) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 8 + lVar17)
         = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x10 + lVar17) = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x18 + lVar17) = 0;
    CSharedRWLock::Done(*(void **)(this + 0x5a8));
    local_108 = &PTR_LAB_00a7b5e8;
    local_100 = 1;
    AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                  ASYNCHRONOUS_SERIALIZE_IMPL1,&local_108);
    *(undefined4 *)(this + 0x279c) = local_178;
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_f8);
    if (local_128 != 0) {
      pbVar11 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                 *)FUN_0060e170(local_140,local_88,0,local_128 + -1);
      FID_conflict_assign(local_140,pbVar11,0,0xffffffffffffffff);
      if (7 < local_68) {
        free(local_80);
      }
    }
    lVar17 = *(longlong *)(this + 0x588);
    puVar25 = &local_138;
    if (7 < local_120) {
      puVar25 = (undefined2 *)CONCAT62(uStack_136,local_138);
    }
    uVar8 = (**(code **)(*(longlong *)this + 0x778))();
    uVar9 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d__s____d__d___00a84c90,0x347,
                 CONCAT44(uVar28,uVar9),CONCAT44(uVar29,uVar8),(int)local_f8,(int)local_f0,
                 (int)local_e8,puVar25,*(undefined4 *)(lVar17 + 0xbc),*(undefined4 *)(lVar17 + 0xc4)
                 ,*(undefined4 *)(lVar17 + 0xc0),*(undefined4 *)(lVar17 + 0x444),1,
                 *(undefined4 *)(this + 0x279c),lVar17 + 200,this + 0x27fc);
    if (7 < local_150) {
      free((void *)CONCAT62(uStack_166,local_168));
    }
    local_150 = 7;
    local_158 = 0;
    local_168 = 0;
    if (7 < local_120) {
      free((void *)CONCAT62(uStack_136,local_138));
    }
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
  return 0;
}

