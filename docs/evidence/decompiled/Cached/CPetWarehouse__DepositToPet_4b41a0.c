// bool CPetWarehouse::DepositToPet(CSocket *pSocket, int nUserSID, int nPetSID, CWareHouse *pUserWarehouse, int nItemDBID, ItemConsumeType ConsumeType, int nCount) @ 0x4b41a0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPetWarehouse::DepositToPet(CSocket *pSocket, int nUserSID, int nPetSID, CWareHouse
   *pUserWarehouse, int nItemDBID, ItemConsumeType ConsumeType, int nCount) */

void __thiscall
CPetWarehouse::DepositToPet
          (CPetWarehouse *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          MemoryObject *param_5,undefined4 param_6,int param_7,int param_8)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  CItem *pCVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  CUser *this_00;
  undefined4 extraout_EAX_00;
  short *psVar13;
  wchar_t *pwVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uStack_20e4;
  undefined4 *local_20dc;
  undefined4 uStack_20d8;
  int aiStack_20d4 [2];
  int aiStack_20cc [2];
  MemoryObject *local_20c4;
  int iStack_20c0;
  undefined4 auStack_20bc [2];
  int local_20b4;
  int iStack_20b0;
  undefined4 uStack_20ac;
  undefined4 uStack_20a8;
  undefined4 uStack_20a4;
  undefined4 uStack_20a0;
  undefined4 uStack_209c;
  undefined4 uStack_2098;
  undefined4 uStack_2094;
  undefined4 local_2090;
  undefined4 uStack_208c;
  wchar_t wStack_2088;
  undefined1 auStack_2086 [50];
  wchar_t wStack_2054;
  undefined1 auStack_2052 [50];
  CSocket aCStack_2020 [8196];
  uint local_1c;
  CPetWarehouse *pCStack_18;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fd0f5;
  local_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  local_2090 = param_2;
  local_20c4 = param_5;
  ExceptionList = &local_14;
  pCStack_18 = this;
  if ((DAT_01f4db50 & 1) == 0) {
    DAT_01f4db50 = DAT_01f4db50 | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem(param_5);
    _DAT_01f4db4c = extraout_EAX;
  }
  iVar7 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(iVar7 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar6 * 1000 + iVar3) * 4) = &PTR_DAT_0053fff8;
  local_c = 1;
  local_20b4 = iVar7;
  if (param_8 < 0) {
    uVar15 = 0x14d6;
    pwVar14 = L"[%s][%d] DepositToPet invalid item count[%d]";
LAB_004b4273:
    FUN_00447150(&DAT_008ff138,2,pwVar14,&PTR_DAT_0053f304,uVar15,param_8);
  }
  else {
    if (((param_7 == 0) || (param_7 == 1)) && (param_8 != 1)) {
      uVar15 = 0x14dd;
      pwVar14 = L"[%s][%d] DepositToPet item(normal, charge type) count[%d] is invalid";
      goto LAB_004b4273;
    }
    (**(code **)(*(int *)local_20c4 + 0x40))(&local_20dc,param_6);
    local_c._0_1_ = 2;
    if (local_20dc == (undefined4 *)0x0) {
      FUN_00447150(&DAT_008ff138,2,L"[%s][%d] CWareHouse::DepositToPet failed. don\'t have item[%d]"
                   ,&PTR_DAT_0053f304,0x14e5,param_6);
      local_c = CONCAT31(local_c._1_3_,1);
      if (local_20dc != (undefined4 *)0x0) {
        (**(code **)*local_20dc)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20d8,0);
      }
    }
    else {
      pCVar5 = (CItem *)FUN_004064f0();
      iVar6 = CItem::Amount(pCVar5);
      if (param_8 <= iVar6) {
        iVar7 = *(int *)this;
        pCVar5 = (CItem *)FUN_004064f0(0);
        uVar15 = CItem::ItemType(pCVar5);
        (**(code **)(iVar7 + 0x3c))(aiStack_20d4,uVar15);
        local_c._0_1_ = 3;
        pCVar5 = (CItem *)FUN_004064f0();
        iVar7 = CItem::Amount(pCVar5);
        iStack_20b0 = iVar7 - param_8;
        pCVar5 = (CItem *)FUN_004064f0();
        uStack_208c = CItem::ItemType(pCVar5);
        if (((param_7 == 0) || (param_7 == 1)) || ((aiStack_20d4[0] == 0 && (iVar7 - param_8 == 0)))
           ) {
          pCVar5 = (CItem *)FUN_004064f0(5);
          CItem::SetWarehouse(pCVar5);
          bVar4 = true;
          pCVar5 = (CItem *)FUN_004064f0();
          CItem::Save(pCVar5,bVar4);
          (**(code **)(*(int *)local_20c4 + 0x44))(auStack_20bc,param_6);
          FUN_004072b0();
          (**(code **)(*(int *)this + 0x48))(uStack_20e4);
          iVar7 = Assemble(aCStack_2020,0x2000,&PTR_DAT_005063ac,param_3,2,param_6);
          pCVar5 = (CItem *)FUN_004064f0();
          uVar15 = CItem::Enchant(pCVar5);
          pCVar5 = (CItem *)FUN_004064f0(param_8,uVar15);
          uVar15 = CItem::ItemType(pCVar5);
          pCVar5 = (CItem *)FUN_004064f0(uVar15);
          uVar15 = CItem::ItemID(pCVar5);
          iVar6 = Assemble(aCStack_2020 + iVar7,0x2000 - iVar7,"dddddd",param_4,1,uVar15);
        }
        else {
          if (aiStack_20d4[0] == 0) {
            iVar7 = *(int *)(local_20c4 + 0x68);
            uVar16 = 5;
            pCVar5 = (CItem *)FUN_004064f0(5);
            uVar15 = CItem::Wished(pCVar5);
            pCVar5 = (CItem *)FUN_004064f0(uVar15);
            uVar8 = CItem::Ident(pCVar5);
            pCVar5 = (CItem *)FUN_004064f0(uVar8);
            uVar9 = CItem::Bless(pCVar5);
            pCVar5 = (CItem *)FUN_004064f0(uVar9);
            uVar10 = CItem::Damaged(pCVar5);
            pCVar5 = (CItem *)FUN_004064f0(uVar10);
            uVar11 = CItem::Enchant(pCVar5);
            iVar6 = param_8;
            pCVar5 = (CItem *)FUN_004064f0(param_8,uVar11);
            uVar12 = CItem::ItemType(pCVar5);
            uVar15 = FUN_004b1f10(auStack_20bc,iVar7,uVar12,iVar6,uVar11,uVar10,uVar9,uVar8,uVar15,
                                  uVar16);
            local_c._0_1_ = 4;
            FUN_00443900(uVar15);
            local_c._0_1_ = 3;
            FUN_004072b0();
            if (aiStack_20d4[0] == 0) {
              FUN_00447150(&DAT_008ff138,2,L"[%s][%d] DepositToPet failed. make item fail",
                           &PTR_DAT_0053f304,0x1521);
              local_c._0_1_ = 2;
              FUN_004072b0();
              local_c = CONCAT31(local_c._1_3_,1);
              FUN_004072b0();
              *(int *)(&DAT_008ea678 + *(int *)(local_20b4 + 8) * 4) =
                   *(int *)(&DAT_008ea678 + *(int *)(local_20b4 + 8) * 4) + -1;
              goto LAB_004b4ae3;
            }
            (**(code **)(*(int *)this + 0x48))(aiStack_20d4[0]);
            pCVar5 = (CItem *)FUN_004064f0();
            uVar15 = CItem::Enchant(pCVar5);
            pCVar5 = (CItem *)FUN_004064f0(param_8,uVar15);
            uVar15 = CItem::ItemType(pCVar5);
            pCVar5 = (CItem *)FUN_004064f0(uVar15);
            uVar15 = CItem::ItemID(pCVar5);
            iVar7 = Assemble(aCStack_2020,0x2000,"dddddd",param_4,1,uVar15);
          }
          else {
            pCVar5 = (CItem *)FUN_004064f0();
            iVar7 = CItem::Amount(pCVar5);
            if ((iVar7 + param_8 < 0) || (0x7fffffff < (uint)(iVar7 + param_8))) {
              FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Warehouse error. int over flow.[%d][%d]",
                           ".\\WareHouse.cpp",0x1530,iVar7,param_8);
              local_c._0_1_ = 2;
              FUN_004072b0();
              local_c = CONCAT31(local_c._1_3_,1);
              FUN_004072b0();
              *(int *)(&DAT_008ea678 + *(int *)(local_20b4 + 8) * 4) =
                   *(int *)(&DAT_008ea678 + *(int *)(local_20b4 + 8) * 4) + -1;
              goto LAB_004b4ae3;
            }
            pCVar5 = (CItem *)FUN_004064f0();
            iVar7 = CItem::Amount(pCVar5);
            iVar7 = iVar7 + param_8;
            pCVar5 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar5,iVar7);
            bVar4 = true;
            pCVar5 = (CItem *)FUN_004064f0();
            CItem::Save(pCVar5,bVar4);
            pCVar5 = (CItem *)FUN_004064f0();
            uVar15 = CItem::Amount(pCVar5);
            pCVar5 = (CItem *)FUN_004064f0(uVar15);
            uVar15 = CItem::ItemID(pCVar5);
            iVar7 = Assemble(aCStack_2020,0x2000,&DAT_005280cc,param_4,3,uVar15);
          }
          if (iStack_20b0 == 0) {
            iStack_20c0 = *(int *)local_20c4;
            pCVar5 = (CItem *)FUN_004064f0();
            uVar15 = CItem::ItemID(pCVar5);
            (**(code **)(iStack_20c0 + 0x44))(auStack_20bc,uVar15);
            FUN_004072b0();
            pCVar5 = (CItem *)FUN_004064f0(1);
            bVar4 = CItem::Delete(pCVar5);
            if (!bVar4) {
              pCVar5 = (CItem *)FUN_004064f0();
              uVar15 = CItem::ItemID(pCVar5);
              FUN_00447150(&DAT_008ff138,2,L"[%S][%d] item delete fail[%d]",".\\WareHouse.cpp",
                           0x1540,uVar15);
            }
            iVar6 = Assemble(aCStack_2020 + iVar7,0x2000 - iVar7,&PTR_DAT_005063ac,param_3,2,param_6
                            );
          }
          else {
            iVar6 = iStack_20b0;
            pCVar5 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar5,iVar6);
            bVar4 = true;
            pCVar5 = (CItem *)FUN_004064f0();
            CItem::Save(pCVar5,bVar4);
            iVar6 = Assemble(aCStack_2020 + iVar7,0x2000 - iVar7,&DAT_005280cc,param_3,3,param_6,
                             iStack_20b0);
          }
        }
        iStack_20c0 = 0;
        uStack_20ac = 0;
        uStack_20a8 = 0;
        uStack_209c = 0;
        uStack_2094 = 0;
        uStack_20a4 = 0;
        wStack_2054 = L'\0';
        _memset(auStack_2052,0,0x30);
        wStack_2088 = L'\0';
        _memset(auStack_2086,0,0x30);
        uStack_2098 = 0;
        uStack_20a0 = 0;
        auStack_20bc[0] = 0;
        CUserDb::GetUser(&DAT_01e95a58,aiStack_20cc,*(int *)(local_20c4 + 0x68),1);
        local_c._0_1_ = 5;
        if (aiStack_20cc[0] == 0) {
          uVar15 = auStack_20bc[0];
        }
        else {
          this_00 = (CUser *)FUN_004064f0();
          CUser::GetId(this_00);
          iStack_20c0 = extraout_EAX_00;
          FUN_004064f0();
          uStack_20ac = FUN_004a01e0();
          FUN_004064f0();
          pwVar14 = (wchar_t *)FUN_004a00a0();
          _wcscpy_s(&wStack_2054,0x19,pwVar14);
          FUN_004064f0();
          psVar13 = (short *)FUN_004a00a0();
          psVar1 = psVar13 + 1;
          do {
            sVar2 = *psVar13;
            psVar13 = psVar13 + 1;
          } while (sVar2 != 0);
          *(undefined2 *)(auStack_2086 + ((int)psVar13 - (int)psVar1 >> 1) * 2 + 0x32) = 0;
          FUN_004064f0();
          pwVar14 = (wchar_t *)FUN_004a0140();
          _wcscpy_s(&wStack_2088,0x19,pwVar14);
          FUN_004064f0();
          psVar13 = (short *)FUN_004a0140();
          psVar1 = psVar13 + 1;
          do {
            sVar2 = *psVar13;
            psVar13 = psVar13 + 1;
          } while (sVar2 != 0);
          *(undefined2 *)(auStack_2086 + ((int)psVar13 - (int)psVar1 >> 1) * 2 + -2) = 0;
          FUN_004064f0();
          uStack_20a8 = FUN_004a0460();
          FUN_004064f0();
          uStack_209c = FUN_004a03c0();
          FUN_004064f0();
          uStack_2094 = FUN_004a0500();
          FUN_004064f0();
          uStack_20a4 = FUN_004a0b40();
          FUN_004064f0();
          uStack_2098 = FUN_004a0640();
          FUN_004064f0();
          uStack_20a0 = FUN_004a06e0();
          FUN_004064f0();
          uVar15 = FUN_004a0780();
        }
        FUN_00447150(&DAT_008ff138,6,
                     L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,,%d,%d,%d,%s,%s,,,%d",0x6f,
                     iStack_20c0,uStack_20ac,uStack_2098,uStack_20a0,uVar15,uStack_20a8,uStack_209c,
                     uStack_2094,uStack_20a4,*(undefined4 *)(this + 0x74),
                     *(undefined4 *)(this + 0x78),uStack_208c,-param_8,iStack_20b0,&wStack_2054,
                     &wStack_2088,param_6);
        CSocket::Send(aCStack_2020,local_2090,&PTR_DAT_00508950,0x7b,1,iVar7 + iVar6,aCStack_2020);
        local_c._0_1_ = 3;
        FUN_004072b0();
        local_c._0_1_ = 2;
        FUN_004072b0();
        local_c = CONCAT31(local_c._1_3_,1);
        FUN_004072b0();
        *(int *)(&DAT_008ea678 + *(int *)(local_20b4 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(local_20b4 + 8) * 4) + -1;
        goto LAB_004b4ae3;
      }
      pCVar5 = (CItem *)FUN_004064f0();
      uVar15 = CItem::Amount(pCVar5);
      FUN_00447150(&DAT_008ff138,2,
                   L"[%s][%d] CWareHouse::DepositToPet failed. count[%d] > pItem->m_nAmout[%d]",
                   &PTR_DAT_0053f304,0x14ec,param_8,uVar15);
      local_c = CONCAT31(local_c._1_3_,1);
      FUN_004072b0();
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar7 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar7 + 8) * 4) + -1;
LAB_004b4ae3:
  ExceptionList = local_14;
  FUN_004d7999();
  return;
}

