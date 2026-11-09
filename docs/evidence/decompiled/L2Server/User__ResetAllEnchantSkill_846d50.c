// void User::ResetAllEnchantSkill(CUserSocket *pBuilderSocket) @ 0x846d50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* void User::ResetAllEnchantSkill(CUserSocket *pBuilderSocket) */

void __thiscall User::ResetAllEnchantSkill(User *this,undefined8 param_2)

{
  int *piVar1;
  User *pUVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  longlong *plVar7;
  bool bVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  uint *puVar12;
  undefined8 *puVar13;
  HANDLE hFileMappingObject;
  LPVOID pvVar14;
  longlong lVar15;
  longlong *plVar16;
  int iVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  User local_4e8 [8];
  undefined8 *local_4e0;
  longlong local_4d8;
  User *local_4c8;
  longlong *plStack_4c0;
  User *local_4b8;
  undefined8 uStack_4b0;
  int local_4a8;
  undefined4 local_4a4;
  User *local_498;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined8 local_488;
  undefined1 local_480 [56];
  undefined1 local_448 [1048];
  
  local_488 = 0xfffffffffffffffe;
  if ((DAT_0e6c7bb8 & 1) == 0) {
    DAT_0e6c7bb8 = DAT_0e6c7bb8 | 1;
    _DAT_0e6c7bb4 = FUN_00401500(u_void_User__ResetAllEnchantSkill__00a86960);
  }
  lVar15 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar17 = *(int *)(&DAT_01579d70 + lVar15 * 4);
  *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar17 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar17) * 8) =
       u_void_User__ResetAllEnchantSkill__00a86960;
  local_4e0 = (undefined8 *)FUN_0049ea30(local_4e8);
  *(undefined1 *)((longlong)local_4e0 + 0x21) = 1;
  local_4e0[1] = local_4e0;
  *local_4e0 = local_4e0;
  local_4e0[2] = local_4e0;
  local_4d8 = 0;
  FUN_00627d10(this + 0xce8,u___User_cpp_00a7b5c8,0x1924);
  pUVar2 = this + 0xd18;
  plVar16 = (longlong *)**(undefined8 **)(this + 0xd20);
  local_4c8 = pUVar2;
  plStack_4c0 = plVar16;
  do {
    plVar7 = *(longlong **)(this + 0xd20);
    if (pUVar2 == (User *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar16 == plVar7) {
      FUN_00628010(this + 0xce8,u___User_cpp_00a7b5c8,0x1930);
      if (local_4d8 == 0) {
        FUN_0086c340(param_2,&DAT_0098c090,u_that_user_doesn_t_have_enchant_s_00a868d0);
      }
      else {
        puVar11 = (undefined8 *)*local_4e0;
        local_4c8 = local_4e8;
        plStack_4c0 = puVar11;
        local_4b8 = local_4e8;
        uStack_4b0 = puVar11;
        while( true ) {
          puVar13 = local_4e0;
          if (local_4e8 == (User *)0x0) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if (puVar11 == puVar13) break;
          if (local_4e8 == (User *)0x0) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if (puVar11 == local_4e0) {
            FUN_00912aa0(0,0,0,0,0);
          }
          if (puVar11 == local_4e0) {
            FUN_00912aa0(0,0,0,0,0);
          }
          puVar12 = (uint *)CSkillEnchantDB::GetSkillEnchantInfo();
          if (puVar12 != (uint *)0x0) {
            uVar18 = (ulonglong)_tls_index;
            lVar15 = (longlong)
                     *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                             0x4c158) * 0x4e208;
            if (9999 < *(int *)(&DAT_01160390 + lVar15)) {
              FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
            }
            *(undefined8 *)
             (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + lVar15) = 0;
            *(undefined8 *)
             (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 8 + lVar15) = 0;
            *(wchar_t **)
             (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x10 + lVar15) =
                 u___User_cpp_00a7b5c8;
            *(undefined8 *)
             (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x18 + lVar15) =
                 0x193c;
            LOCK();
            *(int *)(&DAT_01160390 + lVar15) = *(int *)(&DAT_01160390 + lVar15) + 1;
            UNLOCK();
            FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532)
            ;
            uVar19 = 1;
            CCreature::AcquireSkill((CCreature *)this,*puVar12,puVar12[2]);
            uVar5 = puVar12[2];
            uVar6 = *puVar12;
            if ((DAT_0e6c73cc & 1) == 0) {
              DAT_0e6c73cc = DAT_0e6c73cc | 1;
              if (DAT_01557e30 == (undefined8 *)0x0) {
                puVar13 = (undefined8 *)FUN_00912d80(0x20);
                if (puVar13 == (undefined8 *)0x0) {
                  puVar13 = (undefined8 *)0x0;
                }
                else {
                  hFileMappingObject =
                       CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                          0x2ae1f0,u_L2SERVER_SHARED_GUARD_00977230);
                  *puVar13 = hFileMappingObject;
                  uVar19 = 0;
                  pvVar14 = MapViewOfFile(hFileMappingObject,2,0,0,0);
                  puVar13[1] = pvVar14;
                  FUN_00912310(pvVar14,0,0x2ae1f0);
                  puVar13[2] = puVar13[1] + 0x2ab9e4;
                  *(undefined4 *)(puVar13 + 3) = 0;
                }
                DAT_01557e30 = puVar13;
              }
              puVar13 = DAT_01557e30;
              LOCK();
              piVar1 = (int *)(DAT_01557e30 + 3);
              iVar17 = *piVar1;
              *piVar1 = *piVar1 + 1;
              UNLOCK();
              iVar17 = iVar17 + 1;
              FUN_00912bd0((longlong)iVar17 * 400 + puVar13[1],200,
                           u_void_User__SendAcquiredSkillToDB_00a7c8d0,0x4c,uVar19);
              *(undefined2 *)((longlong)iVar17 * 400 + 0x98 + puVar13[1]) = 0;
              _DAT_0e6c73c8 = iVar17;
            }
            lVar15 = (longlong)
                     *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                             0x4c158);
            iVar17 = *(int *)(&DAT_01579d70 + lVar15 * 4);
            *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar17 + 1;
            *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar17) * 8) =
                 u_void_User__SendAcquiredSkillToDB_00a7c8d0;
            FUN_00520a60(&DAT_010488e0,*(undefined4 *)(this + 0x20),uVar6,uVar5,1);
            CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                                 0x4c158) * 4) + -1;
            CCreature::ValidateSkillList((CCreature *)this);
            CCreature::ValidateParameters((CCreature *)this);
            FUN_00628010();
            lVar15 = (longlong)
                     *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                             0x4c158) * 0x4e208;
            if (*(int *)(&DAT_01160390 + lVar15) == 0) {
              FUN_0064dc60();
            }
            LOCK();
            *(int *)(&DAT_01160390 + lVar15) = *(int *)(&DAT_01160390 + lVar15) + -1;
            UNLOCK();
            *(undefined8 *)
             (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + lVar15) = 0;
            *(undefined8 *)
             (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 8 + lVar15) = 0;
            *(undefined8 *)
             (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x10 + lVar15) = 0
            ;
            *(undefined8 *)
             (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x18 + lVar15) = 0
            ;
          }
          if (*(char *)((longlong)puVar11 + 0x21) == '\0') {
            puVar13 = (undefined8 *)puVar11[2];
            if (*(char *)((longlong)puVar13 + 0x21) == '\0') {
              cVar3 = *(char *)((longlong)*puVar13 + 0x21);
              puVar11 = puVar13;
              puVar13 = (undefined8 *)*puVar13;
              while (cVar3 == '\0') {
                cVar3 = *(char *)((longlong)*puVar13 + 0x21);
                puVar11 = puVar13;
                puVar13 = (undefined8 *)*puVar13;
              }
            }
            else {
              cVar3 = *(char *)((longlong)puVar11[1] + 0x21);
              puVar9 = (undefined8 *)puVar11[1];
              puVar13 = puVar11;
              while ((puVar11 = puVar9, cVar3 == '\0' && (puVar13 == (undefined8 *)puVar11[2]))) {
                cVar3 = *(char *)((longlong)puVar11[1] + 0x21);
                puVar9 = (undefined8 *)puVar11[1];
                puVar13 = puVar11;
              }
            }
          }
          else {
            FUN_00912aa0(0,0,0,0,0);
          }
        }
        (**(code **)(*(longlong *)this + 0x728))(this,0);
        FUN_007fd2f0(local_448,u_Reset__d_enchant_skills__00a86920,local_4d8);
        FUN_0086c340(param_2,&DAT_0098c090,local_448);
      }
      local_4c8 = local_4e8;
      plStack_4c0 = local_4e0;
      uVar19 = *local_4e0;
      local_4b8 = local_4e8;
      uStack_4b0._0_4_ = (undefined4)uVar19;
      uStack_4b0._4_4_ = (undefined4)((ulonglong)uVar19 >> 0x20);
      uStack_490 = (undefined4)uStack_4b0;
      uStack_48c = uStack_4b0._4_4_;
      uStack_4b0 = (undefined8 *)uVar19;
      local_498 = local_4b8;
      FUN_00421170(local_4e8,local_480,&local_498,&local_4c8);
      if (local_4e0 != (undefined8 *)0x0) {
        FUN_0066e730(&DAT_01557e00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158)
              * 4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
      return;
    }
    if (pUVar2 == (User *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar16 == *(longlong **)(this + 0xd20)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    iVar17 = (int)plVar16[3];
    if (plVar16 == *(longlong **)(this + 0xd20)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    uVar4 = *(undefined4 *)((longlong)plVar16 + 0x1c);
    lVar15 = CSkillEnchantDB::GetSkillEnchantInfo();
    if (lVar15 != 0) {
      bVar8 = true;
      cVar3 = *(char *)((longlong)local_4e0[1] + 0x21);
      puVar11 = (undefined8 *)local_4e0[1];
      puVar13 = local_4e0;
      while (puVar9 = puVar11, cVar3 == '\0') {
        bVar8 = iVar17 < *(int *)(puVar9 + 3);
        if (bVar8) {
          puVar11 = (undefined8 *)*puVar9;
        }
        else {
          puVar11 = (undefined8 *)puVar9[2];
        }
        cVar3 = *(char *)((longlong)puVar11 + 0x21);
        puVar13 = puVar9;
      }
      local_4a8 = iVar17;
      local_4a4 = uVar4;
      if (bVar8) {
        if (puVar13 == (undefined8 *)*local_4e0) {
          FUN_004f3360();
          goto LAB_00847064;
        }
        if (*(char *)((longlong)puVar13 + 0x21) == '\0') {
          puVar11 = (undefined8 *)*puVar13;
          if (*(char *)((longlong)puVar11 + 0x21) == '\0') {
            cVar3 = *(char *)((longlong)puVar11[2] + 0x21);
            puVar9 = (undefined8 *)puVar11[2];
            while (puVar13 = puVar11, cVar3 == '\0') {
              cVar3 = *(char *)((longlong)puVar9[2] + 0x21);
              puVar11 = puVar9;
              puVar9 = (undefined8 *)puVar9[2];
            }
          }
          else {
            cVar3 = *(char *)((longlong)puVar13[1] + 0x21);
            puVar9 = (undefined8 *)puVar13[1];
            puVar11 = puVar13;
            while ((puVar13 = puVar9, cVar3 == '\0' && (puVar11 == (undefined8 *)*puVar13))) {
              cVar3 = *(char *)((longlong)puVar13[1] + 0x21);
              puVar9 = (undefined8 *)puVar13[1];
              puVar11 = puVar13;
            }
            if (*(char *)((longlong)puVar11 + 0x21) != '\0') {
              FUN_00912aa0(0,0,0,0,0);
              puVar13 = puVar11;
            }
          }
        }
        else {
          puVar13 = (undefined8 *)puVar13[2];
          if (*(char *)((longlong)puVar13 + 0x21) != '\0') {
            FUN_00912aa0(0,0,0,0,0);
          }
        }
      }
      if (*(int *)(puVar13 + 3) < iVar17) {
        FUN_004f3360();
      }
    }
LAB_00847064:
    if (*(char *)((longlong)plVar16 + 0x21) == '\0') {
      plVar7 = (longlong *)plVar16[2];
      if (*(char *)((longlong)plVar7 + 0x21) == '\0') {
        cVar3 = *(char *)(*plVar7 + 0x21);
        plVar16 = plVar7;
        plVar7 = (longlong *)*plVar7;
        while (cVar3 == '\0') {
          cVar3 = *(char *)(*plVar7 + 0x21);
          plVar16 = plVar7;
          plVar7 = (longlong *)*plVar7;
        }
      }
      else {
        cVar3 = *(char *)(plVar16[1] + 0x21);
        plVar10 = (longlong *)plVar16[1];
        plVar7 = plVar16;
        while ((plVar16 = plVar10, cVar3 == '\0' && (plVar7 == (longlong *)plVar16[2]))) {
          cVar3 = *(char *)(plVar16[1] + 0x21);
          plVar10 = (longlong *)plVar16[1];
          plVar7 = plVar16;
        }
      }
    }
    else {
      FUN_00912aa0(0,0,0,0,0);
    }
  } while( true );
}

