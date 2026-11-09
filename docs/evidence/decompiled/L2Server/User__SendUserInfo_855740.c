// User::SendUserInfo() @ 0x855740 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::SendUserInfo() */

void __thiscall User::SendUserInfo(User *this)

{
  undefined4 *puVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  short sVar5;
  User UVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  __time32_t _Var10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined4 uVar24;
  int iVar25;
  undefined4 uVar26;
  CParty *this_00;
  COlympiadField *pCVar27;
  CSocket *in_RDX;
  int iVar28;
  longlong lVar29;
  ulonglong uVar30;
  User *pUVar31;
  User *pUVar32;
  User *pUVar33;
  undefined8 in_stack_fffffffffffff898;
  uint uVar36;
  undefined8 uVar34;
  ulonglong uVar35;
  undefined4 uVar37;
  undefined4 uVar38;
  WCHAR *pWVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined4 uVar51;
  User *local_290;
  undefined4 local_288;
  undefined4 local_280;
  undefined4 local_278 [20];
  undefined4 local_228 [20];
  undefined8 *local_1d8;
  undefined4 local_1d0;
  User **local_1c8;
  longlong local_1c0;
  undefined8 local_1b8;
  WCHAR local_1b0 [28];
  WCHAR local_178 [20];
  undefined4 auStack_150 [72];
  
  uVar36 = (uint)((ulonglong)in_stack_fffffffffffff898 >> 0x20);
  local_1b8 = 0xfffffffffffffffe;
  if ((DAT_0e6c7ee0 & 1) == 0) {
    DAT_0e6c7ee0 = DAT_0e6c7ee0 | 1;
    _DAT_0e6c7edc = FUN_00401500(u_User__SendUserInfo___00a88a40);
  }
  uVar35 = (ulonglong)_tls_index;
  lVar29 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar35 * 8) + 0x4c158);
  iVar11 = *(int *)(&DAT_01579d70 + lVar29 * 4);
  *(int *)(&DAT_01579d70 + lVar29 * 4) = iVar11 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar29 * 1000 + (longlong)iVar11) * 8) =
       u_User__SendUserInfo___00a88a40;
  if (*(char *)(*(longlong *)(this + 0x588) + 0x50) == '\0') {
    *(int *)(&DAT_01579d70 + lVar29 * 4) = *(int *)(&DAT_01579d70 + lVar29 * 4) + -1;
    return;
  }
  if ((0 < *(int *)(this + 0x283c)) &&
     (_Var10 = _time32((__time32_t *)0x0), _Var10 < *(int *)(this + 0x283c) + 10)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar35 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar35 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  lstrcpyW(local_1b0,(LPCWSTR)(*(longlong *)(this + 0x588) + 200));
  lVar29 = *(longlong *)(this + 0x588);
  uVar26 = *(undefined4 *)(lVar29 + 0xbc);
  uVar40 = *(undefined4 *)(lVar29 + 0xc4);
  uVar41 = *(undefined4 *)(lVar29 + 0xac);
  uVar42 = *(undefined4 *)(lVar29 + 0x444);
  uVar43 = *(undefined4 *)(lVar29 + 0x11c);
  uVar44 = *(undefined4 *)(lVar29 + 0x420);
  uVar45 = *(undefined4 *)(lVar29 + 0x42c);
  uVar46 = *(undefined4 *)(lVar29 + 0x424);
  uVar47 = *(undefined4 *)(lVar29 + 0x41c);
  uVar48 = *(undefined4 *)(lVar29 + 0x430);
  uVar49 = *(undefined4 *)(lVar29 + 0x428);
  iVar11 = (int)*(double *)(lVar29 + 0x4c0);
  iVar12 = (int)*(double *)(lVar29 + 0x188);
  iVar13 = (int)*(double *)(lVar29 + 0x4c8);
  iVar14 = (int)*(double *)(lVar29 + 400);
  uVar50 = *(undefined4 *)(lVar29 + 0x120);
  uVar51 = *(undefined4 *)(this + 0x5b0);
  iVar15 = (int)*(double *)(lVar29 + 0x4a0);
  cVar9 = FUN_007fd280(this);
  lVar29 = *(longlong *)(this + 0x588);
  iVar16 = (int)*(double *)(lVar29 + 0x5d0);
  iVar17 = (int)*(double *)(lVar29 + 0x5b0);
  iVar18 = (int)*(double *)(lVar29 + 0x5b8);
  iVar19 = (int)*(double *)(lVar29 + 0x540);
  iVar20 = (int)*(double *)(lVar29 + 0x538);
  iVar21 = (int)(*(double *)(lVar29 + 0x5d8) * DAT_00988780);
  iVar22 = (int)*(double *)(lVar29 + 0x5c0);
  uVar35 = (ulonglong)uVar36 << 0x20;
  FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(lVar29 + 0xc4),*(undefined4 *)(lVar29 + 0xc0),1,uVar35)
  ;
  uVar35 = uVar35 & 0xffffffff00000000;
  FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,uVar35);
  uVar34 = CONCAT44((int)(uVar35 >> 0x20),1);
  FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,uVar34);
  uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),1);
  FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,uVar34);
  uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),3);
  FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,uVar34);
  uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),3);
  FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,uVar34);
  uVar34 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),2);
  FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,uVar34);
  uVar35 = CONCAT44((int)((ulonglong)uVar34 >> 0x20),2);
  FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,uVar35);
  if (*(int *)(*(longlong *)(this + 0x588) + 0x1ac) != 1) {
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1ac) = 0;
  }
  lVar29 = *(longlong *)(this + 0x588);
  if ((*(int *)(lVar29 + 0x344) == 2) && (*(int *)(lVar29 + 0x1ac) != 1)) {
    *(undefined4 *)(lVar29 + 0x1ac) = 2;
  }
  (**(code **)(*(longlong *)this + 0x490))(this);
  (**(code **)(*(longlong *)this + 0x498))(this);
  lVar29 = *(longlong *)(this + 0x588);
  dVar2 = *(double *)(lVar29 + 8);
  dVar3 = *(double *)(lVar29 + 0x10);
  dVar4 = *(double *)(lVar29 + 0x18);
  iVar23 = CContainerDB::GetVehicleID(&DAT_0e289b50,*(int *)(lVar29 + 0x34));
  lstrcpyW(local_178,(LPCWSTR)(this + 0x2878));
  local_280 = *(undefined4 *)(this + 0x2b7c);
  GetMyStatus(this);
  lVar29 = 0;
  do {
    puVar1 = (undefined4 *)((longlong)local_278 + lVar29);
    FUN_004745f0(&DAT_0e412130,&local_1d8,
                 *(undefined4 *)
                  ((longlong)puVar1 + *(longlong *)(this + 0x588) + (0x128 - (longlong)local_278)));
    if (local_1d8 == (undefined8 *)0x0) {
      *puVar1 = 0;
      *(undefined4 *)((longlong)local_228 + lVar29) = 0;
    }
    else {
      *puVar1 = *(undefined4 *)((longlong)local_1d8 + 0x24);
      *(undefined4 *)((longlong)local_228 + lVar29) = *(undefined4 *)(local_1d8 + 5);
      uVar35 = uVar35 & 0xffffffffffffff00;
      (**(code **)*local_1d8)
                (local_1d8,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_1d0,uVar35);
      local_1d8 = (undefined8 *)0x0;
    }
    lVar29 = lVar29 + 4;
  } while (lVar29 < 0x48);
  (**(code **)(*(longlong *)this + 0x540))(this);
  FUN_00627d10(this + 0xe10,u___UserBroadcast_cpp_00a88178,0xf0);
  uVar37 = (undefined4)(uVar35 >> 0x20);
  if (*(longlong *)(this + 0xe68) == 0) {
    iVar25 = 0;
  }
  else {
    lVar29 = *(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68);
    lVar29 = lVar29 / 6 + (lVar29 >> 0x3f);
    iVar25 = (int)(lVar29 >> 3) - (int)(lVar29 >> 0x3f);
  }
  uVar30 = 0;
  if (0 < iVar25) {
    do {
      if ((*(longlong *)(this + 0xe68) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <= uVar30)
         ) {
        uVar35 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      ::Assemble();
      uVar37 = (undefined4)(uVar35 >> 0x20);
      uVar30 = uVar30 + 1;
    } while ((longlong)uVar30 < (longlong)iVar25);
  }
  FUN_00628010(this + 0xe10,u___UserBroadcast_cpp_00a88178,0xfa);
  CCreature::GetEquipedWeapon((CCreature *)this);
  FUN_004d9250(this);
  GetRemainSulffrageCount(this);
  GetSocialityCount(this);
  if (in_RDX == (CSocket *)0x0) {
    local_1c8 = &local_290;
    local_288 = 0x1a;
    local_290 = this;
    (**(code **)(*(longlong *)this + 8))(this,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7,0x1a)
    ;
    iVar25 = *(int *)(*(longlong *)(this + 0x1a48) + 0xa88);
    iVar7 = *(int *)(*(longlong *)(this + 0x588) + 0xa0);
    if ((DAT_0e6c7e90 & 1) == 0) {
      DAT_0e6c7e90 = DAT_0e6c7e90 | 1;
      _DAT_0e6c7e8c = FUN_00401500(u_bool_User__DoesShowPledgeEmblem__00a88410);
    }
    lVar29 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                     + 0x4c158);
    iVar28 = *(int *)(&DAT_01579d70 + lVar29 * 4);
    *(int *)(&DAT_01579d70 + lVar29 * 4) = iVar28 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar29 * 1000 + (longlong)iVar28) * 8) =
         u_bool_User__DoesShowPledgeEmblem__00a88410;
    if ((DAT_00c01a3c & 1) == 0) {
      DAT_00c01a3c = DAT_00c01a3c | 1;
      _DAT_00c01a38 = FUN_00401500(u_CPledge__User__GetPledge___00979b20);
    }
    iVar28 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                     + 0x4c158);
    lVar29 = (longlong)iVar28;
    iVar8 = *(int *)(&DAT_01579d70 + lVar29 * 4);
    *(int *)(&DAT_01579d70 + lVar29 * 4) = iVar8 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar29 * 1000 + (longlong)iVar8) * 8) =
         u_CPledge__User__GetPledge___00979b20;
    if (*(int *)(this + 0x2864) == 0) {
      *(int *)(&DAT_01579d70 + lVar29 * 4) = *(int *)(&DAT_01579d70 + lVar29 * 4) + -1;
LAB_00856ec9:
      *(int *)(&DAT_01579d70 + (longlong)iVar28 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar28 * 4) + -1;
    }
    else {
      lVar29 = GetObject();
      if (lVar29 == 0) {
        *(undefined4 *)(this + 0x2864) = 0;
      }
      iVar28 = *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       );
      *(int *)(&DAT_01579d70 + (longlong)iVar28 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar28 * 4) + -1;
      if (lVar29 == 0) goto LAB_00856ec9;
      *(int *)(&DAT_01579d70 + (longlong)iVar28 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar28 * 4) + -1;
    }
    local_1d8 = (undefined8 *)(*(longlong *)(this + 0x588) + 0x8e8);
    if (DAT_0bceae40 == (CPartyRoomRegistry *)0x0) {
      FUN_00627d10(&DAT_0e427a48,u_d__work_l2server_TemplateHelper__00986760,0x14f);
      if (DAT_0bceae40 == (CPartyRoomRegistry *)0x0) {
        local_1c0 = FUN_00912d80(0x88);
        if (local_1c0 == 0) {
          DAT_0bceae40 = (CPartyRoomRegistry *)0x0;
        }
        else {
          DAT_0bceae40 = (CPartyRoomRegistry *)FUN_007272d0(local_1c0);
        }
      }
      FUN_00628010(&DAT_0e427a48,u_d__work_l2server_TemplateHelper__00986760,0x154);
    }
    local_1c0 = CONCAT44(local_1c0._4_4_,(uint)(iVar25 != 0));
    local_1c8 = (User **)CONCAT44(local_1c8._4_4_,(uint)(iVar7 == 2));
    CPartyRoomRegistry::DoesShowPartyWantedMessage(DAT_0bceae40,&local_290);
    uVar24 = (**(code **)(*(longlong *)this + 0x6e8))();
    pWVar39 = local_1b0;
    uVar38 = *(undefined4 *)(this + 0x24);
    iVar25 = (int)dVar4;
    pUVar31 = (User *)CONCAT44(uVar37,(int)dVar3);
    CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddddSddddddddddddddddddddddddd_00a88950,4,
                  (int)dVar2,pUVar31,iVar25,iVar23,uVar38,pWVar39,uVar26,uVar40,uVar41,uVar42,uVar43
                  ,uVar44,uVar45,uVar46,uVar47,uVar48,uVar49,iVar11,iVar12,iVar13,iVar14,uVar50,
                  uVar51,iVar15,uVar24,local_278[0],local_278[1],local_278[2],local_278[3],
                  local_278[4],local_278[5],local_278[6],local_278[7],local_278[8],local_278[9],
                  local_278[10],local_278[0xb],local_278[0xc],local_278[0xd],local_278[0xe],
                  local_278[0x10],local_228[0],local_228[1],local_228[2],local_228[3],local_228[4],
                  local_228[5],local_228[6],local_228[7],local_228[8],local_228[9],local_228[10],
                  local_228[0xb],local_228[0xc],local_228[0xd],local_228[0xe],local_228[0x10],iVar17
                  ,iVar16,iVar18,iVar19,iVar20,iVar21,iVar22);
    if (cVar9 == '\x03') {
      pUVar32 = this + 0x2724;
      lVar29 = -1;
      pUVar33 = pUVar32;
      do {
        if (lVar29 == 0) break;
        lVar29 = lVar29 + -1;
        sVar5 = *(short *)pUVar33;
        pUVar33 = pUVar33 + 2;
      } while (sVar5 != 0);
      pUVar33 = pUVar31;
      if (lVar29 != -2) {
        CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00996048,0xb9,*(undefined4 *)(this + 0x24),
                      pUVar32,iVar25,iVar23,uVar38,pWVar39,uVar26,uVar40,uVar41,uVar42,uVar43,uVar44
                      ,uVar45,uVar46,uVar47,uVar48,uVar49,iVar11,iVar12,iVar13,iVar14,uVar50,uVar51,
                      iVar15,uVar24,local_278[0],local_278[1],local_278[2],local_278[3],local_278[4]
                      ,local_278[5],local_278[6],local_278[7],local_278[8],local_278[9],
                      local_278[10],local_278[0xb],local_278[0xc],local_278[0xd],local_278[0xe],
                      local_278[0x10],local_228[0],local_228[1],local_228[2],local_228[3],
                      local_228[4],local_228[5],local_228[6],local_228[7],local_228[8],local_228[9],
                      local_228[10],local_228[0xb],local_228[0xc],local_228[0xd],local_228[0xe],
                      local_228[0x10],iVar17,iVar16,iVar18,iVar19,iVar20,iVar21,iVar22);
        pUVar33 = pUVar32;
      }
    }
    else {
      if ((cVar9 == '\x01') || (cVar9 == '\b')) {
        pUVar33 = this + 0x26e8;
        lVar29 = -1;
        pUVar32 = pUVar33;
        do {
          if (lVar29 == 0) break;
          lVar29 = lVar29 + -1;
          sVar5 = *(short *)pUVar32;
          pUVar32 = pUVar32 + 2;
        } while (sVar5 != 0);
        if (lVar29 != -2) {
          CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00996048,0x9c,*(undefined4 *)(this + 0x24)
                        ,pUVar33,iVar25,iVar23,uVar38,pWVar39,uVar26,uVar40,uVar41,uVar42,uVar43,
                        uVar44,uVar45,uVar46,uVar47,uVar48,uVar49,iVar11,iVar12,iVar13,iVar14,uVar50
                        ,uVar51,iVar15,uVar24,local_278[0],local_278[1],local_278[2],local_278[3],
                        local_278[4],local_278[5],local_278[6],local_278[7],local_278[8],
                        local_278[9],local_278[10],local_278[0xb],local_278[0xc],local_278[0xd],
                        local_278[0xe],local_278[0x10],local_228[0],local_228[1],local_228[2],
                        local_228[3],local_228[4],local_228[5],local_228[6],local_228[7],
                        local_228[8],local_228[9],local_228[10],local_228[0xb],local_228[0xc],
                        local_228[0xd],local_228[0xe],local_228[0x10],iVar17,iVar16,iVar18,iVar19,
                        iVar20,iVar21,iVar22);
          goto LAB_00857776;
        }
      }
      pUVar33 = pUVar31;
      if (cVar9 == '\x05') {
        pUVar32 = this + 0x2760;
        lVar29 = -1;
        pUVar33 = pUVar32;
        do {
          if (lVar29 == 0) break;
          lVar29 = lVar29 + -1;
          sVar5 = *(short *)pUVar33;
          pUVar33 = pUVar33 + 2;
        } while (sVar5 != 0);
        pUVar33 = pUVar31;
        if (lVar29 != -2) {
          CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00996048,0xdb,*(undefined4 *)(this + 0x24)
                        ,pUVar32,iVar25,iVar23,uVar38,pWVar39,uVar26,uVar40,uVar41,uVar42,uVar43,
                        uVar44,uVar45,uVar46,uVar47,uVar48,uVar49,iVar11,iVar12,iVar13,iVar14,uVar50
                        ,uVar51,iVar15,uVar24,local_278[0],local_278[1],local_278[2],local_278[3],
                        local_278[4],local_278[5],local_278[6],local_278[7],local_278[8],
                        local_278[9],local_278[10],local_278[0xb],local_278[0xc],local_278[0xd],
                        local_278[0xe],local_278[0x10],local_228[0],local_228[1],local_228[2],
                        local_228[3],local_228[4],local_228[5],local_228[6],local_228[7],
                        local_228[8],local_228[9],local_228[10],local_228[0xb],local_228[0xc],
                        local_228[0xd],local_228[0xe],local_228[0x10],iVar17,iVar16,iVar18,iVar19,
                        iVar20,iVar21,iVar22);
          pUVar33 = pUVar32;
        }
      }
    }
