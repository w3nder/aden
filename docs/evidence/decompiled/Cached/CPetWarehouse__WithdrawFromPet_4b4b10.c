// bool CPetWarehouse::WithdrawFromPet(CSocket *pSocket, int nUserSID, int nPetSID, CWareHouse *pUserWarehouse, int nItemDBID, ItemConsumeType ConsumeType, int nCount) @ 0x4b4b10 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPetWarehouse::WithdrawFromPet(CSocket *pSocket, int nUserSID, int nPetSID, CWareHouse
   *pUserWarehouse, int nItemDBID, ItemConsumeType ConsumeType, int nCount) */

void __thiscall
CPetWarehouse::WithdrawFromPet
          (CPetWarehouse *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5
          ,undefined4 param_6,int param_7,int param_8)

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
  CSocket *pCVar13;
  CUser *this_00;
  int extraout_EAX_00;
  short *psVar14;
  undefined4 unaff_EBX;
  wchar_t *pwVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 *local_20d0;
  undefined4 uStack_20cc;
  int aiStack_20c8 [2];
  int aiStack_20c0 [2];
  CPetWarehouse *local_20b8;
  int iStack_20b4;
  CSocket *pCStack_20b0;
  undefined4 uStack_20ac;
  undefined4 auStack_20a8 [2];
  undefined4 uStack_20a0;
  undefined4 uStack_209c;
  undefined4 uStack_2098;
  undefined4 uStack_2094;
  int local_2090;
  undefined4 local_208c;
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
  
  puStack_10 = &LAB_004fd145;
  local_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  local_208c = param_2;
  ExceptionList = &local_14;
  local_20b8 = this;
  pCStack_18 = this;
  if ((DAT_01f4db58 & 1) == 0) {
    DAT_01f4db58 = DAT_01f4db58 | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db54 = extraout_EAX;
  }
  iVar7 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(iVar7 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar6 * 1000 + iVar3) * 4) = &PTR_DAT_00540410;
  local_c = 1;
  local_2090 = iVar7;
  if (param_8 < 0) {
    uVar16 = 0x1579;
    pwVar15 = L"[%s][%d] CWareHouse::WithdrawFromPet Failed. (invalid item count[%d])";
LAB_004b4be2:
    FUN_00447150(&DAT_008ff138,2,pwVar15,&PTR_DAT_0053f304,uVar16,param_8);
  }
  else {
    if (((param_7 == 0) || (param_7 == 1)) && (param_8 != 1)) {
      uVar16 = 0x1580;
      pwVar15 = 
      L"[%s][%d] CWareHouse::WithdrawFromPet failed. item(normal, charge type) count[%d] is invalid"
      ;
      goto LAB_004b4be2;
    }
    (**(code **)(*(int *)local_20b8 + 0x40))(&local_20d0,param_6);
    local_c._0_1_ = 2;
    if (local_20d0 == (undefined4 *)0x0) {
      FUN_00447150(&DAT_008ff138,2,
                   L"[%s][%d] CWareHouse::WithdrawFromPet failed. don\'t have item[%d]",
                   &PTR_DAT_0053f304,0x1588,param_6);
      local_c = CONCAT31(local_c._1_3_,1);
      if (local_20d0 != (undefined4 *)0x0) {
        (**(code **)*local_20d0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20cc,0);
      }
    }
    else {
      pCVar5 = (CItem *)FUN_004064f0();
      iVar6 = CItem::Amount(pCVar5);
      if (param_8 <= iVar6) {
        iVar7 = *param_5;
        pCVar5 = (CItem *)FUN_004064f0(0);
        uVar16 = CItem::ItemType(pCVar5);
        (**(code **)(iVar7 + 0x3c))(aiStack_20c8,uVar16);
        local_c._0_1_ = 3;
        pCVar5 = (CItem *)FUN_004064f0();
        iVar7 = CItem::Amount(pCVar5);
        iVar7 = iVar7 - param_8;
        if (((param_7 == 0) || (param_7 == 1)) || ((aiStack_20c8[0] == 0 && (iVar7 == 0)))) {
          pCVar5 = (CItem *)FUN_004064f0(0);
          CItem::SetWarehouse(pCVar5);
          bVar4 = true;
          pCVar5 = (CItem *)FUN_004064f0();
          CItem::Save(pCVar5,bVar4);
          (**(code **)(*(int *)local_20b8 + 0x44))(auStack_20a8,param_6);
          FUN_004072b0();
          (**(code **)(*param_5 + 0x48))(unaff_EBX);
          iVar7 = Assemble(aCStack_2020,0x2000,&PTR_DAT_005063ac,param_4,2,param_6);
          pCVar5 = (CItem *)FUN_004064f0();
          uVar16 = CItem::Enchant(pCVar5);
          pCVar5 = (CItem *)FUN_004064f0(param_8,uVar16);
          uVar16 = CItem::ItemType(pCVar5);
          pCVar5 = (CItem *)FUN_004064f0(uVar16);
          uVar16 = CItem::ItemID(pCVar5);
          iVar6 = Assemble(aCStack_2020 + iVar7,0x2000 - iVar7,"dddddd",param_3,1,uVar16);
          pCStack_20b0 = (CSocket *)(iVar7 + iVar6);
        }
        else {
          if (aiStack_20c8[0] == 0) {
            iStack_20b4 = param_5[0x1a];
            uVar17 = 0;
            pCVar5 = (CItem *)FUN_004064f0(0);
            uVar16 = CItem::Wished(pCVar5);
            pCVar5 = (CItem *)FUN_004064f0(uVar16);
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
            uVar16 = FUN_004b1f10(auStack_20a8,iStack_20b4,uVar12,iVar6,uVar11,uVar10,uVar9,uVar8,
                                  uVar16,uVar17);
            local_c._0_1_ = 4;
            FUN_00443900(uVar16);
            local_c._0_1_ = 3;
            FUN_004072b0();
            if (aiStack_20c8[0] == 0) {
              FUN_00447150(&DAT_008ff138,2,L"[%s][%d] WithdrawFromPet failed. make item fail",
                           &PTR_DAT_0053f304,0x15c7);
              local_c._0_1_ = 2;
              FUN_004072b0();
              local_c = CONCAT31(local_c._1_3_,1);
              FUN_004072b0();
              *(int *)(&DAT_008ea678 + *(int *)(local_2090 + 8) * 4) =
                   *(int *)(&DAT_008ea678 + *(int *)(local_2090 + 8) * 4) + -1;
              goto LAB_004b541f;
            }
            (**(code **)(*param_5 + 0x48))(aiStack_20c8[0]);
            pCVar5 = (CItem *)FUN_004064f0();
            uVar16 = CItem::Enchant(pCVar5);
            pCVar5 = (CItem *)FUN_004064f0(param_8,uVar16);
            uVar16 = CItem::ItemType(pCVar5);
            pCVar5 = (CItem *)FUN_004064f0(uVar16);
            uVar16 = CItem::ItemID(pCVar5);
            pCVar13 = (CSocket *)Assemble(aCStack_2020,0x2000,"dddddd",param_3,1,uVar16);
          }
          else {
            pCVar5 = (CItem *)FUN_004064f0();
            iVar6 = CItem::Amount(pCVar5);
            iVar6 = iVar6 + param_8;
            pCVar5 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar5,iVar6);
            bVar4 = true;
            pCVar5 = (CItem *)FUN_004064f0();
            CItem::Save(pCVar5,bVar4);
            pCVar5 = (CItem *)FUN_004064f0();
            uVar16 = CItem::Amount(pCVar5);
            pCVar5 = (CItem *)FUN_004064f0(uVar16);
            uVar16 = CItem::ItemID(pCVar5);
            pCVar13 = (CSocket *)Assemble(aCStack_2020,0x2000,&DAT_005280cc,param_3,3,uVar16);
            pCStack_20b0 = pCVar13;
          }
          if (iVar7 == 0) {
            iVar7 = *(int *)local_20b8;
            pCVar5 = (CItem *)FUN_004064f0();
            uVar16 = CItem::ItemID(pCVar5);
            (**(code **)(iVar7 + 0x44))(auStack_20a8,uVar16);
            FUN_004072b0();
            pCVar5 = (CItem *)FUN_004064f0(1);
            bVar4 = CItem::Delete(pCVar5);
            if (!bVar4) {
              pCVar5 = (CItem *)FUN_004064f0();
              uVar16 = CItem::ItemID(pCVar5);
              FUN_00447150(&DAT_008ff138,2,L"[%S][%d] item delete fail[%d]",".\\WareHouse.cpp",
                           0x15dc,uVar16);
            }
            iVar7 = Assemble(aCStack_2020 + (int)pCVar13,0x2000 - (int)pCVar13,&PTR_DAT_005063ac,
                             param_4,2,param_6);
            pCStack_20b0 = pCVar13 + iVar7;
          }
          else {
            iVar6 = iVar7;
            pCVar5 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar5,iVar6);
            bVar4 = true;
            pCVar5 = (CItem *)FUN_004064f0();
            CItem::Save(pCVar5,bVar4);
            iVar7 = Assemble(aCStack_2020 + (int)pCVar13,0x2000 - (int)pCVar13,&DAT_005280cc,param_4
                             ,3,param_6,iVar7);
            pCStack_20b0 = pCVar13 + iVar7;
          }
        }
        uVar16 = 0;
        iStack_20b4 = 0;
        uStack_2094 = 0;
        uVar8 = 0;
        auStack_20a8[0] = 0;
        uStack_209c = 0;
        wStack_2054 = L'\0';
        _memset(auStack_2052,0,0x30);
        wStack_2088 = L'\0';
        _memset(auStack_2086,0,0x30);
        uStack_20ac = 0;
        uStack_2098 = 0;
        uStack_20a0 = 0;
        CUserDb::GetUser(&DAT_01e95a58,aiStack_20c0,param_5[0x1a],1);
        local_c = CONCAT31(local_c._1_3_,5);
        if (aiStack_20c0[0] == 0) {
          uVar9 = auStack_20a8[0];
        }
        else {
          this_00 = (CUser *)FUN_004064f0();
          CUser::GetId(this_00);
          iStack_20b4 = extraout_EAX_00;
          FUN_004064f0();
          uStack_2094 = FUN_004a01e0();
          FUN_004064f0();
          pwVar15 = (wchar_t *)FUN_004a00a0();
          _wcscpy_s(&wStack_2054,0x19,pwVar15);
          FUN_004064f0();
          psVar14 = (short *)FUN_004a00a0();
          psVar1 = psVar14 + 1;
          do {
            sVar2 = *psVar14;
            psVar14 = psVar14 + 1;
          } while (sVar2 != 0);
          *(undefined2 *)(auStack_2086 + ((int)psVar14 - (int)psVar1 >> 1) * 2 + 0x32) = 0;
          FUN_004064f0();
          pwVar15 = (wchar_t *)FUN_004a0140();
          _wcscpy_s(&wStack_2088,0x19,pwVar15);
          FUN_004064f0();
          psVar14 = (short *)FUN_004a0140();
          psVar1 = psVar14 + 1;
          do {
            sVar2 = *psVar14;
            psVar14 = psVar14 + 1;
          } while (sVar2 != 0);
          *(undefined2 *)(auStack_2086 + ((int)psVar14 - (int)psVar1 >> 1) * 2 + -2) = 0;
          FUN_004064f0();
          uVar16 = FUN_004a0460();
          FUN_004064f0();
          uVar8 = FUN_004a03c0();
          FUN_004064f0();
          uVar9 = FUN_004a0500();
          FUN_004064f0();
          uStack_209c = FUN_004a0b40();
          FUN_004064f0();
          uStack_20ac = FUN_004a0640();
          FUN_004064f0();
          uStack_2098 = FUN_004a06e0();
          FUN_004064f0();
          uStack_20a0 = FUN_004a0780();
        }
        if (aiStack_20c8[0] == 0) {
          if (local_20d0 != (undefined4 *)0x0) {
            pCVar5 = (CItem *)FUN_004064f0();
            uVar10 = CItem::ItemID(pCVar5);
            pCVar5 = (CItem *)FUN_004064f0(&wStack_2054,&wStack_2088,uVar10);
            uVar10 = CItem::Amount(pCVar5);
            goto LAB_004b5362;
          }
        }
        else {
          pCVar5 = (CItem *)FUN_004064f0();
          uVar10 = CItem::ItemID(pCVar5);
          pCVar5 = (CItem *)FUN_004064f0(&wStack_2054,&wStack_2088,uVar10);
          uVar10 = CItem::Amount(pCVar5);
LAB_004b5362:
          pCVar5 = (CItem *)FUN_004064f0(param_8,uVar10);
          uVar10 = CItem::ItemType(pCVar5);
          FUN_00447150(&DAT_008ff138,6,
                       L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,,%d,%d,%d,%s,%s,,,%d",0x70,
                       iStack_20b4,uStack_2094,uStack_20ac,uStack_2098,uStack_20a0,uVar16,uVar8,
                       uVar9,uStack_209c,*(int *)(local_20b8 + 0x74),*(int *)(local_20b8 + 0x78),
                       uVar10);
        }
        CSocket::Send(pCStack_20b0,local_208c,&PTR_DAT_00508950,0x7b,1,pCStack_20b0,aCStack_2020);
        local_c._0_1_ = 3;
        FUN_004072b0();
        local_c._0_1_ = 2;
        FUN_004072b0();
        local_c = CONCAT31(local_c._1_3_,1);
        FUN_004072b0();
        *(int *)(&DAT_008ea678 + *(int *)(local_2090 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(local_2090 + 8) * 4) + -1;
        goto LAB_004b541f;
      }
      pCVar5 = (CItem *)FUN_004064f0();
      uVar16 = CItem::Amount(pCVar5);
      FUN_00447150(&DAT_008ff138,2,
                   L"[%s][%d] CWareHouse::WithdrawFromPet failed. nCount[%d] > pItem->m_nAmount[%d]"
                   ,&PTR_DAT_0053f304,0x158f,param_8,uVar16);
      local_c = CONCAT31(local_c._1_3_,1);
      FUN_004072b0();
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar7 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar7 + 8) * 4) + -1;
LAB_004b541f:
  ExceptionList = local_14;
  FUN_004d7999();
  return;
}

