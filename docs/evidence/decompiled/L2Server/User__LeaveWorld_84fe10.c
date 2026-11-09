// User::LeaveWorld() @ 0x84fe10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::LeaveWorld() */

void __thiscall User::LeaveWorld(User *this)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  wchar_t wVar4;
  char cVar5;
  int iVar6;
  CObserverRemains *this_00;
  longlong lVar7;
  char extraout_AL;
  DWORD DVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  CIOCPMessage *extraout_RAX;
  CIOCPMessage *this_01;
  CPledge *this_02;
  undefined2 *puVar13;
  ulonglong uVar14;
  int iVar15;
  longlong lVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  short *psVar19;
  wchar_t *pwVar20;
  longlong lVar21;
  undefined8 in_stack_fffffffffffffda8;
  undefined4 uVar25;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  undefined8 in_stack_fffffffffffffe00;
  undefined8 in_stack_fffffffffffffe08;
  User *pUVar26;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  int local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined4 local_1b0;
  undefined1 local_1a8 [8];
  undefined2 local_1a0;
  undefined6 uStack_19e;
  ulonglong local_190;
  ulonglong local_188;
  CDisappearMessage *local_180;
  CTrade *local_178;
  undefined4 local_170;
  undefined8 *local_168;
  undefined4 local_160;
  undefined8 *local_158;
  undefined4 local_150;
  undefined8 *local_148;
  undefined4 local_140;
  undefined8 *local_138;
  undefined4 local_130;
  undefined8 *local_128;
  undefined4 local_120;
  undefined8 *local_118;
  undefined4 local_110;
  undefined8 *local_108;
  undefined4 local_100;
  undefined8 *local_f8;
  undefined4 local_f0;
  short local_e8 [28];
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined2 local_70;
  undefined8 local_60;
  undefined8 local_58;
  undefined1 local_50 [40];
  
  uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffffe00 >> 0x20);
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffe08 >> 0x20);
  uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffda8 >> 0x20);
  local_80 = 0xfffffffffffffffe;
  if ((DAT_0e6c7e68 & 1) == 0) {
    DAT_0e6c7e68 = DAT_0e6c7e68 | 1;
    _DAT_0e6c7e64 = FUN_00401500(u_User__LeaveWorld___00a87ed8);
  }
  uVar14 = (ulonglong)_tls_index;
  lVar16 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar16 * 4);
  *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar6) * 8) =
       u_User__LeaveWorld___00a87ed8;
  *(undefined8 *)(this + 0xb70) = 0;
  local_180 = (CDisappearMessage *)FUN_00670140(&DAT_01557e00,0x20,1,u_CIOObject_009b1488);
  LOCK();
  (&DAT_06f92320)[DAT_039a8408] = (&DAT_06f92320)[DAT_039a8408] + 1;
  UNLOCK();
  lVar16 = (longlong)DAT_039a8408;
  (&DAT_06fd2320)[lVar16] = s____CIOObject_009b1475 + 3;
  (&DAT_07052320)[lVar16] = 0x18;
  if (local_180 == (CDisappearMessage *)0x0) {
    this_01 = (CIOCPMessage *)0x0;
  }
  else {
    CDisappearMessage::CDisappearMessage(local_180,(CCreature *)this);
    this_01 = extraout_RAX;
  }
  CIOCPMessage::Post(this_01,0);
  if ((DAT_0e6c7e60 & 1) == 0) {
    DAT_0e6c7e60 = DAT_0e6c7e60 | 1;
    uVar25 = 0;
    FUN_00916030(&DAT_0e6c7c20,0x48,8,FUN_0084a580,FUN_0084a610);
    FUN_00915db0(&LAB_00971800);
  }
  TalkeChannelCache::ResetCache(&DAT_0e6c7c20,*(uint *)(this + 0x24));
  uVar22 = CONCAT44(uVar25,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x11c));
  FUN_0064dc60(&DAT_06f90a90,3,u_leave_char__s__exp__d__00a87ea8,*(longlong *)(this + 0x588) + 200,
               uVar22);
  if (*(char *)(*(longlong *)(this + 0x588) + 0x50) != '\0') {
    CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0,this,0,1);
    CDB::RequestLogCharInfo((CDB *)&DAT_010488e0,*(int *)(this + 0x20));
    CCreature::SaveSkillUsedTime((CCreature *)this);
    SaveInfectedSkills(this);
  }
  FUN_004d98f0(this);
  DespawnSummon(this);
  DespawnPet(this,true);
  if (0 < *(int *)(this + 0x2678)) {
    CTradeManager::GetTradeSP(&DAT_0e447140,(int)&local_178);
    if (local_178 != (CTrade *)0x0) {
      CTradeManager::DeleteTrade(&DAT_0e447140,*(int *)(this + 0x2678));
      if (local_178 == (CTrade *)0x0) {
        uVar22 = CONCAT44((int)(uVar22 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar22);
        FUN_005b8e30(2);
      }
      CTrade::Canceled(local_178,this);
    }
    if (local_178 != (CTrade *)0x0) {
      uVar22 = uVar22 & 0xffffffffffffff00;
      (*(code *)**(undefined8 **)local_178)
                (local_178,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_170,uVar22);
    }
  }
  SendLogOffMsgToFriendList(this);
  lVar16 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
           0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar16)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + lVar16) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 8 + lVar16) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x10 + lVar16) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x18 + lVar16)
       = 0xd8e;
  LOCK();
  *(int *)(&DAT_01160390 + lVar16) = *(int *)(&DAT_01160390 + lVar16) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598));
  this_00 = *(CObserverRemains **)(this + 0x2bc0);
  *(undefined8 *)(this + 0x2bc0) = 0;
  cVar5 = *(char *)(*(longlong *)(this + 0x588) + 0x50);
  FUN_00628010(*(undefined8 *)(this + 0x598));
  uVar23 = *(ulonglong *)(this + 0x598);
  lVar16 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
           0x4e208;
  if (*(int *)(&DAT_01160390 + lVar16) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_ReadUnlock_0098b948,uVar23);
    uVar22 = uVar23;
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar16) = *(int *)(&DAT_01160390 + lVar16) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + lVar16) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 8 + lVar16) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x10 + lVar16)
       = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x18 + lVar16)
       = 0;
  if (cVar5 != '\0') {
    (**(code **)(*(longlong *)this + 0xa8))(this,local_50);
    CWorld::LeaveWorld(*(CWorld **)(this + 0x18));
  }
  if (this_00 != (CObserverRemains *)0x0) {
    CObserverRemains::RemoveRemains(this_00);
    uVar22 = uVar22 & 0xffffffffffffff00;
    (*(code *)**(undefined8 **)this_00)(this_00,s___User_cpp_00a7b420,0xd9a,0,uVar22);
    (**(code **)(*(longlong *)this_00 + 200))(this_00);
  }
  uVar25 = (undefined4)(uVar22 >> 0x20);
  ReleaseEconomy(this);
  this_02 = (CPledge *)GetPledge(this);
  if (this_02 != (CPledge *)0x0) {
    IsPledgeMaster(this);
    if (extraout_AL != '\0') {
      CPledge::SetMaster(this_02,(User *)0x0);
    }
    CPledge::DeleteMember(this_02,*(uint *)(this + 0x24));
    CPledge::UpdateWindowPacket(this_02,this,false);
  }
  ProcessMyParty(this);
  COlympiadUser::OnLeaveWorld(this + 0x2cb0);
  local_e8[0] = 0;
  local_e8[1] = 0;
  local_e8[2] = 0;
  local_e8[3] = 0;
  local_e8[4] = 0;
  local_e8[5] = 0;
  local_e8[6] = 0;
  local_e8[7] = 0;
  local_e8[8] = 0;
  local_e8[9] = 0;
  local_e8[10] = 0;
  local_e8[0xb] = 0;
  local_e8[0xc] = 0;
  local_e8[0xd] = 0;
  local_e8[0xe] = 0;
  local_e8[0xf] = 0;
  local_e8[0x10] = 0;
  local_e8[0x11] = 0;
  local_e8[0x12] = 0;
  local_e8[0x13] = 0;
  local_e8[0x14] = 0;
  local_e8[0x15] = 0;
  local_e8[0x16] = 0;
  local_e8[0x17] = 0;
  local_e8[0x18] = 0;
  FUN_008992c0(*(longlong *)(this + 0x588) + 200,local_e8);
  ::DeleteObject(0xe4471a0,(char *)(ulonglong)*(uint *)(this + 0x24),0xa7b420);
  ::DeleteObject(0xe4e7160,(char *)(ulonglong)*(uint *)(this + 0x20),0xa7b420);
  if (*(int *)(*(longlong *)(this + 0x588) + 0x618) != 0) {
    ::DeleteObject(0xe6270e0,(char *)(ulonglong)*(uint *)(this + 0x24),0xa7b420);
  }
  ::DeleteObject(0xe587120,(char *)(ulonglong)*(uint *)(this + 0x27f8),0xa7b420);
  local_188 = 7;
  local_190 = 0;
  local_1a0 = 0;
  uVar14 = 0xffffffffffffffff;
  psVar19 = local_e8;
  do {
    if (uVar14 == 0) break;
    uVar14 = uVar14 - 1;
    sVar3 = *psVar19;
    psVar19 = psVar19 + 1;
  } while (sVar3 != 0);
  uVar14 = ~uVar14 - 1;
  if (0x7ffffffffffffffe < uVar14) {
    FUN_0090e600();
  }
  if (local_188 < uVar14) {
    FUN_0040a5a0(local_1a8,uVar14,local_190);
  }
  else if (uVar14 == 0) {
    local_190 = 0;
    puVar13 = &local_1a0;
    if (7 < local_188) {
      puVar13 = (undefined2 *)CONCAT62(uStack_19e,local_1a0);
    }
    *puVar13 = 0;
    goto LAB_008504ed;
  }
  if (uVar14 != 0) {
    puVar13 = &local_1a0;
    if (7 < local_188) {
      puVar13 = (undefined2 *)CONCAT62(uStack_19e,local_1a0);
    }
    memcpy_s(puVar13,local_188 * 2,local_e8,uVar14 * 2);
    puVar13 = &local_1a0;
    if (7 < local_188) {
      puVar13 = (undefined2 *)CONCAT62(uStack_19e,local_1a0);
    }
    local_190 = uVar14;
    puVar13[uVar14] = 0;
  }
