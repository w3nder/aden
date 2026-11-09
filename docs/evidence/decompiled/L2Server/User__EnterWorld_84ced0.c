// User::EnterWorld() @ 0x84ced0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::EnterWorld() */

void __thiscall User::EnterWorld(User *this)

{
  int *piVar1;
  short sVar2;
  uint *puVar3;
  CSocket *pCVar4;
  char extraout_AL;
  char cVar5;
  bool bVar6;
  DWORD DVar7;
  undefined4 uVar8;
  uint uVar9;
  __time32_t _Var10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined2 *puVar16;
  undefined1 *puVar17;
  DWORD *pDVar18;
  undefined8 *puVar19;
  HANDLE hFileMappingObject;
  LPVOID pvVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  long *pTimeVar;
  int iVar24;
  int iVar25;
  undefined8 *puVar26;
  short *psVar27;
  ulonglong uVar28;
  undefined8 in_stack_fffffffffffffe68;
  undefined8 uVar29;
  undefined8 in_stack_fffffffffffffe70;
  undefined8 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined8 in_stack_fffffffffffffe98;
  undefined8 uVar33;
  undefined4 uVar34;
  User *pUVar35;
  CPledge *local_138;
  undefined4 local_130;
  undefined4 local_128;
  CItem *local_120;
  undefined4 local_118;
  undefined1 local_110 [8];
  undefined2 local_108;
  undefined6 uStack_106;
  ulonglong local_f8;
  ulonglong local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  undefined8 *local_d0;
  undefined4 local_c8;
  short local_c0 [28];
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  undefined8 local_58;
  undefined1 local_50 [48];
  
  uVar8 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
  local_58 = 0xfffffffffffffffe;
  if ((DAT_0e6c7bf0 & 1) == 0) {
    DAT_0e6c7bf0 = DAT_0e6c7bf0 | 1;
    _DAT_0e6c7bec = FUN_00401500(u_User__EnterWorld___00a87b78);
  }
  uVar28 = (ulonglong)_tls_index;
  lVar23 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158);
  iVar24 = *(int *)(&DAT_01579d70 + lVar23 * 4);
  *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar24 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar24) * 8) =
       u_User__EnterWorld___00a87b78;
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  local_c0[4] = 0;
  local_c0[5] = 0;
  local_c0[6] = 0;
  local_c0[7] = 0;
  local_c0[8] = 0;
  local_c0[9] = 0;
  local_c0[10] = 0;
  local_c0[0xb] = 0;
  local_c0[0xc] = 0;
  local_c0[0xd] = 0;
  local_c0[0xe] = 0;
  local_c0[0xf] = 0;
  local_c0[0x10] = 0;
  local_c0[0x11] = 0;
  local_c0[0x12] = 0;
  local_c0[0x13] = 0;
  local_c0[0x14] = 0;
  local_c0[0x15] = 0;
  local_c0[0x16] = 0;
  local_c0[0x17] = 0;
  local_c0[0x18] = 0;
  FUN_008992c0(*(longlong *)(this + 0x588) + 200,local_c0);
  uVar29 = CONCAT44(uVar8,0xb5a);
  Insert(&DAT_0e4471a0,*(undefined4 *)(this + 0x24),this,s___User_cpp_00a7b420,uVar29);
  uVar29 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),0xb5c);
  Insert(&DAT_0e4e7160,*(undefined4 *)(this + 0x20),this,s___User_cpp_00a7b420,uVar29);
  uVar8 = (undefined4)((ulonglong)uVar29 >> 0x20);
  if (*(int *)(*(longlong *)(this + 0x588) + 0x618) != 0) {
    uVar29 = CONCAT44(uVar8,0xb5f);
    Insert(&DAT_0e6270e0,*(undefined4 *)(this + 0x24),this,s___User_cpp_00a7b420,uVar29);
    uVar8 = (undefined4)((ulonglong)uVar29 >> 0x20);
  }
  uVar29 = CONCAT44(uVar8,0xb61);
  Insert(&DAT_0e587120,*(undefined4 *)(this + 0x27f8),this,s___User_cpp_00a7b420,uVar29);
  uVar8 = (undefined4)((ulonglong)uVar29 >> 0x20);
  local_f0 = 7;
  local_f8 = 0;
  local_108 = 0;
  uVar21 = 0xffffffffffffffff;
  psVar27 = local_c0;
  do {
    if (uVar21 == 0) break;
    uVar21 = uVar21 - 1;
    sVar2 = *psVar27;
    psVar27 = psVar27 + 1;
  } while (sVar2 != 0);
  uVar21 = ~uVar21 - 1;
  if (0x7ffffffffffffffe < uVar21) {
    FUN_0090e600();
  }
  if (local_f0 < uVar21) {
    FUN_0040a5a0(local_110,uVar21,local_f8);
  }
  else if (uVar21 == 0) {
    local_f8 = 0;
    puVar16 = &local_108;
    if (7 < local_f0) {
      puVar16 = (undefined2 *)CONCAT62(uStack_106,local_108);
    }
    *puVar16 = 0;
    goto LAB_0084d16b;
  }
  if (uVar21 != 0) {
    puVar16 = &local_108;
    if (7 < local_f0) {
      puVar16 = (undefined2 *)CONCAT62(uStack_106,local_108);
    }
    memcpy_s(puVar16,local_f0 * 2,local_c0,uVar21 * 2);
    puVar16 = &local_108;
    if (7 < local_f0) {
      puVar16 = (undefined2 *)CONCAT62(uStack_106,local_108);
    }
    local_f8 = uVar21;
    puVar16[uVar21] = 0;
  }
