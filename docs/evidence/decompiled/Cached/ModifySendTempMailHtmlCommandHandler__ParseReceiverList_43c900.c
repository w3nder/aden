// void ModifySendTempMailHtmlCommandHandler::ParseReceiverList() @ 0x43c900 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void ModifySendTempMailHtmlCommandHandler::ParseReceiverList() */

void __thiscall
ModifySendTempMailHtmlCommandHandler::ParseReceiverList(ModifySendTempMailHtmlCommandHandler *this)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 extraout_EAX;
  ModifySendTempMailHtmlCommandHandler *pMVar3;
  int iVar4;
  wchar_t ******ppppppwVar5;
  int iVar6;
  undefined1 local_104 [4];
  undefined2 local_100;
  undefined4 uStack_f4;
  undefined *local_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 local_e4;
  undefined *puStack_e0;
  undefined1 auStack_bc [4];
  undefined4 *puStack_b8;
  int local_b0;
  undefined1 *local_ac;
  undefined1 *local_a8;
  uint uStack_a0;
  undefined4 uStack_90;
  uint uStack_8c;
  wchar_t ******appppppwStack_84 [4];
  int iStack_74;
  uint uStack_70;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f2b4d;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_bc;
  ExceptionList = &pvStack_c;
  if ((DAT_008fea68 & 1) == 0) {
    DAT_008fea68 = DAT_008fea68 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fea64 = extraout_EAX;
  }
  local_b0 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(local_b0 + 8);
  iVar6 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar6) * 4) =
       L"void ModifySendTempMailHtmlCommandHandler::ParseReceiverList()";
  local_a8 = (undefined1 *)&uStack_e8;
  local_ec = 1;
  local_f0 = &DAT_0051334c;
  local_4 = 1;
  local_e4 = (uint)local_e4._2_2_ << 0x10;
  uStack_f4 = 0x43c9c6;
  FUN_00423570();
  local_ac = local_104;
  local_ec = 7;
  local_f0 = (undefined *)0x0;
  local_4._0_1_ = 2;
  local_100 = 0;
  pMVar3 = this + 0x201c;
  do {
    sVar1 = *(short *)pMVar3;
    pMVar3 = pMVar3 + 2;
  } while (sVar1 != 0);
  FUN_00423570(this + 0x201c,(int)pMVar3 - (int)(this + 0x201e) >> 1);
  local_4._0_1_ = 1;
  FUN_0049aa80();
  local_4 = CONCAT31(local_4._1_3_,3);
  local_ac = (undefined1 *)0x0;
  iVar4 = FUN_0049a950();
  if (0 < iVar4) {
    do {
      FUN_0049ab60();
      local_4._0_1_ = 4;
      Trim();
      local_4._0_1_ = 6;
      if (7 < uStack_8c) {
        thunk_FUN_004d8dc0();
      }
      uStack_8c = 7;
      uStack_90 = 0;
      uStack_a0 = uStack_a0 & 0xffff0000;
      puVar2 = puStack_b8;
      if (iStack_74 != 0) {
        FUN_004aff30();
        local_4._0_1_ = 7;
        if (puStack_b8 == (undefined4 *)0x0) {
          *(undefined4 *)(this + 0x3b70) = 0xffffffff;
          ppppppwVar5 = appppppwStack_84[0];
          if (uStack_70 < 8) {
            ppppppwVar5 = (wchar_t ******)appppppwStack_84;
          }
          puStack_e0 = (undefined *)0x43cd41;
          _wcsncpy_s((wchar_t *)(this + 0x3b74),0xfa,(wchar_t *)ppppppwVar5,0xfa);
          local_4 = CONCAT31(local_4._1_3_,6);
          if (puStack_b8 != (undefined4 *)0x0) {
            puStack_e0 = (undefined *)0x43cd6a;
            (**(code **)*puStack_b8)();
            puStack_b8 = (undefined4 *)0x0;
          }
          if (7 < uStack_70) {
            thunk_FUN_004d8dc0();
          }
          uStack_70 = 7;
          iStack_74 = 0;
          appppppwStack_84[0] = (wchar_t ******)((uint)appppppwStack_84[0] & 0xffff0000);
          local_4 = CONCAT31(local_4._1_3_,1);
          FUN_0049a820();
          *(int *)(&DAT_008ea678 + *(int *)(local_b0 + 8) * 4) =
               *(int *)(&DAT_008ea678 + *(int *)(local_b0 + 8) * 4) + -1;
          goto LAB_0043cde2;
        }
        iVar4 = FUN_004a0320();
        if (0 < iVar4) {
          if (puStack_b8 == (undefined4 *)0x0) {
            puStack_e0 = &DAT_008ff138;
            local_e4 = 0x43cb19;
            FUN_00447090();
            local_e4 = 2;
            uStack_e8 = 0x43cb20;
            FUN_00430f10();
          }
          iVar4 = FUN_004a0320();
          if (iVar4 < 7) {
            *(undefined4 *)(this + 0x3b70) = 0xfffffffb;
            ppppppwVar5 = appppppwStack_84[0];
            if (uStack_70 < 8) {
              ppppppwVar5 = (wchar_t ******)appppppwStack_84;
            }
            puStack_e0 = (undefined *)0x43cca5;
            _wcsncpy_s((wchar_t *)(this + 0x3b74),0xfa,(wchar_t *)ppppppwVar5,0xfa);
            local_4 = CONCAT31(local_4._1_3_,6);
            if (puStack_b8 != (undefined4 *)0x0) {
              puStack_e0 = (undefined *)0x43ccce;
              (**(code **)*puStack_b8)();
              puStack_b8 = (undefined4 *)0x0;
            }
            if (7 < uStack_70) {
              thunk_FUN_004d8dc0();
            }
            uStack_70 = 7;
            iStack_74 = 0;
            appppppwStack_84[0] = (wchar_t ******)((uint)appppppwStack_84[0] & 0xffff0000);
            local_4 = CONCAT31(local_4._1_3_,1);
            FUN_0049a820();
            iVar4 = *(int *)(local_b0 + 8);
            goto LAB_0043cdd8;
          }
        }
        FUN_004248e0();
        if (puStack_b8 == (undefined4 *)0x0) {
          puStack_e0 = &DAT_008ff138;
          local_e4 = 0x43cb66;
          FUN_00447090();
          local_e4 = 2;
          uStack_e8 = 0x43cb6d;
          FUN_00430f10();
        }
        local_a8 = (undefined1 *)puStack_b8[0x31];
        DeleteFriendBatchHtmlCommandHandler::DisassemblePacket
                  ((DeleteFriendBatchHtmlCommandHandler *)(this + 0x3b5c));
        local_4._0_1_ = 6;
        puVar2 = (undefined4 *)0x0;
        if (puStack_b8 != (undefined4 *)0x0) {
          puStack_e0 = (undefined *)0x43cbb4;
          (**(code **)*puStack_b8)();
          puStack_b8 = (undefined4 *)0x0;
          puVar2 = puStack_b8;
        }
      }
      puStack_b8 = puVar2;
      local_4 = CONCAT31(local_4._1_3_,3);
      if (7 < uStack_70) {
        thunk_FUN_004d8dc0();
      }
      iVar6 = (int)local_ac + 1;
      local_ac = (undefined1 *)iVar6;
      iVar4 = FUN_0049a950();
    } while (iVar6 < iVar4);
  }
  if ((((*(int *)(this + 0x3b50) == 0) ||
       ((uint)((*(int *)(this + 0x3b54) - *(int *)(this + 0x3b50)) / 0x1c) < 6)) &&
      (*(int *)(this + 0x3b50) != 0)) &&
     (iVar6 = *(int *)(this + 0x3b54) - *(int *)(this + 0x3b50), iVar4 = iVar6 >> 0x1f,
     iVar6 / 0x1c + iVar4 != iVar4)) {
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_0049a820();
    *(int *)(&DAT_008ea678 + *(int *)(local_b0 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(local_b0 + 8) * 4) + -1;
  }
  else {
    *(undefined4 *)(this + 0x3b70) = 0xfffffffd;
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_0049a820();
    iVar4 = *(int *)(local_b0 + 8);
LAB_0043cdd8:
    *(int *)(&DAT_008ea678 + iVar4 * 4) = *(int *)(&DAT_008ea678 + iVar4 * 4) + -1;
  }
LAB_0043cde2:
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