LAB_00857776:
    this_00 = (CParty *)GetParty(this);
    if (this_00 != (CParty *)0x0) {
      CParty::UpdateWindowPacket(this_00,this,0);
    }
    if (this[0x2cac] != (User)0x0) {
      CEventMatchUser::GetEventMatch(this + 0x2ca8,&local_290);
      if (local_290 != (User *)0x0) {
        CEventMatch::UpdateUserStatus((CEventMatch *)local_290,this,0);
      }
      if (local_290 != (User *)0x0) {
        pUVar33 = (User *)((ulonglong)pUVar33 & 0xffffffffffffff00);
        (*(code *)**(undefined8 **)local_290)
                  (local_290,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_288,pUVar33);
      }
    }
    UVar6 = this[0x2cb0];
    if (((UVar6 == (User)0x1) || (UVar6 == (User)0x2)) &&
       (pCVar27 = COlympiadUser::GetField(this + 0x2cb0), pCVar27 != (COlympiadField *)0x0)) {
      uVar26 = (**(code **)(*(longlong *)this + 0x780))(this);
      RegisterMessage(pCVar27,6,uVar26,0,(ulonglong)pUVar33 & 0xffffffff00000000);
    }
    goto LAB_0085783d;
  }
  if ((DAT_0e6c7e90 & 1) == 0) {
    DAT_0e6c7e90 = DAT_0e6c7e90 | 1;
    _DAT_0e6c7e8c = FUN_00401500(u_bool_User__DoesShowPledgeEmblem__00a88410);
  }
  uVar35 = (ulonglong)_tls_index;
  lVar29 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar35 * 8) + 0x4c158);
  iVar25 = *(int *)(&DAT_01579d70 + lVar29 * 4);
  *(int *)(&DAT_01579d70 + lVar29 * 4) = iVar25 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar29 * 1000 + (longlong)iVar25) * 8) =
       u_bool_User__DoesShowPledgeEmblem__00a88410;
  if ((DAT_00c01a3c & 1) == 0) {
    DAT_00c01a3c = DAT_00c01a3c | 1;
    _DAT_00c01a38 = FUN_00401500(u_CPledge__User__GetPledge___00979b20);
  }
  iVar25 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar35 * 8) + 0x4c158);
  lVar29 = (longlong)iVar25;
  iVar7 = *(int *)(&DAT_01579d70 + lVar29 * 4);
  *(int *)(&DAT_01579d70 + lVar29 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar29 * 1000 + (longlong)iVar7) * 8) =
       u_CPledge__User__GetPledge___00979b20;
  if (*(int *)(this + 0x2864) == 0) {
    *(int *)(&DAT_01579d70 + lVar29 * 4) = *(int *)(&DAT_01579d70 + lVar29 * 4) + -1;
LAB_008565ca:
    *(int *)(&DAT_01579d70 + (longlong)iVar25 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar25 * 4) + -1;
  }
  else {
    lVar29 = GetObject();
    if (lVar29 == 0) {
      *(undefined4 *)(this + 0x2864) = 0;
    }
    iVar25 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar35 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar25 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar25 * 4) + -1;
    if (lVar29 == 0) goto LAB_008565ca;
    *(int *)(&DAT_01579d70 + (longlong)iVar25 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar25 * 4) + -1;
  }
  uVar24 = (**(code **)(*(longlong *)this + 0x6e8))();
  pWVar39 = local_1b0;
  uVar38 = *(undefined4 *)(this + 0x24);
  iVar25 = (int)dVar4;
  CSocket::Send(in_RDX,s_cdddddSddddddddddddddddddddddddd_00a889d0,0x8f,(int)dVar2,
                CONCAT44(uVar37,(int)dVar3),iVar25,iVar23,uVar38,pWVar39,uVar26,uVar40,uVar41,uVar42
                ,uVar43,uVar44,uVar45,uVar46,uVar47,uVar48,uVar49,iVar11,iVar12,iVar13,iVar14,uVar50
                ,uVar51,iVar15,uVar24,local_278[0],local_278[1],local_278[2],local_278[3],
                local_278[4],local_278[5],local_278[6],local_278[7],local_278[8],local_278[9],
                local_278[10],local_278[0xb],local_278[0xc],local_278[0xd],local_278[0xe],
                local_278[0x10],local_228[0],local_228[1],local_228[2],local_228[3],local_228[4],
                local_228[5],local_228[6],local_228[7],local_228[8],local_228[9],local_228[10],
                local_228[0xb],local_228[0xc],local_228[0xd],local_228[0xe],local_228[0x10],iVar17,
                iVar16,iVar18,iVar19,iVar20,iVar21,iVar22);
  if (cVar9 == '\x03') {
    lVar29 = -1;
    pUVar31 = this + 0x2724;
    do {
      if (lVar29 == 0) break;
      lVar29 = lVar29 + -1;
      sVar5 = *(short *)pUVar31;
      pUVar31 = pUVar31 + 2;
    } while (sVar5 != 0);
    if (lVar29 != -2) {
      CSocket::Send(in_RDX,&DAT_00996048,0xb9,*(undefined4 *)(this + 0x24),this + 0x2724,iVar25,
                    iVar23,uVar38,pWVar39,uVar26,uVar40,uVar41,uVar42,uVar43,uVar44,uVar45,uVar46,
                    uVar47,uVar48,uVar49,iVar11,iVar12,iVar13,iVar14,uVar50,uVar51,iVar15,uVar24,
                    local_278[0],local_278[1],local_278[2],local_278[3],local_278[4],local_278[5],
                    local_278[6],local_278[7],local_278[8],local_278[9],local_278[10],local_278[0xb]
                    ,local_278[0xc],local_278[0xd],local_278[0xe],local_278[0x10],local_228[0],
                    local_228[1],local_228[2],local_228[3],local_228[4],local_228[5],local_228[6],
                    local_228[7],local_228[8],local_228[9],local_228[10],local_228[0xb],
                    local_228[0xc],local_228[0xd],local_228[0xe],local_228[0x10],iVar17,iVar16,
                    iVar18,iVar19,iVar20,iVar21,iVar22);
    }
  }
  else {
    if ((cVar9 == '\x01') || (cVar9 == '\b')) {
      lVar29 = -1;
      pUVar31 = this + 0x26e8;
      do {
        if (lVar29 == 0) break;
        lVar29 = lVar29 + -1;
        sVar5 = *(short *)pUVar31;
        pUVar31 = pUVar31 + 2;
      } while (sVar5 != 0);
      if (lVar29 != -2) {
        CSocket::Send(in_RDX,&DAT_00996048,0x9c,*(undefined4 *)(this + 0x24),this + 0x26e8,iVar25,
                      iVar23,uVar38,pWVar39,uVar26,uVar40,uVar41,uVar42,uVar43,uVar44,uVar45,uVar46,
                      uVar47,uVar48,uVar49,iVar11,iVar12,iVar13,iVar14,uVar50,uVar51,iVar15,uVar24,
                      local_278[0],local_278[1],local_278[2],local_278[3],local_278[4],local_278[5],
                      local_278[6],local_278[7],local_278[8],local_278[9],local_278[10],
                      local_278[0xb],local_278[0xc],local_278[0xd],local_278[0xe],local_278[0x10],
                      local_228[0],local_228[1],local_228[2],local_228[3],local_228[4],local_228[5],
                      local_228[6],local_228[7],local_228[8],local_228[9],local_228[10],
                      local_228[0xb],local_228[0xc],local_228[0xd],local_228[0xe],local_228[0x10],
                      iVar17,iVar16,iVar18,iVar19,iVar20,iVar21,iVar22);
        goto LAB_00856cd3;
      }
    }
    if (cVar9 == '\x05') {
      lVar29 = -1;
      pUVar31 = this + 0x2760;
      do {
        if (lVar29 == 0) break;
        lVar29 = lVar29 + -1;
        sVar5 = *(short *)pUVar31;
        pUVar31 = pUVar31 + 2;
      } while (sVar5 != 0);
      if (lVar29 != -2) {
        CSocket::Send(in_RDX,&DAT_00996048,0xdb,*(undefined4 *)(this + 0x24),this + 0x2760,iVar25,
                      iVar23,uVar38,pWVar39,uVar26,uVar40,uVar41,uVar42,uVar43,uVar44,uVar45,uVar46,
                      uVar47,uVar48,uVar49,iVar11,iVar12,iVar13,iVar14,uVar50,uVar51,iVar15,uVar24,
                      local_278[0],local_278[1],local_278[2],local_278[3],local_278[4],local_278[5],
                      local_278[6],local_278[7],local_278[8],local_278[9],local_278[10],
                      local_278[0xb],local_278[0xc],local_278[0xd],local_278[0xe],local_278[0x10],
                      local_228[0],local_228[1],local_228[2],local_228[3],local_228[4],local_228[5],
                      local_228[6],local_228[7],local_228[8],local_228[9],local_228[10],
                      local_228[0xb],local_228[0xc],local_228[0xd],local_228[0xe],local_228[0x10],
                      iVar17,iVar16,iVar18,iVar19,iVar20,iVar21,iVar22);
      }
    }
  }
LAB_00856cd3:
  SendUserHennaInfo(this,in_RDX);
LAB_0085783d:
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

