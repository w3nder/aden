// User::SetPrivateStoreBuyList(const unsigned char* packet) @ 0x839b50 (L2Server.exe)

/* WARNING: Removing unreachable block (ram,0x0083a2eb) */
/* WARNING: Removing unreachable block (ram,0x0083a8ed) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::SetPrivateStoreBuyList(const unsigned char* packet) */

void __thiscall User::SetPrivateStoreBuyList(User *this,undefined8 param_2)

{
  User *this_00;
  char cVar1;
  CSocket *pCVar2;
  longlong *plVar3;
  bool bVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  HANDLE hFileMappingObject;
  LPVOID pvVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *pbVar16;
  longlong lVar17;
  longlong *plVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  bool bVar21;
  uint uVar22;
  undefined8 *puVar23;
  int iVar24;
  undefined2 *puVar25;
  double dVar26;
  short *in_stack_fffffffffffffde8;
  undefined4 uVar29;
  short *psVar27;
  int *piVar28;
  int *in_stack_fffffffffffffdf0;
  undefined4 uVar32;
  uint *puVar30;
  undefined8 uVar31;
  int *in_stack_fffffffffffffdf8;
  undefined4 uVar33;
  short local_1a4 [2];
  short local_1a0 [2];
  int local_19c;
  short local_198 [2];
  int local_194;
  uint local_190;
  int local_18c;
  int local_188;
  short local_184 [2];
  int local_180;
  int local_17c;
  undefined1 local_178 [8];
  undefined2 local_170;
  undefined6 uStack_16e;
  longlong local_160;
  ulonglong local_158;
  undefined1 local_150 [8];
  undefined2 local_148;
  undefined6 uStack_146;
  longlong local_138;
  ulonglong local_130;
  undefined8 local_128;
  int local_120 [2];
  undefined4 *local_118;
  undefined **local_110;
  undefined4 local_108;
  double local_100;
  double local_f8;
  double local_f0;
  undefined1 local_e8 [8];
  undefined2 local_e0;
  undefined6 uStack_de;
  undefined8 local_d0;
  ulonglong local_c8;
  undefined1 local_c0 [8];
  undefined2 local_b8;
  undefined6 uStack_b6;
  undefined8 local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  undefined1 local_90 [8];
  void *local_88;
  ulonglong local_70;
  undefined1 local_68 [16];
  undefined1 local_58 [40];
  
  local_98 = 0xfffffffffffffffe;
  if ((DAT_0e6c7b00 & 1) == 0) {
    DAT_0e6c7b00 = DAT_0e6c7b00 | 1;
    _DAT_0e6c7afc = FUN_00401500(u_User__SetPrivateStoreBuyList_con_00a85240);
  }
  uVar20 = (ulonglong)_tls_index;
  lVar17 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar17 * 4);
  *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar6) * 8) =
       u_User__SetPrivateStoreBuyList_con_00a85240;
  local_19c = 0;
  iVar24 = 0;
  uVar10 = ::Disassemble(param_2,&DAT_0098684c,&local_19c);
  local_128 = uVar10;
  iVar6 = (**(code **)(*(longlong *)this + 0x550))(this);
  if ((iVar6 < local_19c) || (local_19c < 1)) {
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x15b);
    FUN_0081fda0(this,*(undefined8 *)(this + 0x2670));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    this_00 = this + 0x5a0;
    lVar17 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) *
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
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x18 + lVar17) = 0x2cee;
    LOCK();
    *(int *)(&DAT_01160390 + lVar17) = *(int *)(&DAT_01160390 + lVar17) + 1;
    UNLOCK();
    CSharedRWLock::WriteLock(*(void **)(this + 0x5a8));
    lVar17 = 0;
    bVar21 = true;
    bVar4 = true;
    uVar22 = *(uint *)(this + 0x5b0);
    local_158 = 7;
    local_160 = 0;
    local_170 = 0;
    local_130 = 7;
    local_138 = 0;
    local_148 = 0;
    iVar6 = 0;
    if (0 < local_19c) {
      while( true ) {
        local_17c = 0;
        local_198[0] = 0;
        local_184[0] = 0;
        local_18c = 0;
        local_180 = 0;
        in_stack_fffffffffffffdf8 = &local_180;
        in_stack_fffffffffffffdf0 = &local_18c;
        in_stack_fffffffffffffde8 = local_184;
        uVar10 = ::Disassemble(uVar10,s_dhhdd_00a85238,&local_17c,local_198,
                               in_stack_fffffffffffffde8,in_stack_fffffffffffffdf0,
                               in_stack_fffffffffffffdf8);
        uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffde8 >> 0x20);
        uVar32 = (undefined4)((ulonglong)in_stack_fffffffffffffdf0 >> 0x20);
        if (local_18c < 1) {
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x15b);
          in_stack_fffffffffffffdf0 = (int *)CONCAT44(uVar32,local_18c);
          in_stack_fffffffffffffde8 = (short *)CONCAT44(uVar29,0x2d07);
          FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreBuyList_r_00a85140,
                       s___User_cpp_00a7b420,in_stack_fffffffffffffde8,in_stack_fffffffffffffdf0);
          bVar21 = false;
          bVar4 = false;
          goto LAB_0083a037;
        }
        if (local_17c == 0x39) break;
        if (local_198[0] < 0) {
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x2b9);
          in_stack_fffffffffffffdf0 = (int *)CONCAT44(uVar32,(int)local_198[0]);
          in_stack_fffffffffffffde8 = (short *)CONCAT44(uVar29,0x2d19);
          FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreBuyList_r_00a850b0,
                       s___User_cpp_00a7b420,in_stack_fffffffffffffde8,in_stack_fffffffffffffdf0);
          bVar21 = false;
          bVar4 = false;
          goto LAB_0083a037;
        }
        if (local_184[0] < 0) {
          in_stack_fffffffffffffdf0 = (int *)CONCAT44(uVar32,(int)local_184[0]);
          in_stack_fffffffffffffde8 = (short *)CONCAT44(uVar29,0x2d20);
          FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreBuyList_r_00a85020,
                       s___User_cpp_00a7b420,in_stack_fffffffffffffde8,in_stack_fffffffffffffdf0);
          bVar21 = false;
          bVar4 = false;
          goto LAB_0083a037;
        }
        if (local_180 < 1) {
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x15c);
          in_stack_fffffffffffffdf0 = (int *)CONCAT44(uVar32,local_180);
          in_stack_fffffffffffffde8 = (short *)CONCAT44(uVar29,0x2d29);
          FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreBuyList_r_00a84f90,
                       s___User_cpp_00a7b420,in_stack_fffffffffffffde8,in_stack_fffffffffffffdf0);
          bVar21 = false;
          bVar4 = false;
          goto LAB_0083a037;
        }
        lVar11 = CInventory::GetFirstItemByClassID(this_00);
        if (lVar11 == 0) {
          in_stack_fffffffffffffdf0 =
               (int *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffdf0 >> 0x20),local_17c);
          in_stack_fffffffffffffde8 =
               (short *)CONCAT44((int)((ulonglong)in_stack_fffffffffffffde8 >> 0x20),0x2d48);
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__g_ObjectDB_GetObject_Fa_00a851d0,
                       u___User_cpp_00a7b5c8,in_stack_fffffffffffffde8,in_stack_fffffffffffffdf0);
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x15b);
          bVar21 = false;
          bVar4 = false;
        }
        else {
          uVar22 = uVar22 + *(int *)(*(longlong *)(lVar11 + 0x38) + 0x14) * local_18c;
        }
        lVar17 = lVar17 + (longlong)local_180 * (longlong)local_18c;
        if ((!bVar21) || (iVar6 = iVar6 + 1, local_19c <= iVar6)) goto LAB_0083a037;
      }
      in_stack_fffffffffffffde8 = (short *)CONCAT44(uVar29,0x2d0e);
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__private_store__try_hack_00a84d00,u___User_cpp_00a7b5c8
                   ,in_stack_fffffffffffffde8);
      bVar21 = false;
      bVar4 = false;
    }
