// bool User::VoteSociality(int nTargetUserServerId) @ 0x8437d0 (L2Server.exe)

/* WARNING: Removing unreachable block (ram,0x00843a93) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::VoteSociality(int nTargetUserServerId) */

bool __thiscall User::VoteSociality(User *this,int nTargetUserServerId)

{
  short sVar1;
  int *piVar2;
  CSocket *pCVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  User *pUVar7;
  User *pUVar8;
  User *pUVar9;
  User *pUVar10;
  bool bVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int iVar18;
  longlong lVar19;
  int *piVar20;
  ulonglong uVar21;
  int local_res10 [2];
  ulonglong in_stack_fffffffffffffeb8;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  SYSTEMTIME *pLastCheckTime;
  undefined8 in_stack_fffffffffffffec0;
  undefined4 uVar26;
  undefined8 uVar25;
  undefined8 in_stack_fffffffffffffec8;
  undefined4 uVar28;
  undefined8 uVar27;
  User *local_c8;
  undefined4 local_c0;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  User *local_a8;
  double local_a0;
  double local_98;
  double local_90;
  User *local_88;
  User *local_80;
  longlong local_78;
  longlong local_70;
  undefined8 local_68;
  undefined1 local_60 [48];
  
  local_68 = 0xfffffffffffffffe;
  local_res10[0] = nTargetUserServerId;
  if ((DAT_0e6c7b90 & 1) == 0) {
    DAT_0e6c7b90 = DAT_0e6c7b90 | 1;
    _DAT_0e6c7b8c = FUN_00401500(u_bool_User__VoteSociality_int_nTa_00a864a0);
  }
  uVar21 = (ulonglong)_tls_index;
  lVar19 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158);
  iVar13 = *(int *)(&DAT_01579d70 + lVar19 * 4);
  *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar13 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar13) * 8) =
       u_bool_User__VoteSociality_int_nTa_00a864a0;
  FUN_00479090(&DAT_0e4471a0,&local_c8,nTargetUserServerId);
  uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
  uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
  if (local_c8 == (User *)0x0) {
    uVar12 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    uVar22 = CONCAT44((int)(in_stack_fffffffffffffeb8 >> 0x20),0x3cd3);
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__Cannot_find_Socaility_v_00a863f0,s___User_cpp_00a7b420,
                 uVar22,CONCAT44(uVar26,uVar12),CONCAT44(uVar28,nTargetUserServerId));
    if (local_c8 != (User *)0x0) {
      (*(code *)**(undefined8 **)local_c8)
                (local_c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c0,
                 uVar22 & 0xffffffffffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    CheckSocailityFaint(this);
    if (local_c8 == (User *)0x0) {
      in_stack_fffffffffffffeb8 = CONCAT44((int)(in_stack_fffffffffffffeb8 >> 0x20),0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffeb8);
      FUN_005b8e30(2);
    }
    CheckSocailityFaint(local_c8);
    lVar19 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) *
             0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar19)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + lVar19) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 8 + lVar19)
         = 0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 0x10 + lVar19)
         = u___User_cpp_00a7b5c8;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 0x18 + lVar19) = 0x3cda;
    LOCK();
    *(int *)(&DAT_01160390 + lVar19) = *(int *)(&DAT_01160390 + lVar19) + 1;
    UNLOCK();
    FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
    piVar20 = *(int **)(this + 0x1ac8);
    iVar13 = local_res10[0];
    if (*(int **)(this + 0x1ad0) < piVar20) {
      in_stack_fffffffffffffeb8 = 0;
      FUN_00912aa0(0,0,0,0,0);
      iVar13 = local_res10[0];
    }
    while( true ) {
      piVar2 = *(int **)(this + 0x1ad0);
      if (piVar2 < *(int **)(this + 0x1ac8)) {
        in_stack_fffffffffffffeb8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
      uVar28 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
      if (piVar20 == piVar2) {
        if ((DAT_0e6c7544 & 1) == 0) {
          DAT_0e6c7544 = DAT_0e6c7544 | 1;
          _DAT_0e6c7540 = FUN_00401500(u_int_User__GetRemainSulffrageCoun_00a7e2f0);
        }
        lVar19 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158)
        ;
        iVar13 = *(int *)(&DAT_01579d70 + lVar19 * 4);
        *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar13 + 1;
        *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar13) * 8) =
             u_int_User__GetRemainSulffrageCoun_00a7e2f0;
        iVar18 = (int)*(short *)(*(longlong *)(this + 0x588) + 0x1d8) -
                 (int)*(short *)(*(longlong *)(this + 0x588) + 0x1da);
        iVar13 = 0;
        if (-1 < iVar18) {
          iVar13 = iVar18;
        }
        *(int *)(&DAT_01579d70 + lVar19 * 4) = *(int *)(&DAT_01579d70 + lVar19 * 4) + -1;
        if (iVar13 < 1) {
          if (*(int *)(*(longlong *)(this + 0x588) + 0x444) < 10) {
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x382);
          }
          else {
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x341);
          }
          FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
          uVar22 = *(ulonglong *)(this + 0x598);
          lVar19 = (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                           0x4c158) * 0x4e208;
          if (*(int *)(&DAT_01160390 + lVar19) == 0) {
            FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                         u_Creature_WriteUnlock_009810c0,uVar22);
            in_stack_fffffffffffffeb8 = uVar22;
          }
          LOCK();
          *(int *)(&DAT_01160390 + lVar19) = *(int *)(&DAT_01160390 + lVar19) + -1;
          UNLOCK();
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + lVar19) = 0;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 8 + lVar19) = 0;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 0x10 + lVar19) = 0;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 0x18 + lVar19) = 0;
          if (local_c8 != (User *)0x0) {
            (*(code *)**(undefined8 **)local_c8)
                      (local_c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c0,
                       in_stack_fffffffffffffeb8 & 0xffffffffffffff00);
          }
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                               0x4c158) * 4) + -1;
          return false;
        }
        if (local_c8 == (User *)0x0) {
          in_stack_fffffffffffffeb8 = CONCAT44((int)(in_stack_fffffffffffffeb8 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffeb8);
          FUN_005b8e30(2);
        }
        pUVar7 = local_c8;
        if ((DAT_0e6c754c & 1) == 0) {
          DAT_0e6c754c = DAT_0e6c754c | 1;
          _DAT_0e6c7548 = FUN_00401500(u_int_User__GetSocialityCount___00a7e368);
        }
        lVar19 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158)
        ;
        iVar13 = *(int *)(&DAT_01579d70 + lVar19 * 4);
        *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar13 + 1;
        *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar13) * 8) =
             u_int_User__GetSocialityCount___00a7e368;
        iVar13 = *(int *)(*(longlong *)(pUVar7 + 0x588) + 0x1dc);
        *(int *)(&DAT_01579d70 + lVar19 * 4) = *(int *)(&DAT_01579d70 + lVar19 * 4) + -1;
        if (iVar13 < 0) {
          FUN_00429f10(this);
          if (local_c8 != (User *)0x0) {
            (*(code *)**(undefined8 **)local_c8)
                      (local_c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c0,
                       in_stack_fffffffffffffeb8 & 0xffffffffffffff00);
          }
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                               0x4c158) * 4) + -1;
          return false;
        }
        if (local_c8 == (User *)0x0) {
          in_stack_fffffffffffffeb8 = CONCAT44((int)(in_stack_fffffffffffffeb8 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_fffffffffffffeb8);
          FUN_005b8e30(2);
        }
        bVar11 = IncSociality(local_c8);
        if (bVar11) {
          *(short *)(*(longlong *)(this + 0x588) + 0x1da) =
               *(short *)(*(longlong *)(this + 0x588) + 0x1da) + 1;
          FUN_004071c0(this + 0x1ac0,local_res10);
          uVar12 = (undefined4)(in_stack_fffffffffffffeb8 >> 0x20);
          FUN_00429f10(this);
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar12,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          pUVar7 = local_c8;
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar12,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          pUVar8 = local_c8;
          if (local_c8 == (User *)0x0) {
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,CONCAT44(uVar12,0x81));
            FUN_005b8e30(2);
          }
          pUVar9 = local_c8;
          if ((DAT_0e6c754c & 1) == 0) {
            DAT_0e6c754c = DAT_0e6c754c | 1;
            _DAT_0e6c7548 = FUN_00401500(u_int_User__GetSocialityCount___00a7e368);
          }
          lVar19 = (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                           0x4c158);
          iVar13 = *(int *)(&DAT_01579d70 + lVar19 * 4);
          *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar13 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar13) * 8) =
               u_int_User__GetSocialityCount___00a7e368;
          iVar13 = *(int *)(*(longlong *)(pUVar9 + 0x588) + 0x1dc);
          *(int *)(&DAT_01579d70 + lVar19 * 4) = *(int *)(&DAT_01579d70 + lVar19 * 4) + -1;
          pLastCheckTime = (SYSTEMTIME *)(this + 0x2854);
          sVar1 = *(short *)(*(longlong *)(pUVar8 + 0x588) + 0x1da);
          iVar18 = (**(code **)(*(longlong *)pUVar7 + 0x2c8))(pUVar7);
          CDB::RequestUpdateSociality((CDB *)&DAT_010488e0,iVar18,iVar13,(int)sVar1,pLastCheckTime);
          if ((DAT_0e6c754c & 1) == 0) {
            DAT_0e6c754c = DAT_0e6c754c | 1;
            _DAT_0e6c7548 = FUN_00401500(u_int_User__GetSocialityCount___00a7e368);
          }
          lVar19 = (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                           0x4c158);
          iVar13 = *(int *)(&DAT_01579d70 + lVar19 * 4);
          *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar13 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar13) * 8) =
               u_int_User__GetSocialityCount___00a7e368;
          iVar13 = *(int *)(*(longlong *)(this + 0x588) + 0x1dc);
          *(int *)(&DAT_01579d70 + lVar19 * 4) = *(int *)(&DAT_01579d70 + lVar19 * 4) + -1;
          sVar1 = *(short *)(*(longlong *)(this + 0x588) + 0x1da);
          iVar18 = (**(code **)(*(longlong *)this + 0x2c8))(this);
          CDB::RequestUpdateSociality((CDB *)&DAT_010488e0,iVar18,iVar13,(int)sVar1,pLastCheckTime);
          uVar12 = (undefined4)((ulonglong)pLastCheckTime >> 0x20);
          (**(code **)(*(longlong *)this + 0xa8))(this,&local_a0);
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar12,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          (**(code **)(*(longlong *)local_c8 + 0xa8))(local_c8,local_60);
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar12,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          pUVar7 = local_c8;
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar12,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          pUVar8 = local_c8;
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar12,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          pUVar9 = local_c8;
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar12,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          lVar19 = *(longlong *)(local_c8 + 0x588);
          lVar4 = *(longlong *)(this + 0x588);
          local_b0 = (int)local_90;
          local_b8 = (int)local_98;
          local_b4 = (int)local_a0;
          local_a8 = this + 0x27fc;
          lVar5 = *(longlong *)(this + 0x588);
          iVar13 = GetRemainSulffrageCount(this);
          uVar14 = (**(code **)(*(longlong *)pUVar7 + 0x778))(pUVar7);
          uVar15 = (**(code **)(*(longlong *)pUVar8 + 0x2c8))(pUVar8);
          uVar16 = (**(code **)(*(longlong *)this + 0x778))(this);
          uVar17 = (**(code **)(*(longlong *)this + 0x2c8))();
          uVar27 = CONCAT44(uVar28,uVar15);
          uVar25 = CONCAT44(uVar26,uVar16);
          uVar24 = CONCAT44(uVar12,uVar17);
          FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u__u__u__d__d__d_____d__d_009b91c0,0x349,uVar24,
                       uVar25,uVar27,uVar14,local_b4,local_b8,local_b0,*(undefined4 *)(lVar5 + 0xbc)
                       ,*(undefined4 *)(lVar5 + 0xc4),*(undefined4 *)(lVar5 + 0xc0),
                       *(undefined4 *)(lVar5 + 0x444),iVar13,lVar4 + 200,local_a8,lVar19 + 200,
                       pUVar9 + 0x27fc);
          uVar28 = (undefined4)((ulonglong)uVar25 >> 0x20);
          uVar12 = (undefined4)((ulonglong)uVar27 >> 0x20);
          uVar26 = (undefined4)((ulonglong)uVar24 >> 0x20);
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar26,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar26 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          local_80 = local_c8;
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar26,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar26 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          local_70 = *(longlong *)(this + 0x588) + 200;
          local_88 = local_c8;
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar26,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar26 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          pUVar7 = local_c8;
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar26,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar26 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          pUVar8 = local_c8;
          local_78 = *(longlong *)(local_c8 + 0x588) + 200;
          if ((DAT_0e6c754c & 1) == 0) {
            DAT_0e6c754c = DAT_0e6c754c | 1;
            _DAT_0e6c7548 = FUN_00401500(u_int_User__GetSocialityCount___00a7e368);
          }
          lVar19 = (longlong)
                   *(int *)(*(longlong *)
                             ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                           0x4c158);
          iVar13 = *(int *)(&DAT_01579d70 + lVar19 * 4);
          *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar13 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar13) * 8) =
               u_int_User__GetSocialityCount___00a7e368;
          local_b4 = *(undefined4 *)(*(longlong *)(pUVar8 + 0x588) + 0x1dc);
          *(int *)(&DAT_01579d70 + lVar19 * 4) = *(int *)(&DAT_01579d70 + lVar19 * 4) + -1;
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar26,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar26 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          pUVar8 = local_c8;
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar26,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar26 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          pUVar9 = local_c8;
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar26,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar26 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          pUVar10 = local_c8;
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar26,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar26 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          local_b8 = (int)local_90;
          local_b0 = (int)local_98;
          local_ac = (int)local_a0;
          lVar19 = *(longlong *)(pUVar8 + 0x588);
          lVar4 = *(longlong *)(pUVar9 + 0x588);
          lVar5 = *(longlong *)(pUVar10 + 0x588);
          lVar6 = *(longlong *)(local_c8 + 0x588);
          uVar14 = (**(code **)(*(longlong *)this + 0x778))(this);
          uVar15 = (**(code **)(*(longlong *)this + 0x2c8))(this);
          uVar16 = (**(code **)(*(longlong *)local_80 + 0x778))(local_80);
          uVar17 = (**(code **)(*(longlong *)local_88 + 0x2c8))(local_88);
          uVar24 = CONCAT44(uVar26,uVar17);
          FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u__u__u__d__d__d_____d__d_009b91c0,0x34a,uVar24,
                       CONCAT44(uVar28,uVar16),CONCAT44(uVar12,uVar15),uVar14,local_ac,local_b0,
                       local_b8,*(undefined4 *)(lVar6 + 0xbc),*(undefined4 *)(lVar5 + 0xc4),
                       *(undefined4 *)(lVar4 + 0xc0),*(undefined4 *)(lVar19 + 0x444),local_b4,
                       local_78,pUVar7 + 0x27fc,local_70,local_a8);
          uVar26 = (undefined4)((ulonglong)uVar24 >> 0x20);
          lVar19 = *(longlong *)(this + 0x588);
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar26,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar26 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          SendSystemMessage_S(*(longlong *)(local_c8 + 0x2670),0x33f,lVar19 + 200);
          if (local_c8 == (User *)0x0) {
            uVar24 = CONCAT44(uVar26,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar24);
            uVar26 = (undefined4)((ulonglong)uVar24 >> 0x20);
            FUN_005b8e30(2);
          }
          lVar19 = *(longlong *)(local_c8 + 0x588);
          pCVar3 = *(CSocket **)(this + 0x2670);
          iVar13 = GetRemainSulffrageCount(this);
          uVar21 = CONCAT44(uVar26,2);
          CSocket::Send(pCVar3,s_cdddSdd_00978018,100,0x33e,uVar21,0,lVar19 + 200,1,iVar13);
          LOCK();
          if (*(int *)(this + 0x2b70) == 0) {
            *(int *)(this + 0x2b70) = 1;
          }
          UNLOCK();
          if (local_c8 != (User *)0x0) {
            (*(code *)**(undefined8 **)local_c8)
                      (local_c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c0,
                       uVar21 & 0xffffffffffffff00);
          }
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
          return true;
        }
        (**(code **)(*(longlong *)this + 0x560))(this,0x4a4);
        FUN_00429f10(this);
        if (local_c8 != (User *)0x0) {
          (*(code *)**(undefined8 **)local_c8)
                    (local_c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c0,
                     in_stack_fffffffffffffeb8 & 0xffffffffffffff00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                                       0x4c158) * 4) + -1;
        return false;
      }
      if (*(int **)(this + 0x1ad0) <= piVar20) {
        in_stack_fffffffffffffeb8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if (*piVar20 == iVar13) break;
      if (*(int **)(this + 0x1ad0) <= piVar20) {
        in_stack_fffffffffffffeb8 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      piVar20 = piVar20 + 1;
    }
    pCVar3 = *(CSocket **)(this + 0x2670);
    if ((DAT_00c01a2c & 1) == 0) {
      DAT_00c01a2c = DAT_00c01a2c | 1;
      _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
    }
    lVar19 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158);
    iVar13 = *(int *)(&DAT_01579d70 + lVar19 * 4);
    *(int *)(&DAT_01579d70 + lVar19 * 4) = iVar13 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar19 * 1000 + (longlong)iVar13) * 8) =
         u_void_SendSystemMessage_unsigned_i_009799a0;
    uVar23 = 0;
    CSocket::Send(pCVar3,&DAT_00979998,100,0x340,0);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                           0x4c158) * 4) + -1;
    FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
    uVar22 = *(ulonglong *)(this + 0x598);
    lVar19 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) *
             0x4e208;
    if (*(int *)(&DAT_01160390 + lVar19) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Creature_WriteUnlock_009810c0,uVar22);
      uVar23 = uVar22;
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar19) = *(int *)(&DAT_01160390 + lVar19) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + lVar19) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 8 + lVar19)
         = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 0x10 + lVar19) = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar19) * 0x20 + 0x18 + lVar19) = 0;
    if (local_c8 != (User *)0x0) {
      (*(code *)**(undefined8 **)local_c8)
                (local_c8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c0,
                 uVar23 & 0xffffffffffffff00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) +
                           0x4c158) * 4) + -1;
  }
  return false;
}

