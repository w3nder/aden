// static bool LoadCharacterPacket(CSocket* pSocket, const unsigned char* packet) @ 0x4974a0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* static bool LoadCharacterPacket(CSocket* pSocket, const unsigned char* packet) */

void __thiscall LoadCharacterPacket(MemoryObject *param_1,CSocket *param_2,undefined4 param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  int iVar7;
  CUser *pCVar8;
  undefined4 *puVar9;
  bool bVar10;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  int iVar11;
  undefined4 extraout_EAX_01;
  undefined4 *puVar12;
  HANDLE pvVar13;
  LPVOID pvVar14;
  int extraout_EAX_02;
  __time32_t _Var15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int extraout_EAX_03;
  undefined4 extraout_EAX_04;
  undefined4 extraout_EAX_05;
  MemoryObject *this;
  CItem *pCVar23;
  int *unaff_ESI;
  int iVar24;
  uint uVar25;
  float10 fVar26;
  CSocket *pCVar27;
  undefined *puVar29;
  undefined8 uVar28;
  undefined4 uVar30;
  uint uVar31;
  char *pcVar32;
  char *pcVar33;
  wchar_t *pwVar34;
  SYSTEMTIME *pSVar35;
  undefined4 uVar36;
  undefined1 *puVar37;
  undefined4 uVar38;
  int *piStack_2774;
  int *piStack_276c;
  int *piStack_2764;
  undefined1 auStack_2760 [4];
  int *piStack_275c;
  int *piStack_2754;
  int *piStack_274c;
  int *piStack_2744;
  char cStack_273e;
  char cStack_273d;
  CWareHouse *pCStack_273c;
  undefined4 uStack_2738;
  uint uStack_2734;
  int iStack_2730;
  CAccount *local_272c;
  undefined4 uStack_2728;
  int local_2724;
  int iStack_2720;
  CSocket *local_271c;
  int iStack_2718;
  int iStack_2714;
  int iStack_2710;
  CSocket *local_270c;
  int iStack_2708;
  undefined4 uStack_2704;
  undefined1 auStack_2700 [4];
  undefined4 *puStack_26fc;
  undefined4 *puStack_26f8;
  undefined4 uStack_26f4;
  CItem *pCStack_26f0;
  undefined4 uStack_26ec;
  undefined4 uStack_26e8;
  CItem *pCStack_26e4;
  undefined4 uStack_26e0;
  undefined4 uStack_26dc;
  undefined4 uStack_26d8;
  undefined4 uStack_26d4;
  undefined4 uStack_26d0;
  undefined4 uStack_26cc;
  undefined4 uStack_26c8;
  undefined4 uStack_26c4;
  int iStack_26c0;
  undefined4 uStack_26bc;
  undefined4 uStack_26b8;
  undefined4 uStack_26b4;
  undefined4 uStack_26b0;
  undefined4 uStack_26ac;
  undefined4 uStack_26a8;
  undefined4 local_26a4;
  undefined4 uStack_26a0;
  int iStack_269c;
  int iStack_2698;
  undefined4 *puStack_2694;
  undefined4 uStack_2690;
  CItem *pCStack_268c;
  undefined4 uStack_2688;
  undefined4 *puStack_2684;
  undefined4 uStack_2680;
  undefined4 *puStack_267c;
  undefined4 uStack_2678;
  undefined4 *puStack_2674;
  undefined4 uStack_2670;
  undefined4 *puStack_266c;
  undefined4 uStack_2668;
  undefined4 *puStack_2664;
  undefined4 uStack_2660;
  undefined4 *puStack_265c;
  undefined4 uStack_2658;
  undefined4 *puStack_2654;
  undefined4 uStack_2650;
  undefined4 *puStack_264c;
  undefined4 uStack_2648;
  undefined4 *puStack_2644;
  undefined4 uStack_2640;
  undefined4 *puStack_263c;
  undefined4 uStack_2638;
  undefined4 *puStack_2634;
  undefined4 uStack_2630;
  undefined4 *puStack_262c;
  undefined4 uStack_2628;
  int iStack_2624;
  int iStack_2620;
  undefined4 uStack_261c;
  undefined8 uStack_2618;
  int iStack_260c;
  undefined8 uStack_2608;
  undefined4 uStack_2600;
  int iStack_25fc;
  uint auStack_25f8 [7];
  tm tStack_25dc;
  SYSTEMTIME SStack_25b8;
  SYSTEMTIME SStack_25a8;
  undefined1 auStack_2598 [1040];
  undefined1 auStack_2188 [256];
  undefined1 auStack_2088 [8140];
  undefined1 uStack_bc;
  undefined1 uStack_b4;
  undefined1 uStack_ac;
  undefined1 uStack_a4;
  undefined1 uStack_9c;
  undefined1 uStack_94;
  undefined1 uStack_8c;
  uint local_84;
  undefined1 uStack_7c;
  undefined1 uStack_74;
  undefined1 uStack_6c;
  undefined1 uStack_64;
  undefined1 uStack_5c;
  undefined1 uStack_54;
  void *pvStack_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  undefined1 auStack_40 [60];
  
  puStack_48 = &LAB_004fa299;
  pvStack_4c = ExceptionList;
  local_84 = DAT_0056f3e8 ^ (uint)(auStack_40 + 0x3c);
  local_271c = param_2;
  ExceptionList = &pvStack_4c;
  if ((DAT_01e952a4 & 1) == 0) {
    DAT_01e952a4 = DAT_01e952a4 | 1;
    local_44 = 0;
    ExceptionList = &pvStack_4c;
    MemoryObject::CastItem(param_1);
    _DAT_01e952a0 = extraout_EAX;
  }
  iVar24 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar11 = *(int *)(iVar24 + 8);
  iVar7 = *(int *)(&DAT_008ea678 + iVar11 * 4);
  *(int *)(&DAT_008ea678 + iVar11 * 4) = iVar7 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar11 * 1000 + iVar7) * 4) = &PTR_DAT_00538330;
  local_44 = 1;
  local_26a4 = 0;
  local_2724 = iVar24;
  Disassemble(param_3,&DAT_00506ab0,&local_26a4,&local_270c);
  CAccount::Load();
  local_44 = CONCAT31(local_44._1_3_,2);
  iStack_26c0 = 0;
  if (local_272c == (CAccount *)0x0) {
    uVar38 = 0;
    pSVar35 = &SStack_25a8;
    uVar36 = 0x10;
    uStack_2704 = 0;
    uVar30 = 0;
LAB_00499029:
    CSocket::Send(local_270c,local_271c,"cdddbd",1,local_270c,uVar30,uStack_2704,uVar36,pSVar35,
                  uVar38);
  }
  else {
    iStack_2708 = 0;
    CAccount::ReadLock(local_272c);
    if (local_272c == (CAccount *)0x0) {
      uVar36 = 0x81;
      pcVar33 = "d:\\work\\cached\\ThreadSafeLibrary.h";
      pcVar32 = "[%s][%d] referencing NULL object.";
      uVar30 = 2;
      puVar29 = &DAT_008ff138;
      FUN_00447090();
      FUN_00430f10(2,puVar29,uVar30,pcVar32,pcVar33,uVar36);
    }
    CAccount::GetWeekPlayTime(local_272c);
    uStack_2704 = extraout_EAX_00;
    if (local_272c == (CAccount *)0x0) {
      uVar36 = 0x81;
      pcVar33 = "d:\\work\\cached\\ThreadSafeLibrary.h";
      pcVar32 = "[%s][%d] referencing NULL object.";
      uVar30 = 2;
      puVar29 = &DAT_008ff138;
      FUN_00447090();
      FUN_00430f10(2,puVar29,uVar30,pcVar32,pcVar33,uVar36);
    }
    CAccount::GetWeekPlayTimeLastChanged(local_272c,&SStack_25b8);
    if (local_272c == (CAccount *)0x0) {
      uVar36 = 0x81;
      pcVar33 = "d:\\work\\cached\\ThreadSafeLibrary.h";
      pcVar32 = "[%s][%d] referencing NULL object.";
      uVar30 = 2;
      puVar29 = &DAT_008ff138;
      FUN_00447090();
      FUN_00430f10(2,puVar29,uVar30,pcVar32,pcVar33,uVar36);
    }
    iVar11 = FUN_00401310();
    iStack_2714 = iVar11;
    if (iVar11 == 0) {
      if (local_272c == (CAccount *)0x0) {
        uVar36 = 0x81;
        pcVar33 = "d:\\work\\cached\\ThreadSafeLibrary.h";
        pcVar32 = "[%s][%d] referencing NULL object.";
        uVar30 = 2;
        puVar29 = &DAT_008ff138;
        FUN_00447090();
        FUN_00430f10(2,puVar29,uVar30,pcVar32,pcVar33,uVar36);
      }
      uVar30 = FUN_00402480(uStack_2704,0x10,&SStack_25b8,0);
      CSocket::Send(local_270c,local_271c,"cdddbd",1,local_270c,uVar30);
      local_44 = CONCAT31(local_44._1_3_,1);
      if (local_272c != (CAccount *)0x0) {
        (*(code *)**(undefined4 **)local_272c)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2728,0);
      }
      iVar24 = *(int *)(iVar24 + 8);
      goto LAB_00499076;
    }
    cStack_273d = '\x01';
    auStack_25f8[0] = 0;
    auStack_25f8[1] = 0;
    auStack_25f8[2] = 0;
    auStack_25f8[3] = 0;
    auStack_25f8[4] = 0;
    auStack_25f8[5] = 0;
    auStack_25f8[6] = 0;
    iStack_2720 = 0;
    iStack_2730 = 0;
    if ((DAT_01e952a4 & 2) == 0) {
      DAT_01e952a4 = DAT_01e952a4 | 2;
      local_44 = CONCAT31(local_44._1_3_,3);
      MemoryObject::CastItem(this);
      _DAT_01e9529c = extraout_EAX_01;
    }
    iVar24 = *(int *)(iVar24 + 8);
    iVar7 = *(int *)(&DAT_008ea678 + iVar24 * 4);
    *(int *)(&DAT_008ea678 + iVar24 * 4) = iVar7 + 1;
    *(wchar_t **)(&DAT_008d4db0 + (iVar24 * 1000 + iVar7) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
    local_44._0_1_ = 4;
    cStack_273e = '\x01';
    iStack_2710 = 0;
    if (0 < *(int *)(iVar11 + 0x2c)) {
      iStack_2718 = iStack_2714 + 0xc;
      iVar24 = iStack_2714;
      do {
        if (cStack_273e == '\0') break;
        uStack_2734 = iVar24;
        FUN_0045cf70(0,0);
        iStack_2698 = **(int **)(iVar24 + 4);
        iStack_269c = iVar24;
        while( true ) {
          iVar7 = iStack_2698;
          iVar11 = iStack_269c;
          iVar24 = *(int *)(uStack_2734 + 4);
          if ((iStack_269c == 0) || (iStack_269c != uStack_2734)) {
            FUN_004d7275();
          }
          if (iVar7 == iVar24) goto LAB_00497a93;
          if (iVar11 == 0) {
            FUN_004d7275();
          }
          if ((iVar7 == *(int *)(iVar11 + 4)) && (FUN_004d7275(), iVar7 == *(int *)(iVar11 + 4))) {
            FUN_004d7275();
          }
          pCVar8 = *(CUser **)(iVar7 + 0x10);
          if ((DAT_01e952a4 & 4) == 0) {
            DAT_01e952a4 = DAT_01e952a4 | 4;
            local_44._0_1_ = 5;
            if (DAT_008ce784 == (undefined4 *)0x0) {
              puVar12 = (undefined4 *)FUN_004d7434(0x10);
              if (puVar12 == (undefined4 *)0x0) {
                puVar12 = (undefined4 *)0x0;
              }
              else {
                pvVar13 = CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                             0x2ae1f0,L"CACHED_SHARED_GUARD");
                *puVar12 = pvVar13;
                pvVar14 = MapViewOfFile(pvVar13,2,0,0,0);
                puVar12[1] = pvVar14;
                puVar12[2] = (int)pvVar14 + 0x2ab9e4;
                puVar12[3] = 0;
              }
              DAT_008ce784 = puVar12;
            }
            _DAT_01e95298 = FUN_00401420(L"in_code");
          }
          iVar24 = *(int *)(local_2724 + 8);
          iVar11 = *(int *)(&DAT_008ea678 + iVar24 * 4);
          *(int *)(&DAT_008ea678 + iVar24 * 4) = iVar11 + 1;
          *(wchar_t **)(&DAT_008d4db0 + (iVar24 * 1000 + iVar11) * 4) = L"in_code";
          local_44 = CONCAT31(local_44._1_3_,6);
          if (pCVar8 == (CUser *)0x0) break;
          CUser::GetDeletedElapsedSecond(pCVar8);
          if (0 < extraout_EAX_02) {
            FUN_004a00a0();
            FUN_00447150();
          }
          if (extraout_EAX_02 < 0x93a80) {
            uVar1 = *(ushort *)(pCVar8 + 600);
            if (uVar1 == 0) {
              uVar1 = *(ushort *)(pCVar8 + 0x268);
              uVar3 = *(ushort *)(pCVar8 + 0x26a);
              uVar2 = *(ushort *)(pCVar8 + 0x26e);
              uVar4 = *(ushort *)(pCVar8 + 0x270);
              uVar5 = *(ushort *)(pCVar8 + 0x272);
              uVar6 = *(ushort *)(pCVar8 + 0x274);
            }
            else {
              uVar2 = *(ushort *)(pCVar8 + 0x25e);
              uVar3 = *(ushort *)(pCVar8 + 0x25a);
              uVar4 = *(ushort *)(pCVar8 + 0x260);
              uVar5 = *(ushort *)(pCVar8 + 0x262);
              uVar6 = *(ushort *)(pCVar8 + 0x264);
            }
            tStack_25dc.tm_year = uVar1 - 0x76c;
            tStack_25dc.tm_mon = uVar3 - 1;
            tStack_25dc.tm_mday = (int)uVar2;
            tStack_25dc.tm_hour = (int)uVar4;
            tStack_25dc.tm_sec = (int)uVar6;
            tStack_25dc.tm_min = (int)uVar5;
            _Var15 = __mktime32(&tStack_25dc);
            if (iStack_2730 < _Var15) {
              iStack_26c0 = *(int *)(pCVar8 + 0xc4);
              iStack_2730 = _Var15;
            }
          }
          else {
            auStack_25f8[iStack_2720] = *(uint *)(pCVar8 + 0xc4);
            iStack_2720 = iStack_2720 + 1;
          }
          *(int *)(&DAT_008ea678 + *(int *)(local_2724 + 8) * 4) =
               *(int *)(&DAT_008ea678 + *(int *)(local_2724 + 8) * 4) + -1;
          local_44._0_1_ = 4;
          FUN_004632b0();
        }
        *(int *)(&DAT_008ea678 + *(int *)(local_2724 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(local_2724 + 8) * 4) + -1;
        cStack_273d = '\0';
        cStack_273e = '\0';
        local_44._0_1_ = 4;
LAB_00497a93:
        iVar11 = iStack_2718;
        FUN_0045d1d0();
        iStack_2710 = iStack_2710 + 1;
        iVar24 = uStack_2734 + 0xc;
        iStack_2718 = iVar11 + 0x20;
      } while (iStack_2710 < *(int *)(iStack_2714 + 0x2c));
    }
    *(int *)(&DAT_008ea678 + *(int *)(local_2724 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(local_2724 + 8) * 4) + -1;
    local_44 = CONCAT31(local_44._1_3_,2);
    uStack_2734 = 0;
    do {
      if (0 < (int)auStack_25f8[uStack_2734]) {
        iVar24 = 0;
        if (local_272c == (CAccount *)0x0) {
          uVar36 = 0x81;
          pcVar33 = "d:\\work\\cached\\ThreadSafeLibrary.h";
          pcVar32 = "[%s][%d] referencing NULL object.";
          uVar30 = 2;
          puVar29 = &DAT_008ff138;
          FUN_00447090();
          FUN_00430f10(2,puVar29,uVar30,pcVar32,pcVar33,uVar36);
        }
        uVar25 = auStack_25f8[uStack_2734];
        bVar10 = CAccount::DeleteCharacter(local_272c,uVar25,true);
        if (bVar10) {
          puStack_26fc = (undefined4 *)0x0;
          puStack_26f8 = (undefined4 *)0x0;
          uStack_26f4 = 0;
          local_44 = CONCAT31(local_44._1_3_,7);
          FUN_00434970(uVar25,auStack_2700);
          puVar12 = puStack_26fc;
          iStack_2730 = 0;
          if (puStack_26f8 < puStack_26fc) {
            FUN_004d7275();
          }
          while( true ) {
            puVar9 = puStack_26f8;
            if (puStack_26f8 < puStack_26fc) {
              FUN_004d7275();
            }
            if (puVar12 == puVar9) break;
            if (puStack_26f8 <= puVar12) {
              FUN_004d7275();
            }
            iVar11 = Assemble(auStack_2188 + iVar24,0x100 - iVar24,&DAT_00505ae0,*puVar12);
            if (iVar11 != 0) {
              iVar24 = iVar24 + iVar11;
              iStack_2730 = iStack_2730 + 1;
            }
            if (puStack_26f8 <= puVar12) {
              FUN_004d7275();
            }
            puVar12 = puVar12 + 1;
          }
          puVar37 = auStack_2188;
          uVar25 = auStack_25f8[uStack_2734];
          uVar28 = 0x2e0052c860;
          uVar31 = uVar25;
          iVar11 = iStack_2730;
          pCVar27 = local_271c;
          CSocket::Send();
          FUN_00447150(&DAT_008ff138,0,L"character is really deleted. id[%d]",uVar25,pCVar27,uVar28,
                       uVar31,iVar11,iVar24,puVar37);
          local_44 = CONCAT31(local_44._1_3_,2);
          if (puStack_26fc != (undefined4 *)0x0) {
            FUN_0044ab90(puStack_26fc);
          }
          puStack_26fc = (undefined4 *)0x0;
          puStack_26f8 = (undefined4 *)0x0;
          uStack_26f4 = 0;
        }
        else {
          FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00538254);
        }
      }
      uStack_2734 = uStack_2734 + 1;
    } while ((int)uStack_2734 < 7);
    if ((DAT_01e952a4 & 8) == 0) {
      DAT_01e952a4 = DAT_01e952a4 | 8;
      local_44 = CONCAT31(local_44._1_3_,8);
      if (DAT_008ce784 == (undefined4 *)0x0) {
        puVar12 = (undefined4 *)FUN_004d7434(0x10);
        if (puVar12 == (undefined4 *)0x0) {
          puVar12 = (undefined4 *)0x0;
        }
        else {
          pvVar13 = CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                       L"CACHED_SHARED_GUARD");
          *puVar12 = pvVar13;
          pvVar14 = MapViewOfFile(pvVar13,2,0,0,0);
          puVar12[1] = pvVar14;
          puVar12[2] = (int)pvVar14 + 0x2ab9e4;
          puVar12[3] = 0;
        }
        DAT_008ce784 = puVar12;
      }
      _DAT_01e95294 = FUN_00401420(L"FOR ALL OBJECT IN OBJECT MAP");
    }
    iVar24 = *(int *)(local_2724 + 8);
    iVar11 = *(int *)(&DAT_008ea678 + iVar24 * 4);
    *(int *)(&DAT_008ea678 + iVar24 * 4) = iVar11 + 1;
    *(wchar_t **)(&DAT_008d4db0 + (iVar24 * 1000 + iVar11) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
    local_44._0_1_ = 9;
    cStack_273e = '\x01';
    iStack_2720 = 0;
    if (0 < *(int *)(iStack_2714 + 0x2c)) {
      do {
        iVar11 = iStack_2714;
        iVar24 = iStack_2720;
        if (cStack_273e == '\0') break;
        iStack_25fc = iStack_2720 * 0x20 + 0xc + iStack_2714;
        FUN_0045cf70(0,0);
        iStack_2624 = iVar11 + iVar24 * 0xc;
        iStack_2620 = **(int **)(iVar11 + 4 + iVar24 * 0xc);
        iStack_260c = iStack_2624;
        while( true ) {
          iVar7 = iStack_2620;
          iVar11 = iStack_2624;
          iVar24 = *(int *)(iStack_260c + 4);
          if ((iStack_2624 == 0) || (iStack_2624 != iStack_260c)) {
            FUN_004d7275();
          }
          if (iVar7 == iVar24) goto LAB_00498ee8;
          if (iVar11 == 0) {
            FUN_004d7275();
          }
          if ((iVar7 == *(int *)(iVar11 + 4)) && (FUN_004d7275(), iVar7 == *(int *)(iVar11 + 4))) {
            FUN_004d7275();
          }
          pCVar8 = *(CUser **)(iVar7 + 0x10);
          if ((DAT_01e952a4 & 0x10) == 0) {
            DAT_01e952a4 = DAT_01e952a4 | 0x10;
            local_44._0_1_ = 10;
            if (DAT_008ce784 == (undefined4 *)0x0) {
              puVar12 = (undefined4 *)FUN_004d7434(0x10);
              if (puVar12 == (undefined4 *)0x0) {
                puVar12 = (undefined4 *)0x0;
              }
              else {
                pvVar13 = CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                             0x2ae1f0,L"CACHED_SHARED_GUARD");
                *puVar12 = pvVar13;
                pvVar14 = MapViewOfFile(pvVar13,2,0,0,0);
                puVar12[1] = pvVar14;
                puVar12[2] = (int)pvVar14 + 0x2ab9e4;
                puVar12[3] = 0;
              }
              DAT_008ce784 = puVar12;
            }
            _DAT_01e95290 = FUN_00401420(L"in_code");
          }
          iVar24 = *(int *)(local_2724 + 8);
          iVar11 = *(int *)(&DAT_008ea678 + iVar24 * 4);
          *(int *)(&DAT_008ea678 + iVar24 * 4) = iVar11 + 1;
          *(wchar_t **)(&DAT_008d4db0 + (iVar24 * 1000 + iVar11) * 4) = L"in_code";
          local_44._0_1_ = 0xb;
          if (pCVar8 == (CUser *)0x0) break;
          FUN_004a9d30(&pCStack_273c,0,1);
          local_44._0_1_ = 0xc;
          if (pCStack_273c == (CWareHouse *)0x0) break;
          CWareHouse::ReadLock(pCStack_273c);
          if (pCStack_273c == (CWareHouse *)0x0) {
            uVar36 = 0x81;
            pcVar33 = "d:\\work\\cached\\ThreadSafeLibrary.h";
            pcVar32 = "[%s][%d] referencing NULL object.";
            uVar30 = 2;
            puVar29 = &DAT_008ff138;
            FUN_00447090();
            FUN_00430f10(2,puVar29,uVar30,pcVar32,pcVar33,uVar36);
          }
          iVar24 = *(int *)pCStack_273c;
          piVar16 = (int *)FUN_0049ea00();
          (**(code **)(iVar24 + 0x40))(&puStack_2634);
          pvStack_4c = (void *)CONCAT31(pvStack_4c._1_3_,0xd);
          if (piStack_2744 == (int *)0x0) {
            uVar30 = 0x81;
            pcVar32 = "d:\\work\\cached\\ThreadSafeLibrary.h";
            uVar28 = 0x503e1800000002;
            puVar29 = &DAT_008ff138;
            FUN_00447090();
            FUN_00430f10(2,puVar29,uVar28,pcVar32,uVar30);
          }
          iVar24 = *piStack_2744;
          piVar17 = (int *)FUN_0049eaa0();
          (**(code **)(iVar24 + 0x40))(&puStack_264c);
          uStack_54 = 0xe;
          if (piStack_274c == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h");
            FUN_00430f10(2);
          }
          iVar24 = *piStack_274c;
          piVar18 = (int *)FUN_0049eb40();
          (**(code **)(iVar24 + 0x40))();
          uStack_5c = 0xf;
          if (piStack_2754 == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h");
            FUN_00430f10(2);
          }
          iVar24 = *piStack_2754;
          piVar19 = (int *)FUN_0049ebe0();
          (**(code **)(iVar24 + 0x40))();
          uStack_64 = 0x10;
          if (piStack_275c == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar24 = *piStack_275c;
          piVar20 = (int *)FUN_0049ec80();
          (**(code **)(iVar24 + 0x40))(&puStack_2694);
          uStack_6c = 0x11;
          if (piStack_2764 == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar24 = *piStack_2764;
          piVar21 = (int *)FUN_0049ed20();
          (**(code **)(iVar24 + 0x40))(&uStack_26ac);
          uStack_74 = 0x12;
          if (piStack_276c == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar24 = *piStack_276c;
          piVar22 = (int *)FUN_0049edc0();
          (**(code **)(iVar24 + 0x40))(&uStack_26c4);
          uStack_7c = 0x13;
          if (piStack_2774 == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar24 = *piStack_2774;
          uVar30 = FUN_0049ee60();
          (**(code **)(iVar24 + 0x40))(&local_271c,uVar30);
          local_84 = CONCAT31(local_84._1_3_,0x14);
          if (unaff_ESI == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar24 = *unaff_ESI;
          uVar30 = FUN_0049ef00();
          (**(code **)(iVar24 + 0x40))(&iStack_269c,uVar30);
          uStack_8c = 0x15;
          if (piVar16 == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar24 = *piVar16;
          uVar30 = FUN_0049efa0();
          (**(code **)(iVar24 + 0x40))(&puStack_2674,uVar30);
          uStack_94 = 0x16;
          if (piVar17 == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar24 = *piVar17;
          uVar30 = FUN_0049f040();
          (**(code **)(iVar24 + 0x40))(&uStack_26bc,uVar30);
          uStack_9c = 0x17;
          if (piVar18 == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar24 = *piVar18;
          uVar30 = FUN_0049f0e0();
          (**(code **)(iVar24 + 0x40))(&local_26a4,uVar30);
          uStack_a4 = 0x18;
          if (piVar19 == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar24 = *piVar19;
          uVar30 = FUN_0049f180();
          (**(code **)(iVar24 + 0x40))(&uStack_26dc,uVar30);
          uStack_ac = 0x19;
          if (piVar20 == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar24 = *piVar20;
          uVar30 = FUN_0049f220();
          (**(code **)(iVar24 + 0x40))(&local_26a4,uVar30);
          uStack_b4 = 0x1a;
          if (piVar21 == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar24 = *piVar21;
          uVar30 = FUN_0049f2c0();
          (**(code **)(iVar24 + 0x40))(auStack_2760,uVar30);
          uStack_bc = 0x1b;
          if (piVar22 == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar24 = *piVar22;
          uVar30 = FUN_0049f360();
          (**(code **)(iVar24 + 0x40))(&uStack_2704,uVar30);
          local_44 = CONCAT31(local_44._1_3_,0x1c);
          if (puStack_2634 == (undefined4 *)0x0) {
            uStack_26d0 = 0;
          }
          else {
            uStack_26d0 = CItem::ItemType();
          }
          uVar25 = 0;
          if (puStack_2644 == (undefined4 *)0x0) {
            uStack_26d8 = 0;
          }
          else {
            uStack_26d8 = CItem::ItemType();
          }
          if (puStack_2654 == (undefined4 *)0x0) {
            uStack_26bc = 0;
          }
          else {
            uStack_26bc = CItem::ItemType();
          }
          if (puStack_2664 == (undefined4 *)0x0) {
            uStack_26e8 = 0;
          }
          else {
            uStack_26e8 = CItem::ItemType();
          }
          if (puStack_2674 == (undefined4 *)0x0) {
            uStack_26c4 = 0;
          }
          else {
            uStack_26c4 = CItem::ItemType();
          }
          if (puStack_2684 == (undefined4 *)0x0) {
            uStack_26b4 = 0;
          }
          else {
            uStack_26b4 = CItem::ItemType();
          }
          if (puStack_2694 == (undefined4 *)0x0) {
            uStack_26cc = 0;
          }
          else {
            uStack_26cc = CItem::ItemType();
          }
          if (pCStack_26e4 == (CItem *)0x0) {
            uStack_26ac = 0;
          }
          else {
            uStack_26ac = CItem::ItemType();
          }
          if (puStack_265c == (undefined4 *)0x0) {
            uStack_26d4 = 0;
          }
          else {
            uStack_26d4 = CItem::ItemType();
          }
          if (puStack_262c == (undefined4 *)0x0) {
            uStack_26a0 = 0;
          }
          else {
            uStack_26a0 = CItem::ItemType();
          }
          if (puStack_266c == (undefined4 *)0x0) {
            uStack_26dc = 0;
          }
          else {
            uStack_26dc = CItem::ItemType();
          }
          if (puStack_264c == (undefined4 *)0x0) {
            uStack_26a8 = 0;
          }
          else {
            uStack_26a8 = CItem::ItemType();
          }
          if (puStack_267c == (undefined4 *)0x0) {
            uStack_26b0 = 0;
          }
          else {
            uStack_26b0 = CItem::ItemType();
          }
          if (puStack_263c == (undefined4 *)0x0) {
            uStack_26b8 = 0;
          }
          else {
            uStack_26b8 = CItem::ItemType();
          }
          if (pCStack_26f0 == (CItem *)0x0) {
            iStack_2710 = 0;
          }
          else {
            iStack_2710 = CItem::ItemType();
          }
          if (pCStack_268c == (CItem *)0x0) {
            iStack_2718 = 0;
          }
          else {
            iStack_2718 = CItem::ItemType(pCStack_268c);
          }
          iStack_2730 = 0;
          if (pCStack_26e4 == (CItem *)0x0) {
            pCVar23 = pCStack_26f0;
            if (pCStack_26f0 != (CItem *)0x0) goto LAB_004986e7;
          }
          else {
            pCVar23 = pCStack_26e4;
LAB_004986e7:
            iStack_2730 = CItem::Enchant(pCVar23);
          }
          CUser::GetDeletedElapsedSecond(pCVar8);
          uStack_2734 = 0;
          if (-0x15180 < extraout_EAX_03) {
            uVar25 = 0x93a80 - extraout_EAX_03;
            uStack_2734 = uVar25;
            FUN_004a00a0();
            FUN_00447150();
          }
          iVar24 = *(int *)(pCVar8 + 0x558);
          if (*(int *)(pCVar8 + 0x554) == 2) {
            uVar30 = FUN_004a00a0();
            pwVar34 = L"eternally banned char [%s]";
LAB_00498748:
            FUN_00447150(&DAT_008ff138,0,pwVar34,uVar30);
            uStack_2734 = uVar25 | 0x80000000;
          }
          else if (*(int *)(pCVar8 + 0x554) == 1) {
            FID_conflict___time32((__time32_t *)0x0);
            FUN_00447150();
            _Var15 = FID_conflict___time32((__time32_t *)0x0);
            if (_Var15 < iVar24) {
              uVar30 = FUN_004a00a0();
              pwVar34 = L"banned, char [%s]";
              goto LAB_00498748;
            }
            *(undefined4 *)(pCVar8 + 0x554) = 0;
            *(undefined4 *)(pCVar8 + 0x558) = 0;
            FUN_00428a80();
            uVar38 = 0;
            uVar36 = 0;
            uVar30 = 0;
            local_44._0_1_ = 0x1d;
            CUser::GetId(pCVar8);
            FUN_0042aff0(auStack_2598,PTR_PTR_0056b18c,extraout_EAX_04,uVar30,uVar36,uVar38);
            local_44 = CONCAT31(local_44._1_3_,0x1c);
            FUN_00428e00();
          }
          iVar24 = FUN_004a0be0();
          if (iVar24 < 1000000) {
            uStack_26c8 = FUN_004a0be0();
          }
          else {
            uStack_26c8 = 999999;
          }
          if (*(double *)(pCVar8 + 0x148) <= 0.0) {
            if (*(double *)(pCVar8 + 0x130) <= 0.0) {
              uStack_2608 = 0x3ff0000000000000;
            }
            else {
              uStack_2608 = *(undefined8 *)(pCVar8 + 0x130);
            }
          }
          else {
            uStack_2608 = *(undefined8 *)(pCVar8 + 0x148);
          }
          if (*(double *)(pCVar8 + 0x140) <= 0.0) {
            if (*(double *)(pCVar8 + 0x128) <= 0.0) {
              uStack_2618 = 0x3ff0000000000000;
            }
            else {
              uStack_2618 = *(undefined8 *)(pCVar8 + 0x128);
            }
          }
          else {
            uStack_2618 = *(undefined8 *)(pCVar8 + 0x140);
          }
          uStack_261c = *(undefined4 *)(pCVar8 + 0x3c4);
          uStack_2600 = *(undefined4 *)(pCVar8 + 0x1c0);
          uVar30 = *(undefined4 *)(pCVar8 + 0x1b8);
          uVar36 = *(undefined4 *)(pCVar8 + 0x1bc);
          FUN_004a0500(iStack_26c0 == *(int *)(pCVar8 + 0xc4),iStack_2730);
          uVar30 = FUN_0049f360(uStack_26d0,uStack_26d8,uStack_26bc,uStack_26e8,uStack_26c4,
                                uStack_26b4,uStack_26cc,uStack_26ac,uStack_26d4,uStack_26a0,
                                uStack_26dc,uStack_26a8,uStack_26b0,uStack_26b8,iStack_2710,
                                iStack_2718,uStack_2600,uVar36,uVar30);
          uVar30 = FUN_0049f2c0(uVar30);
          uVar30 = FUN_0049f220(uVar30);
          uVar30 = FUN_0049f180(uVar30);
          uVar30 = FUN_0049f0e0(uVar30);
          uVar30 = FUN_0049f040(uVar30);
          uVar30 = FUN_0049efa0(uVar30);
          uVar30 = FUN_0049ef00(uVar30);
          uVar30 = FUN_0049ee60(uVar30);
          uVar30 = FUN_0049edc0(uVar30);
          uVar30 = FUN_0049ed20(uVar30);
          uVar30 = FUN_0049ec80(uVar30);
          uVar30 = FUN_0049ebe0(uVar30);
          uVar30 = FUN_0049eb40(uVar30);
          uVar30 = FUN_0049eaa0(uVar30);
          uVar30 = FUN_0049ea00(uVar30);
          uVar30 = FUN_004a0dc0(0,0,0,0,0,0,uVar30);
          uVar30 = FUN_004a0d20(uVar30);
          uVar30 = FUN_004a0c80(uVar30);
          uVar30 = FUN_004a0b40(uStack_26c8,uVar30);
          uVar30 = FUN_004a0aa0(uVar30);
          uVar30 = FUN_004a0a00(uVar30);
          fVar26 = (float10)FUN_004a08c0(uVar30);
          fVar26 = (float10)FUN_004a0820((double)fVar26);
          uVar30 = FUN_004a0780((double)fVar26);
          uVar30 = FUN_004a06e0(uVar30);
          uVar30 = FUN_004a0640(uVar30);
          uVar30 = FUN_004a05a0(uVar30);
          uVar30 = FUN_004a0460(uStack_261c,uVar30);
          uVar30 = FUN_004a03c0(uVar30);
          uVar30 = FUN_004a0320(uVar30);
          uVar30 = FUN_004a0280(uVar30);
          uVar30 = FUN_004a01e0(uVar30);
          uVar30 = FUN_004a0140(uVar30);
          CUser::GetId(pCVar8);
          uVar30 = FUN_004a00a0(extraout_EAX_05,uVar30);
          iVar24 = Assemble(auStack_2088 + iStack_2708,0x2000 - iStack_2708,
                            "SdSddddddddddffddddddddddddddddddddddddddddddddddddddddddddddddffdddc",
                            uVar30);
          if (0 < iVar24) {
            iStack_2708 = iStack_2708 + iVar24;
          }
          if (pCStack_273c == (CWareHouse *)0x0) {
            uVar36 = 0x81;
            pcVar33 = "d:\\work\\cached\\ThreadSafeLibrary.h";
            pcVar32 = "[%s][%d] referencing NULL object.";
            uVar30 = 2;
            puVar29 = &DAT_008ff138;
            FUN_00447090();
            FUN_00430f10(2,puVar29,uVar30,pcVar32,pcVar33,uVar36);
          }
          CWareHouse::ReadUnlock(pCStack_273c);
          local_44._0_1_ = 0x1b;
          if (pCStack_268c != (CItem *)0x0) {
            (*(code *)**(undefined4 **)pCStack_268c)
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2688,0);
            pCStack_268c = (CItem *)0x0;
          }
          local_44._0_1_ = 0x1a;
          if (pCStack_26f0 != (CItem *)0x0) {
            (*(code *)**(undefined4 **)pCStack_26f0)
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_26ec,0);
            pCStack_26f0 = (CItem *)0x0;
          }
          local_44._0_1_ = 0x19;
          if (puStack_263c != (undefined4 *)0x0) {
            (**(code **)*puStack_263c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2638,0);
            puStack_263c = (undefined4 *)0x0;
          }
          local_44._0_1_ = 0x18;
          if (puStack_267c != (undefined4 *)0x0) {
            (**(code **)*puStack_267c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2678,0);
            puStack_267c = (undefined4 *)0x0;
          }
          local_44._0_1_ = 0x17;
          if (puStack_264c != (undefined4 *)0x0) {
            (**(code **)*puStack_264c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2648,0);
            puStack_264c = (undefined4 *)0x0;
          }
          local_44._0_1_ = 0x16;
          if (puStack_266c != (undefined4 *)0x0) {
            (**(code **)*puStack_266c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2668,0);
            puStack_266c = (undefined4 *)0x0;
          }
          local_44._0_1_ = 0x15;
          if (puStack_262c != (undefined4 *)0x0) {
            (**(code **)*puStack_262c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2628,0);
            puStack_262c = (undefined4 *)0x0;
          }
          local_44._0_1_ = 0x14;
          if (puStack_265c != (undefined4 *)0x0) {
            (**(code **)*puStack_265c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2658,0);
            puStack_265c = (undefined4 *)0x0;
          }
          local_44._0_1_ = 0x13;
          if (pCStack_26e4 != (CItem *)0x0) {
            (*(code *)**(undefined4 **)pCStack_26e4)
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_26e0,0);
            pCStack_26e4 = (CItem *)0x0;
          }
          local_44._0_1_ = 0x12;
          if (puStack_2694 != (undefined4 *)0x0) {
            (**(code **)*puStack_2694)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2690,0);
            puStack_2694 = (undefined4 *)0x0;
          }
          local_44._0_1_ = 0x11;
          if (puStack_2684 != (undefined4 *)0x0) {
            (**(code **)*puStack_2684)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2680,0);
            puStack_2684 = (undefined4 *)0x0;
          }
          local_44._0_1_ = 0x10;
          if (puStack_2674 != (undefined4 *)0x0) {
            (**(code **)*puStack_2674)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2670,0);
            puStack_2674 = (undefined4 *)0x0;
          }
          local_44._0_1_ = 0xf;
          if (puStack_2664 != (undefined4 *)0x0) {
            (**(code **)*puStack_2664)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2660,0);
            puStack_2664 = (undefined4 *)0x0;
          }
          local_44._0_1_ = 0xe;
          if (puStack_2654 != (undefined4 *)0x0) {
            (**(code **)*puStack_2654)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2650,0);
            puStack_2654 = (undefined4 *)0x0;
          }
          local_44._0_1_ = 0xd;
          if (puStack_2644 != (undefined4 *)0x0) {
            (**(code **)*puStack_2644)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2640,0);
            puStack_2644 = (undefined4 *)0x0;
          }
          local_44._0_1_ = 0xc;
          if (puStack_2634 != (undefined4 *)0x0) {
            (**(code **)*puStack_2634)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2630,0);
            puStack_2634 = (undefined4 *)0x0;
          }
          local_44._0_1_ = 0xb;
          if (pCStack_273c != (CWareHouse *)0x0) {
            (*(code *)**(undefined4 **)pCStack_273c)
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2738,0);
            pCStack_273c = (CWareHouse *)0x0;
          }
          *(int *)(&DAT_008ea678 + *(int *)(local_2724 + 8) * 4) =
               *(int *)(&DAT_008ea678 + *(int *)(local_2724 + 8) * 4) + -1;
          local_44._0_1_ = 9;
          FUN_004632b0();
        }
        *(int *)(&DAT_008ea678 + *(int *)(local_2724 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(local_2724 + 8) * 4) + -1;
        local_44._0_1_ = 9;
        cStack_273e = '\0';
        cStack_273d = '\0';
LAB_00498ee8:
        FUN_0045d1d0();
        iStack_2720 = iStack_2720 + 1;
      } while (iStack_2720 < *(int *)(iStack_2714 + 0x2c));
    }
    *(int *)(&DAT_008ea678 + *(int *)(local_2724 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(local_2724 + 8) * 4) + -1;
    local_44 = CONCAT31(local_44._1_3_,2);
    if (local_272c == (CAccount *)0x0) {
      uVar36 = 0x81;
      pcVar33 = "d:\\work\\cached\\ThreadSafeLibrary.h";
      pcVar32 = "[%s][%d] referencing NULL object.";
      uVar30 = 2;
      puVar29 = &DAT_008ff138;
      FUN_00447090();
      FUN_00430f10(2,puVar29,uVar30,pcVar32,pcVar33,uVar36);
    }
    CAccount::ReadUnlock(local_272c);
    if (cStack_273d == '\0') {
      if (local_272c == (CAccount *)0x0) {
        uVar36 = 0x81;
        pcVar33 = "d:\\work\\cached\\ThreadSafeLibrary.h";
        pcVar32 = "[%s][%d] referencing NULL object.";
        uVar30 = 2;
        puVar29 = &DAT_008ff138;
        FUN_00447090();
        FUN_00430f10(2,puVar29,uVar30,pcVar32,pcVar33,uVar36);
      }
      uVar38 = 0;
      pSVar35 = &SStack_25b8;
      uVar36 = 0x10;
      uVar30 = FUN_00402480(uStack_2704,0x10,pSVar35,0);
      goto LAB_00499029;
    }
    if (local_272c == (CAccount *)0x0) {
      uVar36 = 0x81;
      pcVar33 = "d:\\work\\cached\\ThreadSafeLibrary.h";
      pcVar32 = "[%s][%d] referencing NULL object.";
      uVar30 = 2;
      puVar29 = &DAT_008ff138;
      FUN_00447090();
      FUN_00430f10(2,puVar29,uVar30,pcVar32,pcVar33,uVar36);
    }
    uVar30 = FUN_00402480(uStack_2704,0x10,&SStack_25b8,iStack_2708,iStack_2708,auStack_2088);
    CSocket::Send(local_271c,local_271c,"cdddbdb",1,local_270c,uVar30);
  }
  local_44 = CONCAT31(local_44._1_3_,1);
  if (local_272c != (CAccount *)0x0) {
    (*(code *)**(undefined4 **)local_272c)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2728,0);
  }
  iVar24 = *(int *)(local_2724 + 8);
LAB_00499076:
  *(int *)(&DAT_008ea678 + iVar24 * 4) = *(int *)(&DAT_008ea678 + iVar24 * 4) + -1;
  ExceptionList = pvStack_4c;
  FUN_004d7999();
  return;
}