LAB_0083a037:
    iVar6 = CInventory::GetTotalCount(this_00);
    iVar6 = iVar6 + local_19c;
    iVar7 = (**(code **)(*(longlong *)this + 0x540))(this);
    if (iVar7 < iVar6) {
      pCVar2 = *(CSocket **)(this + 0x2670);
      if ((DAT_00c01a2c & 1) == 0) {
        DAT_00c01a2c = DAT_00c01a2c | 1;
        _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
      }
      uVar20 = (ulonglong)_tls_index;
      lVar11 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
      iVar6 = *(int *)(&DAT_01579d70 + lVar11 * 4);
      *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar6 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar6) * 8) =
           u_void_SendSystemMessage_unsigned_i_009799a0;
      in_stack_fffffffffffffde8 = (short *)0x0;
      CSocket::Send(pCVar2,&DAT_00979998,100,0x473,0);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8)
                                   + 0x4c158) * 4) + -1;
      bVar21 = false;
      bVar4 = false;
    }
    else {
      uVar20 = (ulonglong)_tls_index;
    }
    dVar26 = (double)(**(code **)(*(longlong *)this + 0x660))(this);
    uVar32 = (undefined4)((ulonglong)in_stack_fffffffffffffdf0 >> 0x20);
    uVar33 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
    uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffde8 >> 0x20);
    if ((uint)(longlong)
              (dVar26 * ((double)*(int *)(this + 0x938) + _DAT_00a7b080) * *(double *)(this + 0x930)
              ) < uVar22) {
      pCVar2 = *(CSocket **)(this + 0x2670);
      if ((DAT_00c01a2c & 1) == 0) {
        DAT_00c01a2c = DAT_00c01a2c | 1;
        _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
      }
      lVar17 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
      iVar6 = *(int *)(&DAT_01579d70 + lVar17 * 4);
      *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar6 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar6) * 8) =
           u_void_SendSystemMessage_unsigned_i_009799a0;
      uVar29 = 0;
      CSocket::Send(pCVar2,&DAT_00979998,100,0x473,0);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8)
                                   + 0x4c158) * 4) + -1;
      bVar21 = false;
    }
    else if (bVar21) {
      if (2000000000 < (uint)lVar17) {
        in_stack_fffffffffffffde8 = (short *)CONCAT44(uVar29,0x2d6d);
        FUN_0064dc60(&DAT_06f90a90,2,u_invalid_amount_at_file__s___line_00a16b40,
                     u___User_cpp_00a7b5c8,in_stack_fffffffffffffde8);
        FUN_00410920(*(undefined8 *)(this + 0x2670),0x15c);
        bVar21 = false;
        bVar4 = false;
      }
      iVar6 = CInventory::GetAdenaAmount(this_00);
      uVar32 = (undefined4)((ulonglong)in_stack_fffffffffffffdf0 >> 0x20);
      uVar33 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
      uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffde8 >> 0x20);
      if (((iVar6 < lVar17) || (lVar17 < 1)) || (0x7fffffff < lVar17)) {
        FUN_00410920(*(undefined8 *)(this + 0x2670),0x2d0);
        bVar21 = false;
      }
      else if (bVar21) {
        if (*(longlong *)(this + 0x26e0) != 0) {
          plVar18 = (longlong *)**(undefined8 **)(this + 0x26d8);
          while (plVar18 != *(longlong **)(this + 0x26d8)) {
            if (plVar18 == *(longlong **)(this + 0x26d8)) {
              in_stack_fffffffffffffde8 = (short *)0x0;
              FUN_00912aa0(0,0,0,0,0);
            }
            free((void *)plVar18[4]);
            if (*(char *)((longlong)plVar18 + 0x29) == '\0') {
              plVar3 = (longlong *)plVar18[2];
              if (*(char *)((longlong)plVar3 + 0x29) == '\0') {
                cVar1 = *(char *)(*plVar3 + 0x29);
                plVar18 = plVar3;
                plVar3 = (longlong *)*plVar3;
                while (cVar1 == '\0') {
                  cVar1 = *(char *)(*plVar3 + 0x29);
                  plVar18 = plVar3;
                  plVar3 = (longlong *)*plVar3;
                }
              }
              else {
                cVar1 = *(char *)(plVar18[1] + 0x29);
                plVar5 = (longlong *)plVar18[1];
                plVar3 = plVar18;
                while ((plVar18 = plVar5, cVar1 == '\0' && (plVar3 == (longlong *)plVar18[2]))) {
                  cVar1 = *(char *)(plVar18[1] + 0x29);
                  plVar5 = (longlong *)plVar18[1];
                  plVar3 = plVar18;
                }
              }
            }
            else {
              in_stack_fffffffffffffde8 = (short *)0x0;
              FUN_00912aa0(0,0,0,0,0);
            }
          }
          cVar1 = *(char *)((longlong)*(longlong **)(*(longlong *)(this + 0x26d8) + 8) + 0x29);
          plVar18 = *(longlong **)(*(longlong *)(this + 0x26d8) + 8);
          while( true ) {
            uVar32 = (undefined4)((ulonglong)in_stack_fffffffffffffdf0 >> 0x20);
            uVar33 = (undefined4)((ulonglong)in_stack_fffffffffffffdf8 >> 0x20);
            uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffde8 >> 0x20);
            if (cVar1 != '\0') break;
            FUN_006756e0(this + 0x26d0,plVar18[2]);
            plVar3 = (longlong *)*plVar18;
            if (plVar18 != (longlong *)0x0) {
              FUN_0066e730(&DAT_01557e00,plVar18);
            }
            cVar1 = *(char *)((longlong)plVar3 + 0x29);
            plVar18 = plVar3;
          }
          *(longlong *)(*(longlong *)(this + 0x26d8) + 8) = *(longlong *)(this + 0x26d8);
          *(undefined8 *)(this + 0x26e0) = 0;
          *(undefined8 *)*(undefined8 *)(this + 0x26d8) = *(undefined8 *)(this + 0x26d8);
          *(longlong *)(*(longlong *)(this + 0x26d8) + 0x10) = *(longlong *)(this + 0x26d8);
        }
        iVar6 = 0;
        if (0 < local_19c) {
          uVar10 = local_128;
          do {
            puVar23 = (undefined8 *)0x0;
            local_194 = 0;
            local_1a4[0] = 0;
            local_1a0[0] = 0;
            local_190 = 0;
            local_188 = 0;
            piVar28 = &local_188;
            puVar30 = &local_190;
            psVar27 = local_1a0;
            uVar10 = ::Disassemble(uVar10,s_dhhdd_00a85238,&local_194,local_1a4,psVar27,puVar30,
                                   piVar28);
            uVar33 = (undefined4)((ulonglong)piVar28 >> 0x20);
            uVar29 = (undefined4)((ulonglong)puVar30 >> 0x20);
            if ((int)local_190 < 1) {
              pCVar2 = *(CSocket **)(this + 0x2670);
              if ((DAT_00c01a2c & 1) == 0) {
                DAT_00c01a2c = DAT_00c01a2c | 1;
                if (DAT_01557e30 == (undefined8 *)0x0) {
                  puVar12 = (undefined8 *)FUN_00912d80(0x20);
                  if (puVar12 != (undefined8 *)0x0) {
                    uVar29 = 0;
                    hFileMappingObject =
                         CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,
                                            0,0x2ae1f0,u_L2SERVER_SHARED_GUARD_00977230);
                    *puVar12 = hFileMappingObject;
                    pvVar13 = MapViewOfFile(hFileMappingObject,2,0,0,0);
                    puVar12[1] = pvVar13;
                    FUN_00912310(pvVar13,0,0x2ae1f0);
                    puVar12[2] = puVar12[1] + 0x2ab9e4;
                    *(undefined4 *)(puVar12 + 3) = 0;
                    puVar23 = puVar12;
                  }
                  DAT_01557e30 = puVar23;
                }
                puVar23 = DAT_01557e30;
                LOCK();
                piVar28 = (int *)(DAT_01557e30 + 3);
                iVar7 = *piVar28;
                *piVar28 = *piVar28 + 1;
                UNLOCK();
                iVar7 = iVar7 + 1;
                FUN_00912bd0((longlong)iVar7 * 400 + puVar23[1],200,
                             u_void_SendSystemMessage_unsigned_i_009799a0,0x2c);
                *(undefined2 *)((longlong)iVar7 * 400 + 0x58 + puVar23[1]) = 0;
                _DAT_00c01a28 = iVar7;
              }
              lVar17 = (longlong)
                       *(int *)(*(longlong *)
                                 ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                               0x4c158);
              iVar7 = *(int *)(&DAT_01579d70 + lVar17 * 4);
              *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar7 + 1;
              *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar7) * 8) =
                   u_void_SendSystemMessage_unsigned_i_009799a0;
              uVar32 = 0;
              CSocket::Send(pCVar2,&DAT_00979998,100,0x15b,0);
              uVar20 = (ulonglong)_tls_index;
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8)
                                   + 0x4c158) * 4) + -1;
              uVar31 = CONCAT44(uVar29,local_190);
              uVar15 = CONCAT44(uVar32,0x2d93);
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreBuyList_r_00a85140,
                           s___User_cpp_00a7b420,uVar15,uVar31);
              uVar32 = (undefined4)((ulonglong)uVar31 >> 0x20);
              uVar29 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
            else if (local_188 < 1) {
              pCVar2 = *(CSocket **)(this + 0x2670);
              if ((DAT_00c01a2c & 1) == 0) {
                DAT_00c01a2c = DAT_00c01a2c | 1;
                _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
              }
              lVar17 = (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) +
                               0x4c158);
              iVar7 = *(int *)(&DAT_01579d70 + lVar17 * 4);
              *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar7 + 1;
              *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar7) * 8) =
                   u_void_SendSystemMessage_unsigned_i_009799a0;
              uVar32 = 0;
              CSocket::Send(pCVar2,&DAT_00979998,100,0x15c,0);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8)
                                   + 0x4c158) * 4) + -1;
              uVar31 = CONCAT44(uVar29,local_188);
              uVar15 = CONCAT44(uVar32,0x2d9b);
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreBuyList_r_00a84f90,
                           s___User_cpp_00a7b420,uVar15,uVar31);
              uVar32 = (undefined4)((ulonglong)uVar31 >> 0x20);
              uVar29 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
            else if (local_1a4[0] < 0) {
              pCVar2 = *(CSocket **)(this + 0x2670);
              if ((DAT_00c01a2c & 1) == 0) {
                DAT_00c01a2c = DAT_00c01a2c | 1;
                _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
              }
              lVar17 = (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) +
                               0x4c158);
              iVar7 = *(int *)(&DAT_01579d70 + lVar17 * 4);
              *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar7 + 1;
              *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar7) * 8) =
                   u_void_SendSystemMessage_unsigned_i_009799a0;
              uVar32 = 0;
              CSocket::Send(pCVar2,&DAT_00979998,100,0x2b9,0);
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8)
                                   + 0x4c158) * 4) + -1;
              uVar31 = CONCAT44(uVar29,(int)local_1a4[0]);
              uVar15 = CONCAT44(uVar32,0x2da4);
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreBuyList_r_00a84f00,
                           s___User_cpp_00a7b420,uVar15,uVar31);
              uVar32 = (undefined4)((ulonglong)uVar31 >> 0x20);
              uVar29 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
            else if (local_1a0[0] < 0) {
              uVar31 = CONCAT44(uVar29,(int)local_1a0[0]);
              uVar15 = CONCAT44((int)((ulonglong)psVar27 >> 0x20),0x2daa);
              FUN_0064dc60(&DAT_06f90a90,2,u___S___d_SetPrivateStoreBuyList_r_00a85020,
                           s___User_cpp_00a7b420,uVar15,uVar31);
              uVar32 = (undefined4)((ulonglong)uVar31 >> 0x20);
              uVar29 = (undefined4)((ulonglong)uVar15 >> 0x20);
            }
            else {
              lVar17 = CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810,local_194);
              uVar33 = (undefined4)((ulonglong)piVar28 >> 0x20);
              if (lVar17 == 0) {
                uVar31 = CONCAT44((int)((ulonglong)puVar30 >> 0x20),local_194);
                uVar15 = CONCAT44((int)((ulonglong)psVar27 >> 0x20),0x2db1);
                FUN_0064dc60(&DAT_06f90a90,2,u___s___d__g_ObjectDB_GetObject_Fa_00a851d0,
                             u___User_cpp_00a7b5c8,uVar15,uVar31);
                uVar32 = (undefined4)((ulonglong)uVar31 >> 0x20);
                uVar29 = (undefined4)((ulonglong)uVar15 >> 0x20);
              }
              else {
                plVar18 = (longlong *)**(undefined8 **)(this + 0x26d8);
                while( true ) {
                  uVar32 = (undefined4)((ulonglong)puVar30 >> 0x20);
                  uVar33 = (undefined4)((ulonglong)piVar28 >> 0x20);
                  uVar29 = (undefined4)((ulonglong)psVar27 >> 0x20);
                  if (plVar18 == *(longlong **)(this + 0x26d8)) break;
                  if (plVar18 == *(longlong **)(this + 0x26d8)) {
                    psVar27 = (short *)0x0;
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  uVar32 = (undefined4)((ulonglong)puVar30 >> 0x20);
                  uVar33 = (undefined4)((ulonglong)piVar28 >> 0x20);
                  uVar29 = (undefined4)((ulonglong)psVar27 >> 0x20);
                  lVar11 = plVar18[4];
                  if ((((*(int *)(lVar11 + 0x18) == local_194) &&
                       (*(int *)(lVar11 + 8) == (int)local_1a4[0])) &&
                      (*(int *)(lVar11 + 0xc) == (int)local_1a0[0])) &&
                     (*(int *)(lVar11 + 0x1c) != local_188)) {
                    FUN_00410920(*(undefined8 *)(this + 0x2670),0x2ba);
                    uVar20 = (ulonglong)_tls_index;
                    goto LAB_0083acba;
                  }
                  if (*(char *)((longlong)plVar18 + 0x29) == '\0') {
                    plVar3 = (longlong *)plVar18[2];
                    if (*(char *)((longlong)plVar3 + 0x29) == '\0') {
                      cVar1 = *(char *)(*plVar3 + 0x29);
                      plVar18 = plVar3;
                      plVar3 = (longlong *)*plVar3;
                      while (cVar1 == '\0') {
                        cVar1 = *(char *)(*plVar3 + 0x29);
                        plVar18 = plVar3;
                        plVar3 = (longlong *)*plVar3;
                      }
                    }
                    else {
                      cVar1 = *(char *)(plVar18[1] + 0x29);
                      plVar5 = (longlong *)plVar18[1];
                      plVar3 = plVar18;
                      while ((plVar18 = plVar5, cVar1 == '\0' && (plVar3 == (longlong *)plVar18[2]))
                            ) {
                        cVar1 = *(char *)(plVar18[1] + 0x29);
                        plVar5 = (longlong *)plVar18[1];
                        plVar3 = plVar18;
                      }
                    }
                  }
                  else {
                    psVar27 = (short *)0x0;
                    FUN_00912aa0(0,0,0,0,0);
                  }
                }
                iVar24 = iVar24 + 1;
                iVar7 = *(int *)(*(longlong *)(lVar17 + 0x30) + 0x80);
                if ((iVar7 != 2) && (iVar7 != 3)) {
                  local_190 = 1;
                }
                local_118 = (undefined4 *)FUN_00912d80(0x24);
                if (local_118 == (undefined4 *)0x0) {
                  local_118 = (undefined4 *)0x0;
                }
                else {
                  *local_118 = 0;
                  local_118[8] = iVar24;
                  local_118[2] = (int)local_1a4[0];
                  local_118[3] = (int)local_1a0[0];
                  local_118[5] = local_190;
                  local_118[6] = local_194;
                  local_118[7] = local_188;
                }
                puVar23 = *(undefined8 **)(this + 0x26d8);
                bVar21 = true;
                cVar1 = *(char *)((longlong)puVar23[1] + 0x29);
                puVar12 = puVar23;
                puVar19 = (undefined8 *)puVar23[1];
                while (cVar1 == '\0') {
                  bVar21 = iVar24 < *(int *)(puVar19 + 3);
                  if (bVar21) {
                    puVar14 = (undefined8 *)*puVar19;
                  }
                  else {
                    puVar14 = (undefined8 *)puVar19[2];
                  }
                  puVar12 = puVar19;
                  puVar19 = puVar14;
                  cVar1 = *(char *)((longlong)puVar14 + 0x29);
                }
                puVar19 = puVar12;
                local_120[0] = iVar24;
                if (bVar21 == false) {
LAB_0083ab95:
                  if (*(int *)(puVar19 + 3) < iVar24) {
                    piVar28 = local_120;
                    FUN_00883e70(this + 0x26d0,local_68,bVar21,puVar12,piVar28);
                    uVar29 = (undefined4)((ulonglong)piVar28 >> 0x20);
                  }
                }
                else {
                  if (puVar12 != (undefined8 *)*puVar23) {
                    if (*(char *)((longlong)puVar12 + 0x29) == '\0') {
                      puVar19 = (undefined8 *)*puVar12;
                      if (*(char *)((longlong)puVar19 + 0x29) == '\0') {
                        cVar1 = *(char *)((longlong)puVar19[2] + 0x29);
                        puVar23 = (undefined8 *)puVar19[2];
                        while (cVar1 == '\0') {
                          cVar1 = *(char *)((longlong)puVar23[2] + 0x29);
                          puVar19 = puVar23;
                          puVar23 = (undefined8 *)puVar23[2];
                        }
                      }
                      else {
                        cVar1 = *(char *)((longlong)puVar12[1] + 0x29);
                        puVar14 = (undefined8 *)puVar12[1];
                        puVar23 = puVar12;
                        while ((puVar19 = puVar14, cVar1 == '\0' &&
                               (puVar23 == (undefined8 *)*puVar19))) {
                          cVar1 = *(char *)((longlong)puVar19[1] + 0x29);
                          puVar14 = (undefined8 *)puVar19[1];
                          puVar23 = puVar19;
                        }
                        if (*(char *)((longlong)puVar23 + 0x29) != '\0') {
                          uVar29 = 0;
                          FUN_00912aa0(0,0,0,0,0);
                          puVar19 = puVar23;
                        }
                      }
                    }
                    else {
                      puVar19 = (undefined8 *)puVar12[2];
                      if (*(char *)((longlong)puVar19 + 0x29) != '\0') {
                        uVar29 = 0;
                        FUN_00912aa0(0,0,0,0,0);
                      }
                    }
                    goto LAB_0083ab95;
                  }
                  piVar28 = local_120;
                  FUN_00883e70(this + 0x26d0,local_58,1,puVar12,piVar28);
                  uVar29 = (undefined4)((ulonglong)piVar28 >> 0x20);
                }
                pbVar16 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                           *)IntToXStr(local_c0,local_194);
                FID_conflict_assign(local_150,pbVar16,0,0xffffffffffffffff);
                if (7 < local_a0) {
                  free((void *)CONCAT62(uStack_b6,local_b8));
                }
                local_a0 = 7;
                local_a8 = 0;
                local_b8 = 0;
                if ((ulonglong)(local_160 + local_138) < 200) {
                  uVar15 = FUN_0060e1b0(local_e8,local_150,&DAT_0097b934);
                  FUN_00411a10(local_178,uVar15,0,0xffffffffffffffff);
                  if (7 < local_c8) {
                    free((void *)CONCAT62(uStack_de,local_e0));
                  }
                  local_c8 = 7;
                  local_d0 = 0;
                  local_e0 = 0;
                  uVar20 = (ulonglong)_tls_index;
                }
                else {
                  uVar20 = (ulonglong)_tls_index;
                }
              }
            }