LAB_0084d16b:
  uVar29 = CONCAT44(uVar8,0xffffffff);
  Insert(&DAT_0e6c70a0,local_110,this,0,uVar29);
  uVar8 = (undefined4)((ulonglong)uVar29 >> 0x20);
  CCreature::InitializeBuilderCmdMod((CCreature *)this);
  if ((DAT_0e6c72ec & 1) == 0) {
    DAT_0e6c72ec = DAT_0e6c72ec | 1;
    _DAT_0e6c72e8 = FUN_00401500(u_void_User__InitGeoQuery___00a7ba78);
  }
  lVar23 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158);
  iVar24 = *(int *)(&DAT_01579d70 + lVar23 * 4);
  *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar24 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar24) * 8) =
       u_void_User__InitGeoQuery___00a7ba78;
  DVar7 = GetTickCount();
  *(DWORD *)(this + 0x19bc) = DVar7;
  *(DWORD *)(this + 0x19b8) = DVar7;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) *
               4) + -1;
  ValidateHenna(this);
  uVar21 = CONCAT44(uVar8,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x11c));
  FUN_0064dc60(&DAT_06f90a90,3,u_enter_char__s__exp__d__00a87b48,*(longlong *)(this + 0x588) + 200,
               uVar21);
  piVar1 = DAT_0e285910;
  if (*DAT_0e285910 < DAT_0e285910[1]) {
    LOCK();
    iVar24 = *DAT_0e285910;
    *DAT_0e285910 = *DAT_0e285910 + 1;
    UNLOCK();
    iVar25 = (int)((ulonglong)((longlong)iVar24 * 0x5eae3ccf) >> 0x20) - iVar24;
    uVar9 = piVar1[(longlong)((iVar25 >> 0xc) - (iVar25 >> 0x1f)) * 0x1964 + (longlong)iVar24 + 2];
    if (uVar9 != 0xffffffff) {
      FUN_00912310(piVar1 + (ulonglong)uVar9 * 0x659 + 0x1966,0,0x1964);
      puVar17 = (undefined1 *)((longlong)(int)uVar9 + 0x6598 + (longlong)piVar1);
      lVar23 = 0x1964;
      do {
        *puVar17 = 0;
        puVar17 = puVar17 + 0x1964;
        lVar23 = lVar23 + -1;
      } while (lVar23 != 0);
    }
  }
  else {
    uVar9 = 0xffffffff;
  }
  *(uint *)(this + 0x2be4) = uVar9;
  *(undefined4 *)(this + 0x1a14) = 0;
  *(undefined4 *)(this + 0x1a10) = 0;
  this[0x1a61] = (User)0x0;
  uVar9 = *(uint *)(*(longlong *)(this + 0x588) + 0x618);
  if ((uVar9 != 0) && (uVar9 < 8)) {
    *(undefined1 *)(*(longlong *)(this + 0x588) + 0xfc) = 1;
    FUN_0086c340(*(undefined8 *)(this + 0x2670),&DAT_0098c090,
                 u_hide_is_default_for_builder__00a87b08);
  }
  if (this[0x1a30] == (User)0x0) {
    this[0x1a30] = (User)0x1;
    uVar21 = CONCAT44((int)(uVar21 >> 0x20),1);
    NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_00979998,0x31,*(undefined4 *)(this + 0x24),
                    uVar21);
  }
  *(undefined8 *)(this + 0x2910) = 0;
  *(undefined8 *)(this + 0x2bc0) = 0;
  this[0x2bb8] = (User)0x0;
  if (*(double *)(*(longlong *)(this + 0x588) + 0x188) <= 0.0) {
    *(undefined8 *)(*(longlong *)(this + 0x588) + 0x188) = 0;
  }
  CNoblessSystem::LinkNobless((CNoblessSystem *)&DAT_07d55770,this);
  if (*(int *)(*(longlong *)(this + 0x588) + 0x9c) == 1) {
    CNoblessSystem::SetNoblessSkill((CNoblessSystem *)&DAT_07d55770,this);
  }
  if (*(int *)(*(longlong *)(this + 0x588) + 0xa0) != 2) {
    ImpoundHeroWeapon(this);
  }
  CCreature::ValidateSetItem((CCreature *)this,0x12);
  CCreature::ValidateParameters((CCreature *)this);
  CDeferredJob::DoEnterWorldJob(&DAT_01558030,this);
  lVar23 = *(longlong *)(this + 0x588);
  uVar9 = *(uint *)(lVar23 + 0x318);
  if (uVar9 == 0) {
    *(undefined8 *)(lVar23 + 0x8e8) = 0;
    *(undefined8 *)(lVar23 + 0x8f0) = 0;
    *(undefined8 *)(lVar23 + 0x8f8) = 0;
    *(undefined8 *)(lVar23 + 0x900) = 0;
  }
  else {
    FUN_00405600(&DAT_0e285350,&local_138,uVar9);
    if (local_138 == (CPledge *)0x0) {
      CDB::RequestLoadPledge((CDB *)&DAT_010488e0,uVar9);
    }
    else {
      SetPledge(this);
      IsPledgeMaster(this);
      if (extraout_AL != '\0') {
        if (local_138 == (CPledge *)0x0) {
          uVar21 = CONCAT44((int)(uVar21 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,uVar21);
          FUN_005b8e30(2);
        }
        CPledge::SetMaster(local_138,this);
      }
      if (local_138 == (CPledge *)0x0) {
        uVar21 = CONCAT44((int)(uVar21 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar21);
        FUN_005b8e30(2);
      }
      CPledge::AddMember(local_138,this);
      if (local_138 == (CPledge *)0x0) {
        uVar21 = CONCAT44((int)(uVar21 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar21);
        FUN_005b8e30(2);
      }
      CPledge::AddDbMember(local_138,this);
      if (local_138 == (CPledge *)0x0) {
        uVar21 = CONCAT44((int)(uVar21 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar21);
        FUN_005b8e30(2);
      }
      CPledge::UpdateWindowPacket(local_138,this,true);
      if (local_138 == (CPledge *)0x0) {
        uVar21 = CONCAT44((int)(uVar21 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar21);
        FUN_005b8e30(2);
      }
      CPledge::OpenAllWindowPacket(local_138,this);
      if (local_138 == (CPledge *)0x0) {
        uVar21 = CONCAT44((int)(uVar21 >> 0x20),0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar21);
        FUN_005b8e30(2);
      }
      CPledge::NotifyMemberLogin(local_138,this);
    }
    lVar23 = *(longlong *)(this + 0x588);
    if (*(char *)(lVar23 + 800) != '\0') {
      *(undefined8 *)(lVar23 + 0x8e8) = 0xffffffffffffffff;
      *(undefined8 *)(lVar23 + 0x8f0) = 0xffffffffffffffff;
      *(undefined8 *)(lVar23 + 0x8f8) = 0xffffffffffffffff;
      *(undefined8 *)(lVar23 + 0x900) = 0xffffffffffffffff;
    }
    if (local_138 != (CPledge *)0x0) {
      uVar21 = uVar21 & 0xffffffffffffff00;
      (*(code *)**(undefined8 **)local_138)
                (local_138,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_130,uVar21);
      local_138 = (CPledge *)0x0;
    }
  }
  uVar8 = (undefined4)(uVar21 >> 0x20);
  CDeferredJob::ReserveNextDoer(&DAT_01558030,this);
  CInventory::ValidateCarringWeight(this + 0x5a0);
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_e8);
  iVar24 = (int)local_e0;
  iVar25 = (int)local_e8;
  lVar23 = DAT_198e7b78;
  if (DAT_198e7b78 == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                 s_d__work_l2server_world_h_0097e680,CONCAT44(uVar8,0x7d));
    lVar23 = 0;
  }
  iVar24 = FUN_005cc860(lVar23,iVar25,iVar24,(int)local_d8 + 5);
  local_d8 = (double)iVar24;
  local_70 = local_e8;
  local_68 = local_e0;
  lVar23 = *(longlong *)(this + 0x588);
  *(double *)(lVar23 + 8) = local_e8;
  *(double *)(lVar23 + 0x10) = local_e0;
  *(double *)(lVar23 + 0x18) = local_d8;
  local_88 = local_e8;
  local_80 = local_e0;
  local_78 = local_d8;
  local_60 = local_d8;
  CWorld::EnterWorld(*(CWorld **)(this + 0x18));
  uVar29 = 0;
  CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00979998,100,0x22,0);
  iVar24 = (**(code **)(*(longlong *)this + 0x2c8))(this);
  CDB::RequestGetLoginAnnounce((CDB *)&DAT_010488e0,iVar24);
  lVar23 = *(longlong *)(this + 0x2670);
  uVar8 = (**(code **)(*(longlong *)this + 0x2c8))(this);
  CDB::ReqLoginCharacter((CDB *)&DAT_010488e0,uVar8,*(undefined4 *)(lVar23 + 0xb0));
  uVar9 = (**(code **)(*(longlong *)this + 0x2c8))(this);
  pTimeVar = (long *)(ulonglong)uVar9;
  CDB::RequestGetPunish((CDB *)&DAT_010488e0,uVar9);
  *(undefined4 *)(this + 0x2838) = 0;
  CIOObject::SetTimeStamp((CIOObject *)(this + 0x2838),pTimeVar);
  iVar24 = (int)pTimeVar;
  if (this[0x2be8] == (User)0x0) {
    LOCK();
    DAT_01557e10 = DAT_01557e10 + 1;
    UNLOCK();
    this[0x2be8] = (User)0x1;
  }
  uVar9 = (**(code **)(*(longlong *)this + 0x2c8))(this);
  IsNewChar((User *)(ulonglong)uVar9,iVar24);
  FUN_005219a0(&DAT_010488e0,this);
  if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
    SendDiePacket();
  }
  DeleteYongmanAbnormalStatus(this,false);
  CCreature::CheckAbnormalVisualEffect((CCreature *)this);
  CIOObject::SetShortTimeStamp((CIOObject *)(this + 0x2bfc));
  uVar9 = rand();
  *(uint *)(this + 0x2c00) = uVar9 % 0x7531 + 30000;
  *(undefined4 *)(this + 0x2c04) = 0;
  lVar23 = *(longlong *)(this + 0x2670);
  _Var10 = _time32((__time32_t *)0x0);
  *(__time32_t *)(lVar23 + 0x400) = _Var10;
  iVar24 = (**(code **)(*(longlong *)this + 0x2c8))(this);
  iVar24 = CPetitionCli::GetMyPetition(&DAT_0e1f9ac0,iVar24);
  *(int *)(this + 0x267c) = iVar24;
  CDB::LoadRecipeBookChapter((CDB *)&DAT_010488e0,this);
  CDB::RequestNewbieCheck((CDB *)&DAT_010488e0,this);
  CDB::RequestUreadMailCount((CDB *)&DAT_010488e0,this);
  (**(code **)(*(longlong *)this + 0x750))(this);
  CCreature::SetMaxMagicLevel((CCreature *)this);
  *(undefined4 *)(this + 0x1aa8) = 0;
  lVar23 = FUN_007d6130();
  iVar24 = *(int *)(*(longlong *)(lVar23 + 0x58) + 4);
  if (iVar24 == 0) {
    (**(code **)(*(longlong *)this + 0x560))(this,0x4ec);
  }
  else if (iVar24 == 1) {
    (**(code **)(*(longlong *)this + 0x560))(this,0x4ed);
  }
  else if (iVar24 == 2) {
    (**(code **)(*(longlong *)this + 0x560))(this,0x4ee);
  }
  else if (iVar24 == 3) {
    (**(code **)(*(longlong *)this + 0x560))(this,0x4ef);
  }
  DVar7 = GetTickCount();
  uVar8 = (undefined4)((ulonglong)uVar29 >> 0x20);
  uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffffe70 >> 0x20);
  if (DAT_01557e01 != '\0') {
    uVar31 = *(undefined4 *)(this + 0x2c94);
    uVar15 = *(undefined4 *)(this + 0x2c98);
    local_128 = *(undefined4 *)(this + 0x2c9c);
    iVar24 = FUN_0090e470(this + 0x2c70);
    if ((iVar24 != 0) || (this[0x2ca4] == (User)0x0)) {
      (**(code **)(*(longlong *)this + 0xa8))(this,local_50);
      lVar23 = *(longlong *)(this + 0x588);
      pUVar35 = this + 0x27fc;
      uVar11 = (**(code **)(*(longlong *)this + 0x778))(this);
      uVar12 = (**(code **)(*(longlong *)this + 0x2c8))();
      uVar30 = CONCAT44(uVar13,uVar11);
      uVar29 = CONCAT44(uVar8,uVar12);
      FUN_0064dc60(&DAT_06f90a90,8,u__d__u__u____d__d__d_____d__d__d__009903a0,0x585,uVar29,uVar30,
                   uVar31,uVar15,local_128,6,0,0,iVar24,3,lVar23 + 200,pUVar35);
      uVar11 = (undefined4)((ulonglong)uVar29 >> 0x20);
      uVar12 = (undefined4)((ulonglong)uVar30 >> 0x20);
      lVar23 = *(longlong *)(this + 0x588) + 200;
      uVar8 = (**(code **)(*(longlong *)this + 0x778))(this);
      uVar13 = (**(code **)(*(longlong *)this + 0x2c8))();
      uVar34 = 3;
      uVar33 = 0;
      in_stack_fffffffffffffe98 = 0;
      uVar32 = 6;
      uVar30 = CONCAT44(uVar12,uVar8);
      uVar29 = CONCAT44(uVar11,uVar13);
      uVar8 = local_128;
      iVar25 = iVar24;
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009903a0,0x585,uVar29,uVar30,
                   uVar31,uVar15,local_128,6,0,0,iVar24,3,lVar23,pUVar35);
      if (*(int *)(*(longlong *)(this + 0x588) + 0x618) == 0) {
        if (DAT_01557e02 == '\0') {
          FUN_0085def0(*(undefined8 *)(this + 0x2670));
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
          return;
        }
        FUN_0064dc60(&DAT_06f90a90,2,u_GameGuard_Time_over__char__s___t_009dce50,
                     *(longlong *)(this + 0x588) + 200,uVar29,uVar30,uVar31,uVar15,uVar8,uVar32,
                     in_stack_fffffffffffffe98,uVar33,iVar25,uVar34,lVar23,pUVar35);
        uVar8 = (undefined4)((ulonglong)uVar29 >> 0x20);
        uVar13 = (undefined4)((ulonglong)uVar30 >> 0x20);
      }
      else {
        FUN_0086c340(*(undefined8 *)(this + 0x2670),&DAT_0098c090,u_Gameguard_fail_00a86768);
        FUN_0064dc60(&DAT_06f90a90,2,u_GM__Gameguard_fail_to_check___er_009dce00,iVar24,uVar29,
                     uVar30,uVar31,uVar15,uVar8,uVar32,in_stack_fffffffffffffe98,uVar33,iVar25,
                     uVar34,lVar23,pUVar35);
        uVar8 = (undefined4)((ulonglong)uVar29 >> 0x20);
        uVar13 = (undefined4)((ulonglong)uVar30 >> 0x20);
      }
    }
    in_stack_fffffffffffffe70 = CONCAT44(uVar13,*(undefined4 *)(this + 0x2c88));
    uVar29 = CONCAT44(uVar8,*(undefined4 *)(this + 0x2c84));
    CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,0xf9,*(undefined4 *)(this + 0x2c80),
                  uVar29,in_stack_fffffffffffffe70,*(undefined4 *)(this + 0x2c8c));
    *(DWORD *)(this + 0x2ca0) = DVar7;
    this[0x2ca4] = (User)0x0;
    uVar28 = (ulonglong)_tls_index;
  }
  iVar24 = *(int *)(*(longlong *)(this + 0x588) + 0x444);
  iVar25 = 0;
  uVar21 = 0;
  while( true ) {
    uVar31 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
    uVar8 = (undefined4)((ulonglong)uVar29 >> 0x20);
    uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffffe70 >> 0x20);
    lVar23 = (longlong)*(int *)(*(longlong *)(this + 0x588) + 0xc0) * 0x20;
    if (*(longlong *)(&DAT_0e417348 + lVar23) == 0) {
      uVar22 = 0;
    }
    else {
      uVar22 = *(longlong *)(&DAT_0e417350 + lVar23) - *(longlong *)(&DAT_0e417348 + lVar23) >> 3;
    }
    if (uVar22 <= (ulonglong)(longlong)iVar25) break;
    if ((*(longlong *)(&DAT_0e417348 + lVar23) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e417350 + lVar23) - *(longlong *)(&DAT_0e417348 + lVar23) >> 3) <=
        uVar21)) {
      uVar29 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar3 = *(uint **)(*(longlong *)(&DAT_0e417348 + lVar23) + uVar21 * 8);
    cVar5 = (**(code **)(*(longlong *)this + 0x28))();
    if ((((cVar5 != '\0') && (*(int *)(*(longlong *)(this + 0x588) + 0x618) == 0)) &&
        (iVar24 + 10 < (int)puVar3[4])) &&
       ((iVar14 = CCreature::GetAcquiredSkillLevel((CCreature *)this,*puVar3), iVar14 != -1 &&
        (uVar9 = puVar3[1], (int)uVar9 <= iVar14)))) {
      if (uVar9 == 1) {
        CCreature::DeletecAquireSkill((CCreature *)this,*puVar3);
        SendDeletedSkillToDB(this,*puVar3);
      }
      else {
        bVar6 = CCreature::HaveSkill((CCreature *)this,*puVar3,uVar9);
        if (bVar6) {
          uVar29 = CONCAT71((int7)((ulonglong)uVar29 >> 8),1);
          CCreature::AcquireSkill((CCreature *)this,*puVar3,puVar3[1] - 1);
          SendAcquiredSkillToDB(this,*puVar3,puVar3[1] - 1,true);
        }
      }
    }
    iVar25 = iVar25 + 1;
    uVar21 = uVar21 + 1;
  }
  CCreature::ValidateParameters((CCreature *)this);
  *(undefined2 *)(this + 0x294a) = 0;
  pDVar18 = CCreature::GetSkillUsedTime((CCreature *)this,0xea62,1);
  if ((pDVar18 == (DWORD *)0x0) || (cVar5 = FUN_0061d260(*pDVar18,0), cVar5 == '\0')) {
    this[0x2948] = (User)0x0;
    *(undefined4 *)(this + 0x294c) = 0;
  }
  else {
    this[0x2948] = (User)0x1;
    DVar7 = GetTickCount();
    *(DWORD *)(this + 0x294c) = *pDVar18 - DVar7;
  }
  puVar26 = (undefined8 *)0x0;
  pCVar4 = *(CSocket **)(this + 0x2670);
  uVar15 = (**(code **)(*(longlong *)this + 0x2c8))(this);
  uVar29 = CONCAT44(uVar8,uVar15);
  CSocket::Send(pCVar4,&DAT_00985390,0x40,*(undefined4 *)(this + 0x24),uVar29,
                CONCAT44(uVar13,0xb2586));
  uVar21 = CONCAT44((int)((ulonglong)uVar29 >> 0x20),*(undefined4 *)(this + 0x2918));
  uVar9 = 0xfe;
  CSocket::Send(*(CSocket **)(this + 0x2670),s_chddddddd_009e64f8,0xfe,0x2e,uVar21,
                *(undefined4 *)(this + 0x291c),200,
                *(undefined4 *)(*(longlong *)(this + 0x588) + 0x350),
                *(undefined4 *)(*(longlong *)(this + 0x588) + 0x354),*(undefined4 *)(this + 0x2920),
                CONCAT44(uVar31,*(undefined4 *)(this + 0x2924)));
  if ((DAT_0e6c7690 & 1) == 0) {
    DAT_0e6c7690 = DAT_0e6c7690 | 1;
    if (DAT_01557e30 == (undefined8 *)0x0) {
      puVar19 = (undefined8 *)FUN_00912d80(0x20);
      if (puVar19 != (undefined8 *)0x0) {
        hFileMappingObject =
             CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                u_L2SERVER_SHARED_GUARD_00977230);
        *puVar19 = hFileMappingObject;
        uVar21 = 0;
        pvVar20 = MapViewOfFile(hFileMappingObject,2,0,0,0);
        puVar19[1] = pvVar20;
        FUN_00912310(pvVar20,0,0x2ae1f0);
        puVar19[2] = puVar19[1] + 0x2ab9e4;
        *(undefined4 *)(puVar19 + 3) = 0;
        puVar26 = puVar19;
      }
      DAT_01557e30 = puVar26;
    }
    puVar26 = DAT_01557e30;
    LOCK();
    piVar1 = (int *)(DAT_01557e30 + 3);
    iVar24 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    iVar24 = iVar24 + 1;
    uVar9 = 0xa7fb20;
    FUN_00912bd0((longlong)iVar24 * 400 + puVar26[1],200,u_void_User__SendPledgeAnnounce___00a7fb20,
                 0x1f);
    *(undefined2 *)((longlong)iVar24 * 400 + 0x3e + puVar26[1]) = 0;
    _DAT_0e6c768c = iVar24;
  }
  lVar23 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158);
  iVar24 = *(int *)(&DAT_01579d70 + lVar23 * 4);
  *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar24 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar24) * 8) =
       u_void_User__SendPledgeAnnounce___00a7fb20;
  if ((DAT_00c01a3c & 1) == 0) {
    DAT_00c01a3c = DAT_00c01a3c | 1;
    _DAT_00c01a38 = FUN_00401500(u_CPledge__User__GetPledge___00979b20);
  }
  lVar23 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158);
  iVar24 = *(int *)(&DAT_01579d70 + lVar23 * 4);
  *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar24 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar24) * 8) =
       u_CPledge__User__GetPledge___00979b20;
  if (*(int *)(this + 0x2864) == 0) {
    *(int *)(&DAT_01579d70 + lVar23 * 4) = *(int *)(&DAT_01579d70 + lVar23 * 4) + -1;
  }
  else {
    lVar23 = GetObject();
    if (lVar23 == 0) {
      *(undefined4 *)(this + 0x2864) = 0;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                           0x4c158) * 4) + -1;
    if ((lVar23 != 0) &&
       (bVar6 = PledgeAnnounceHtmlBuilder::Announce
                          ((PledgeAnnounceHtmlBuilder *)(ulonglong)*(uint *)(this + 0x24),
                           *(uint *)(*(longlong *)(lVar23 + 0x38) + 100),uVar9), !bVar6)) {
      CDB::RequestGetPledgeAnnounce
                ((CDB *)&DAT_010488e0,this,*(uint *)(*(longlong *)(lVar23 + 0x38) + 100),1);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) *
               4) + -1;
  *(undefined4 *)(this + 0x19e8) = 1;
  FUN_004745f0(&DAT_0e412130,&local_d0,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x16c));
  if ((local_d0 == (undefined8 *)0x0) ||
     (cVar5 = FUN_006119d0(this + 0x5a0,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x16c)),
     cVar5 == '\0')) {
    this[0x1a62] = (User)0x0;
  }
  else {
    this[0x1a62] = (User)0x1;
  }
  if ((((0 < *(int *)(*(longlong *)(this + 0x588) + 0x1cc)) &&
       (lVar23 = CCreature::GetEquipedWeapon((CCreature *)this), lVar23 != 0)) &&
      (0x1e87 < *(int *)(lVar23 + 0x70))) && (*(int *)(lVar23 + 0x70) < 0x1e98)) {
    (**(code **)(*(longlong *)this + 0x510))(this,7);
    (**(code **)(*(longlong *)this + 0x510))(this,8);
    (**(code **)(*(longlong *)this + 0x510))(this,0xe);
  }
  if ((DAT_00c01a3c & 1) == 0) {
    DAT_00c01a3c = DAT_00c01a3c | 1;
    _DAT_00c01a38 = FUN_00401500(u_CPledge__User__GetPledge___00979b20);
  }
  lVar23 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158);
  iVar24 = *(int *)(&DAT_01579d70 + lVar23 * 4);
  *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar24 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar24) * 8) =
       u_CPledge__User__GetPledge___00979b20;
  if (*(int *)(this + 0x2864) == 0) {
    *(int *)(&DAT_01579d70 + lVar23 * 4) = *(int *)(&DAT_01579d70 + lVar23 * 4) + -1;
  }
  else {
    lVar23 = GetObject();
    if (lVar23 == 0) {
      *(undefined4 *)(this + 0x2864) = 0;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) +
                           0x4c158) * 4) + -1;
    if (((lVar23 != 0) &&
        (iVar24 = *(int *)(*(longlong *)(lVar23 + 0x38) + 0x98),
        iVar25 = (**(code **)(*(longlong *)this + 0x2c8))(this), iVar24 == iVar25)) &&
       ((*(longlong *)(lVar23 + 0x78) == 0 &&
        (cVar5 = CInventory::HaveItemByClassId(this + 0x5a0,0x1ab9,1), cVar5 != '\0')))) {
      CCreature::DeleteItemInInventory((CCreature *)this);
    }
  }
  FUN_004745f0(&DAT_0e412130,&local_120,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x168));
  if ((local_120 != (CItem *)0x0) && (bVar6 = CanEquip(this,local_120), !bVar6)) {
    (**(code **)(*(longlong *)this + 0x508))(this,local_120);
  }
  if (local_120 != (CItem *)0x0) {
    uVar21 = uVar21 & 0xffffffffffffff00;
    (*(code *)**(undefined8 **)local_120)
              (local_120,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_118,uVar21);
    local_120 = (CItem *)0x0;
  }
  if (local_d0 != (undefined8 *)0x0) {
    (**(code **)*local_d0)
              (local_d0,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_c8,
               uVar21 & 0xffffffffffffff00);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar28 * 8) + 0x4c158) *
               4) + -1;
  return;
}

