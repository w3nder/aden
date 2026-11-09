// void User::SendSkillAcquireList(int type) @ 0x84e5e0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* void User::SendSkillAcquireList(int type) */

void __thiscall User::SendSkillAcquireList(User *this,int type)

{
  User UVar1;
  int iVar2;
  int *piVar3;
  CSocket *pCVar4;
  undefined8 uVar5;
  bool bVar6;
  User *pUVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  User *pUVar11;
  User *pUVar12;
  User *pUVar13;
  longlong *plVar14;
  User *pUVar15;
  ulonglong uVar16;
  User **ppUVar17;
  longlong lVar18;
  undefined *puVar19;
  User *pUVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  bool bVar26;
  User *in_stack_ffffffffffffde68;
  uint uVar27;
  undefined4 uVar28;
  undefined8 in_stack_ffffffffffffde78;
  undefined4 uVar29;
  User local_2178 [8];
  User *local_2170;
  undefined8 local_2168;
  int local_2160;
  User *local_2158;
  undefined8 uStack_2150;
  int local_2148;
  int local_2144;
  undefined2 local_2140;
  undefined1 local_213e;
  User *local_2138;
  User *pUStack_2130;
  User *local_2128;
  undefined8 uStack_2120;
  ulonglong local_2118;
  undefined4 local_2110;
  undefined4 local_210c;
  undefined4 local_2108;
  undefined4 local_2104;
  undefined4 local_2100;
  undefined4 local_20fc;
  undefined4 local_20f8;
  undefined4 local_20f4;
  undefined4 local_20f0;
  undefined4 local_20ec;
  int local_20e8;
  int local_20e4;
  int local_20e0;
  int local_20dc;
  undefined4 local_20d8;
  undefined8 local_20c8;
  undefined4 uStack_20c0;
  undefined4 uStack_20bc;
  int local_20b8;
  undefined4 local_20b4;
  undefined4 local_20b0;
  undefined4 local_20ac;
  undefined4 local_20a8;
  undefined4 local_20a4;
  User *local_2098;
  User *pUStack_2090;
  User *local_2088;
  User *local_2080;
  User *local_2078;
  undefined8 *local_2070;
  User *local_2068;
  User *local_2060;
  User *local_2058;
  undefined8 *local_2050;
  User *local_2048;
  User *local_2040;
  undefined1 local_2038 [8];
  longlong local_2030;
  longlong local_2028;
  undefined8 local_2018;
  undefined1 local_2010 [16];
  undefined1 local_2000 [24];
  undefined1 local_1fe8 [8120];
  
  local_2018 = 0xfffffffffffffffe;
  if ((DAT_0e6c7bf8 & 1) == 0) {
    DAT_0e6c7bf8 = DAT_0e6c7bf8 | 1;
    _DAT_0e6c7bf4 = FUN_00401500(u_void_User__SendSkillAcquireList__00a87bd0);
  }
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar8) * 8) =
       u_void_User__SendSkillAcquireList__00a87bd0;
  if (type == 0) {
    puVar19 = &DAT_0e417340 + (longlong)*(int *)(*(longlong *)(this + 0x588) + 0xc0) * 0x20;
  }
  else {
    puVar19 = &DAT_0e418250 + (longlong)type * 0x20;
  }
  FUN_0083ca70(local_2038,puVar19);
  iVar24 = 0;
  local_2160 = 0;
  iVar25 = 99;
  iVar8 = *(int *)(*(longlong *)(this + 0x588) + 0x444);
  local_2148 = iVar8;
  local_2170 = (User *)FUN_00721d40(local_2178);
  local_2170[0x31] = (User)0x1;
  *(User **)(local_2170 + 8) = local_2170;
  *(User **)local_2170 = local_2170;
  *(User **)(local_2170 + 0x10) = local_2170;
  local_2168 = 0;
  local_2144 = 0;
  local_2118 = 0;
  do {
    uVar22 = local_2118;
    uVar28 = (undefined4)((ulonglong)in_stack_ffffffffffffde68 >> 0x20);
    uVar29 = (undefined4)((ulonglong)in_stack_ffffffffffffde78 >> 0x20);
    uVar21 = 0;
    if (local_2030 == 0) {
      uVar16 = uVar21;
    }
    else {
      uVar16 = local_2028 - local_2030 >> 3;
    }
    if (uVar16 <= (ulonglong)(longlong)local_2144) {
      if (iVar24 == 0) {
        CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009951d8,0x8e);
        if (iVar25 == 99) {
          pCVar4 = *(CSocket **)(this + 0x2670);
          if ((DAT_00c01a2c & 1) == 0) {
            DAT_00c01a2c = DAT_00c01a2c | 1;
            _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
          }
          uVar22 = (ulonglong)_tls_index;
          lVar18 = (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) +
                           0x4c158);
          iVar8 = *(int *)(&DAT_01579d70 + lVar18 * 4);
          *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar8 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar8) * 8) =
               u_void_SendSystemMessage_unsigned_i_009799a0;
          CSocket::Send(pCVar4,&DAT_00979998,100,0x2ee,0);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) +
                               0x4c158) * 4) + -1;
        }
        else {
          CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,100,0x25f,CONCAT44(uVar28,1),1
                        ,CONCAT44(uVar29,iVar25));
          uVar22 = (ulonglong)_tls_index;
        }
      }
      else {
        pUVar15 = *(User **)local_2170;
        local_2158 = local_2178;
        uStack_2150 = pUVar15;
        while( true ) {
          pUVar20 = local_2170;
          uVar28 = (undefined4)((ulonglong)in_stack_ffffffffffffde78 >> 0x20);
          uVar27 = (uint)((ulonglong)in_stack_ffffffffffffde68 >> 0x20);
          if (local_2178 == (User *)0x0) {
            uVar27 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (pUVar15 == pUVar20) break;
          if (local_2178 == (User *)0x0) {
            uVar27 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          if (pUVar15 == local_2170) {
            uVar27 = 0;
            FUN_00912aa0(0,0,0,0,0);
          }
          uVar23 = (uint)(byte)pUVar15[0x2c];
          in_stack_ffffffffffffde78 = CONCAT44(uVar28,*(undefined4 *)(pUVar15 + 0x28));
          uVar28 = *(undefined4 *)(pUVar15 + 0x24);
          in_stack_ffffffffffffde68 = (User *)((ulonglong)uVar27 << 0x20);
          iVar8 = ::Assemble();
          uVar21 = (ulonglong)(uint)((int)uVar21 + iVar8);
          if (pUVar15[0x31] == (User)0x0) {
            pUVar20 = *(User **)(pUVar15 + 0x10);
            if (pUVar20[0x31] == (User)0x0) {
              UVar1 = (*(User **)pUVar20)[0x31];
              pUVar15 = pUVar20;
              pUVar20 = *(User **)pUVar20;
              while (UVar1 == (User)0x0) {
                UVar1 = (*(User **)pUVar20)[0x31];
                pUVar15 = pUVar20;
                pUVar20 = *(User **)pUVar20;
              }
            }
            else {
              UVar1 = (*(User **)(pUVar15 + 8))[0x31];
              pUVar12 = *(User **)(pUVar15 + 8);
              pUVar20 = pUVar15;
              while ((pUVar15 = pUVar12, UVar1 == (User)0x0 &&
                     (pUVar20 == *(User **)(pUVar15 + 0x10)))) {
                UVar1 = (*(User **)(pUVar15 + 8))[0x31];
                pUVar12 = *(User **)(pUVar15 + 8);
                pUVar20 = pUVar15;
              }
            }
          }
          else {
            in_stack_ffffffffffffde68 = (User *)0x0;
            FUN_00912aa0(0,0,0,0,0,uVar28,in_stack_ffffffffffffde78,uVar23);
          }
        }
        CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009bd6c8,0x8a,type,CONCAT44(uVar27,iVar24),
                      (int)uVar21,local_1fe8);
        uVar22 = (ulonglong)_tls_index;
      }
      local_2098 = local_2178;
      pUStack_2090 = local_2170;
      uVar5 = *(undefined8 *)local_2170;
      local_2158 = local_2178;
      uStack_2150._0_4_ = (undefined4)uVar5;
      uStack_2150._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
      uStack_20c0 = (undefined4)uStack_2150;
      uStack_20bc = uStack_2150._4_4_;
      uStack_2150 = (User *)uVar5;
      local_20c8 = local_2158;
      FUN_00836a90(local_2178,local_2010,&local_20c8,&local_2098);
      if (local_2170 != (User *)0x0) {
        FUN_0066e730(&DAT_01557e00);
      }
      local_2170 = (User *)0x0;
      local_2168 = 0;
      if (local_2030 != 0) {
        FUN_0066e730(&DAT_01557e00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar22 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    if ((local_2030 == 0) || ((ulonglong)(local_2028 - local_2030 >> 3) <= local_2118)) {
      in_stack_ffffffffffffde68 = (User *)0x0;
      FUN_00912aa0(0,0,0,0,0);
    }
    piVar3 = *(int **)(local_2030 + uVar22 * 8);
    local_2140 = (undefined2)*piVar3;
    local_213e = (undefined1)piVar3[1];
    CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_2140);
    if (*(char *)((longlong)piVar3 + 0x5d) == '\0') {
      iVar2 = piVar3[4];
      if ((iVar8 < iVar2) && (iVar2 <= iVar25)) {
        iVar25 = iVar2;
      }
    }
    if (piVar3[4] <= *(int *)(*(longlong *)(this + 0x588) + 0x444)) {
      pUVar15 = this + 0xce8;
      FUN_00627d10(pUVar15,u___User_cpp_00a7b5c8,0x18ad);
      local_2078 = this + 0xd18;
      local_2070 = *(undefined8 **)(this + 0xd20);
      if (*(char *)((longlong)local_2070[1] + 0x21) == '\0') {
        puVar9 = (undefined8 *)local_2070[1];
        do {
          if (*(int *)(puVar9 + 3) < *piVar3) {
            puVar10 = (undefined8 *)puVar9[2];
          }
          else {
            puVar10 = (undefined8 *)*puVar9;
            local_2070 = puVar9;
          }
          puVar9 = puVar10;
        } while (*(char *)((longlong)puVar10 + 0x21) == '\0');
      }
      if ((local_2070 == *(undefined8 **)(this + 0xd20)) || (*piVar3 < *(int *)(local_2070 + 3))) {
        local_2050 = *(undefined8 **)(this + 0xd20);
        local_2058 = local_2078;
        ppUVar17 = &local_2058;
      }
      else {
        ppUVar17 = &local_2078;
      }
      pUVar20 = *ppUVar17;
      local_2048 = pUVar20;
      local_2040 = ppUVar17[1];
      pUVar12 = *(User **)(this + 0xd20);
      if ((pUVar20 == (User *)0x0) || (pUVar20 != local_2078)) {
        in_stack_ffffffffffffde68 = (User *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      pUVar7 = local_2040;
      pUVar13 = local_2170;
      bVar26 = local_2040 == pUVar12;
      local_2060 = local_2170;
      if ((*(User **)(local_2170 + 8))[0x31] == (User)0x0) {
        pUVar12 = *(User **)(local_2170 + 8);
        do {
          if (*(int *)(pUVar12 + 0x18) < *piVar3) {
            pUVar11 = *(User **)(pUVar12 + 0x10);
          }
          else {
            pUVar11 = *(User **)pUVar12;
            local_2060 = pUVar12;
          }
          pUVar12 = pUVar11;
        } while (pUVar11[0x31] == (User)0x0);
      }
      local_2068 = local_2178;
      if ((local_2060 == local_2170) || (*piVar3 < *(int *)(local_2060 + 0x18))) {
        local_2080 = local_2170;
        local_2088 = local_2178;
        ppUVar17 = &local_2088;
      }
      else {
        ppUVar17 = &local_2068;
      }
      local_2158 = *ppUVar17;
      uStack_2150 = ppUVar17[1];
      if ((local_2158 == (User *)0x0) || (local_2158 != local_2178)) {
        in_stack_ffffffffffffde68 = (User *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if (uStack_2150 != pUVar13) {
        uStack_2120 = local_2170;
        if ((*(User **)(local_2170 + 8))[0x31] == (User)0x0) {
          pUVar12 = *(User **)(local_2170 + 8);
          do {
            if (*(int *)(pUVar12 + 0x18) < *piVar3) {
              pUVar13 = *(User **)(pUVar12 + 0x10);
            }
            else {
              pUVar13 = *(User **)pUVar12;
              uStack_2120 = pUVar12;
            }
            pUVar12 = pUVar13;
          } while (pUVar13[0x31] == (User)0x0);
        }
        pUVar13 = uStack_2120;
        pUVar12 = local_2178;
        local_2128 = pUVar12;
        if ((uStack_2120 == local_2170) || (*piVar3 < *(int *)(uStack_2120 + 0x18))) {
          local_20fc = 0;
          local_20f8 = 0;
          local_20f4 = 0;
          local_20f0 = 0;
          local_20ec = 0;
          uStack_2120._4_4_ = (undefined4)((ulonglong)uStack_2120 >> 0x20);
          uStack_20c0 = (undefined4)uStack_2120;
          uStack_20bc = uStack_2120._4_4_;
          local_20b8 = *piVar3;
          local_20b4 = 0;
          local_20b0 = 0;
          local_20ac = 0;
          local_20a8 = 0;
          local_20a4 = 0;
          uStack_2120 = pUVar13;
          local_20c8 = pUVar12;
          plVar14 = (longlong *)FUN_0083cca0(local_2178,local_2000,&local_20c8);
          pUVar12 = (User *)*plVar14;
          local_2128 = pUVar12;
          uStack_2120 = (User *)plVar14[1];
          if (pUVar12 == (User *)0x0) {
            in_stack_ffffffffffffde68 = pUVar12;
            FUN_00912aa0(0,0,0,0,0);
          }
        }
        pUVar13 = uStack_2120;
        if (uStack_2120 == *(User **)(pUVar12 + 8)) {
          in_stack_ffffffffffffde68 = (User *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        iVar8 = *(int *)(pUVar13 + 0x24);
        iVar24 = piVar3[1];
        if (piVar3[1] < iVar8) {
          iVar24 = iVar8;
        }
        *(int *)(pUVar13 + 0x24) = iVar24;
        uVar22 = local_2118;
      }
      if (type == 0) {
        iVar8 = FUN_00817ce0(&DAT_0e417310,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),
                             *piVar3);
        bVar6 = iVar8 < piVar3[1];
      }
      else {
        iVar8 = FUN_00817e60(&DAT_0e417310,type,*piVar3);
        bVar6 = iVar8 < piVar3[1];
      }
      if (bVar26) {
        if (bVar6) goto LAB_0084eba3;
      }
      else {
        if (pUVar20 == (User *)0x0) {
          in_stack_ffffffffffffde68 = pUVar20;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (pUVar7 == *(User **)(pUVar20 + 8)) {
          in_stack_ffffffffffffde68 = (User *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (piVar3[1] != *(int *)(pUVar7 + 0x1c) + 1) {
LAB_0084eba3:
          FUN_00628010(pUVar15,u___User_cpp_00a7b5c8,0x18c0);
          iVar24 = local_2160;
          iVar8 = local_2148;
          goto LAB_0084edb1;
        }
      }
      FUN_00628010(pUVar15,u___User_cpp_00a7b5c8,0x18c3);
      local_20e8 = *piVar3;
      local_20e4 = piVar3[1];
      local_20e0 = piVar3[1];
      local_20dc = piVar3[0x16];
      if (*(longlong *)(piVar3 + 8) == 0) {
        lVar18 = 0;
      }
      else {
        lVar18 = *(longlong *)(piVar3 + 10) - *(longlong *)(piVar3 + 8) >> 2;
      }
      local_20d8 = CONCAT31(local_20d8._1_3_,lVar18 != 0);
      UVar1 = (*(User **)(local_2170 + 8))[0x31];
      pUVar15 = *(User **)(local_2170 + 8);
      pUStack_2130 = local_2170;
      while (pUVar20 = pUVar15, UVar1 == (User)0x0) {
        if (*(int *)(pUVar20 + 0x18) < local_20e8) {
          pUVar15 = *(User **)(pUVar20 + 0x10);
          pUVar20 = pUStack_2130;
        }
        else {
          pUVar15 = *(User **)pUVar20;
        }
        UVar1 = pUVar15[0x31];
        pUStack_2130 = pUVar20;
      }
      pUVar15 = local_2178;
      local_2138 = pUVar15;
      if ((pUStack_2130 == local_2170) || (local_20e8 < *(int *)(pUStack_2130 + 0x18))) {
        local_2110 = 0;
        local_210c = 0;
        local_2108 = 0;
        local_2104 = 0;
        local_2100 = 0;
        local_20b4 = 0;
        local_20b0 = 0;
        local_20ac = 0;
        local_20a8 = 0;
        local_20a4 = 0;
        local_20b8 = local_20e8;
        local_2098 = pUVar15;
        pUStack_2090 = pUStack_2130;
        plVar14 = (longlong *)FUN_0083cca0(local_2178,local_2010,&local_2098);
        pUVar15 = (User *)*plVar14;
        local_2138 = pUVar15;
        pUStack_2130 = (User *)plVar14[1];
        if (pUVar15 == (User *)0x0) {
          in_stack_ffffffffffffde68 = (User *)0x0;
          FUN_00912aa0(0,0,0,0,0);
        }
      }
      pUVar20 = pUStack_2130;
      if (pUStack_2130 == *(User **)(pUVar15 + 8)) {
        in_stack_ffffffffffffde68 = (User *)0x0;
        FUN_00912aa0(0,0,0,0,0);
      }
      *(int *)(pUVar20 + 0x1c) = local_20e8;
      *(int *)(pUVar20 + 0x20) = local_20e4;
      *(int *)(pUVar20 + 0x24) = local_20e0;
      *(int *)(pUVar20 + 0x28) = local_20dc;
      *(undefined4 *)(pUVar20 + 0x2c) = local_20d8;
      local_2160 = local_2160 + 1;
      iVar24 = local_2160;
      iVar8 = local_2148;
    }
LAB_0084edb1:
    local_2144 = local_2144 + 1;
    local_2118 = uVar22 + 1;
  } while( true );
}