LAB_0083acba:
            iVar6 = iVar6 + 1;
          } while (iVar6 < local_19c);
          bVar21 = bVar4;
        }
      }
    }
    uVar10 = *(undefined8 *)(this + 0x5a8);
    lVar17 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) *
             0x4e208;
    if (*(int *)(&DAT_01160390 + lVar17) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Inventory_WriteUnlock_0098b900,uVar10);
      uVar29 = (undefined4)((ulonglong)uVar10 >> 0x20);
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
    if (bVar21) {
      local_110 = &PTR_LAB_00a7b5e8;
      local_108 = 2;
      AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                    ASYNCHRONOUS_SERIALIZE_IMPL1,&local_110);
      (**(code **)(*(longlong *)this + 0xa8))(this,&local_100);
      if (local_160 != 0) {
        pbVar16 = (basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                   *)FUN_0060e170(local_178,local_90,0,local_160 + -1);
        FID_conflict_assign(local_178,pbVar16,0,0xffffffffffffffff);
        if (7 < local_70) {
          free(local_88);
        }
      }
      lVar17 = *(longlong *)(this + 0x588);
      puVar25 = &local_170;
      if (7 < local_158) {
        puVar25 = (undefined2 *)CONCAT62(uStack_16e,local_170);
      }
      uVar8 = (**(code **)(*(longlong *)this + 0x778))();
      uVar9 = (**(code **)(*(longlong *)this + 0x2c8))();
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d__s____d__d___00a84c90,0x347,
                   CONCAT44(uVar29,uVar9),CONCAT44(uVar32,uVar8),CONCAT44(uVar33,(int)local_100),
                   (int)local_f8,(int)local_f0,puVar25,*(undefined4 *)(lVar17 + 0xbc),
                   *(undefined4 *)(lVar17 + 0xc4),*(undefined4 *)(lVar17 + 0xc0),
                   *(undefined4 *)(lVar17 + 0x444),0,0,lVar17 + 200,this + 0x27fc);
      uVar20 = (ulonglong)_tls_index;
    }
    else {
      FUN_0081fda0(this,*(undefined8 *)(this + 0x2670));
    }
    if (7 < local_130) {
      free((void *)CONCAT62(uStack_146,local_148));
    }
    local_130 = 7;
    local_138 = 0;
    local_148 = 0;
    if (7 < local_158) {
      free((void *)CONCAT62(uStack_16e,local_170));
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