LAB_008504ed:
  ::DeleteObject(&DAT_0e6c70a0,local_1a8,s___User_cpp_00a7b420,0xdbb);
  local_58 = 7;
  local_60 = 0;
  local_70 = 0;
  uVar14 = 0xffffffffffffffff;
  pwVar20 = (wchar_t *)(*(longlong *)(this + 0x588) + 200);
  do {
    if (uVar14 == 0) break;
    uVar14 = uVar14 - 1;
    wVar4 = *pwVar20;
    pwVar20 = pwVar20 + 1;
  } while (wVar4 != L'\0');
  FID_conflict_assign(local_78,(wchar_t *)(*(longlong *)(this + 0x588) + 200),~uVar14 - 1);
  ::DeleteObject(&DAT_0e6c70f0,local_78,0,0xffffffff);
  SavePunishTime(this);
  if (this[0x2be8] == (User)0x1) {
    LOCK();
    DAT_01557e10 = DAT_01557e10 + -1;
    UNLOCK();
    this[0x2be8] = (User)0x0;
  }
  if (0 < *(int *)(*(longlong *)(this + 0x588) + 0x34c)) {
    LOCK();
    DAT_01557e14 = DAT_01557e14 + -1;
    UNLOCK();
    if (*(int *)(this + 0x2c08) != 0) {
      (**(code **)(*(longlong *)this + 0xa8))(this,&local_b0);
      lVar21 = *(longlong *)(this + 0x588) + 200;
      lVar16 = *(longlong *)(this + 0x2670);
      lVar7 = *(longlong *)(this + 0x588);
      pUVar26 = this + 0x27fc;
      DVar8 = GetTickCount();
      iVar6 = *(int *)(this + 0x2c08);
      uVar9 = (**(code **)(*(longlong *)this + 0x778))(this);
      uVar10 = (**(code **)(*(longlong *)this + 0x2c8))();
      uVar24 = CONCAT44(uVar25,uVar10);
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009b7790,0x346,uVar24,uVar9,
                   (int)local_b0,(int)local_a8,(int)local_a0,*(undefined4 *)(lVar7 + 0xbc),
                   *(undefined4 *)(lVar7 + 0xc4),*(undefined4 *)(lVar7 + 0xc0),
                   *(undefined4 *)(lVar7 + 0x444),(DVar8 - iVar6) / 1000,
                   *(undefined4 *)(lVar16 + 0x180),lVar21,pUVar26);
      uVar25 = (undefined4)((ulonglong)uVar24 >> 0x20);
      uVar9 = (undefined4)((ulonglong)lVar21 >> 0x20);
      uVar10 = (undefined4)((ulonglong)pUVar26 >> 0x20);
      *(undefined4 *)(this + 0x2c08) = 0;
    }
  }
  lVar16 = DAT_0e285910;
  iVar6 = *(int *)(this + 0x2be4);
  if (iVar6 != -1) {
    LOCK();
    piVar1 = (int *)(DAT_0e285910 + 4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    iVar15 = (int)((ulonglong)((longlong)iVar2 * 0x5eae3ccf) >> 0x20) - iVar2;
    *(int *)(lVar16 + 8 +
            ((longlong)((iVar15 >> 0xc) - (iVar15 >> 0x1f)) * 0x1964 + (longlong)iVar2) * 4) = iVar6
    ;
  }
  FUN_004745f0(&DAT_0e412130,&local_f8,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x150));
  FUN_004745f0(&DAT_0e412130,&local_108,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x140));
  FUN_004745f0(&DAT_0e412130,&local_128,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x144));
  FUN_004745f0(&DAT_0e412130,&local_148,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x148));
  FUN_004745f0(&DAT_0e412130,&local_158,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x14c));
  FUN_004745f0(&DAT_0e412130,&local_138,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x154));
  FUN_004745f0(&DAT_0e412130,&local_168,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x158));
  FUN_004745f0(&DAT_0e412130,&local_118,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x160));
  local_1c8 = 0;
  local_1c0 = 0;
  local_1b0 = 0;
  uVar17 = 0;
  local_1c4 = 0;
  local_1b8 = 0;
  local_1b4 = 0;
  local_1bc = 0;
  if (local_f8 != (undefined8 *)0x0) {
    local_1c8 = *(undefined4 *)(local_f8 + 5);
  }
  if (local_108 != (undefined8 *)0x0) {
    local_1c0 = *(undefined4 *)(local_108 + 5);
  }
  if (local_128 != (undefined8 *)0x0) {
    local_1b0 = *(undefined4 *)(local_128 + 5);
  }
  if (local_148 != (undefined8 *)0x0) {
    uVar17 = *(undefined4 *)(local_148 + 5);
  }
  if (local_158 != (undefined8 *)0x0) {
    local_1c4 = *(undefined4 *)(local_158 + 5);
  }
  if (local_138 != (undefined8 *)0x0) {
    local_1b8 = *(undefined4 *)(local_138 + 5);
  }
  if (local_168 != (undefined8 *)0x0) {
    local_1b4 = *(undefined4 *)(local_168 + 5);
  }
  if (local_118 != (undefined8 *)0x0) {
    local_1bc = *(int *)(local_118 + 5);
  }
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_98);
  lVar16 = *(longlong *)(this + 0x588);
  local_180 = (CDisappearMessage *)CONCAT44(local_180._4_4_,(int)local_98);
  uVar18 = 0;
  if (local_1bc == 0) {
    uVar18 = uVar17;
  }
  uVar17 = 0;
  if (local_1bc == 0) {
    uVar17 = local_1b0;
  }
  uVar11 = (**(code **)(*(longlong *)this + 0x778))();
  uVar12 = (**(code **)(*(longlong *)this + 0x2c8))();
  uVar14 = CONCAT44(uVar25,uVar12);
  FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009ed510,0x341,uVar14,uVar11,
               local_180._0_4_,(int)local_90,(int)local_88,*(undefined4 *)(lVar16 + 0x444),
               *(undefined4 *)(lVar16 + 0xc0),local_1c8,local_1c0,uVar17,uVar18,
               CONCAT44(uVar9,local_1c4),CONCAT44(uVar10,local_1b8),local_1b4,local_1bc,lVar16 + 200
               ,this + 0x27fc);
  if (local_118 != (undefined8 *)0x0) {
    uVar14 = uVar14 & 0xffffffffffffff00;
    (**(code **)*local_118)
              (local_118,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_110,uVar14);
    local_118 = (undefined8 *)0x0;
  }
  if (local_168 != (undefined8 *)0x0) {
    uVar14 = uVar14 & 0xffffffffffffff00;
    (**(code **)*local_168)
              (local_168,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_160,uVar14);
    local_168 = (undefined8 *)0x0;
  }
  if (local_138 != (undefined8 *)0x0) {
    uVar14 = uVar14 & 0xffffffffffffff00;
    (**(code **)*local_138)
              (local_138,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_130,uVar14);
    local_138 = (undefined8 *)0x0;
  }
  if (local_158 != (undefined8 *)0x0) {
    uVar14 = uVar14 & 0xffffffffffffff00;
    (**(code **)*local_158)
              (local_158,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_150,uVar14);
    local_158 = (undefined8 *)0x0;
  }
  if (local_148 != (undefined8 *)0x0) {
    uVar14 = uVar14 & 0xffffffffffffff00;
    (**(code **)*local_148)
              (local_148,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_140,uVar14);
    local_148 = (undefined8 *)0x0;
  }
  if (local_128 != (undefined8 *)0x0) {
    uVar14 = uVar14 & 0xffffffffffffff00;
    (**(code **)*local_128)
              (local_128,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_120,uVar14);
    local_128 = (undefined8 *)0x0;
  }
  if (local_108 != (undefined8 *)0x0) {
    uVar14 = uVar14 & 0xffffffffffffff00;
    (**(code **)*local_108)
              (local_108,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_100,uVar14);
    local_108 = (undefined8 *)0x0;
  }
  if (local_f8 != (undefined8 *)0x0) {
    (**(code **)*local_f8)
              (local_f8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_f0,
               uVar14 & 0xffffffffffffff00);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return;
}

