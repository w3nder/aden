// int CWareHouse::DepositItemsToBankEx(CSocket* pSocket, const unsigned char* packet, CWareHouse * pWarehouseTo) @ 0x4d09b0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x004d1a79) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CWareHouse::DepositItemsToBankEx(CSocket* pSocket, const unsigned char* packet, CWareHouse *
   pWarehouseTo) */

void __thiscall
CWareHouse::DepositItemsToBankEx
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,MemoryObject *param_4)

{
  short *psVar1;
  short sVar2;
  MemoryObject *pMVar3;
  undefined1 *puVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  wchar_t *pwVar5;
  short *psVar6;
  int iVar7;
  CItem *pCVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_215a [2];
  CItem *local_2158;
  undefined4 uStack_2154;
  CUser *local_2150 [2];
  int local_2148;
  CItem *pCStack_2144;
  undefined4 uStack_2140;
  CSocket *local_213c;
  undefined4 local_2138;
  int local_2134;
  int local_2130;
  undefined4 local_212c;
  undefined4 local_2128;
  undefined4 local_2124;
  undefined4 local_2120;
  undefined4 *apuStack_211c [2];
  undefined4 uStack_2114;
  undefined1 *puStack_2110;
  int local_210c;
  undefined4 uStack_2108;
  int iStack_2104;
  undefined4 uStack_2100;
  undefined4 uStack_20fc;
  undefined1 *local_20f8;
  int local_20f4;
  int local_20f0;
  CTransaction local_20ec [20];
  undefined4 local_20d8;
  undefined4 local_20d4;
  undefined4 local_20d0;
  undefined4 local_20cc;
  undefined4 local_20c8;
  undefined4 local_20c4;
  undefined4 local_20c0;
  int *local_20bc;
  undefined4 local_20b8;
  undefined4 local_20b4;
  undefined4 local_20b0;
  MemoryObject *local_20ac;
  int local_20a8;
  undefined4 local_20a4;
  undefined4 local_20a0;
  undefined4 local_209c;
  undefined4 *apuStack_2098 [2];
  undefined4 *puStack_2090;
  wchar_t local_2088;
  undefined1 local_2086 [50];
  wchar_t local_2054;
  undefined1 local_2052 [50];
  undefined1 auStack_2020 [8196];
  uint local_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fe55b;
  pvStack_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  local_20a0 = param_2;
  local_20ac = param_4;
  ExceptionList = &pvStack_14;
  if ((DAT_01f4dd40 & 1) == 0) {
    DAT_01f4dd40 = DAT_01f4dd40 | 1;
    local_c = 0;
    ExceptionList = &pvStack_14;
    MemoryObject::CastItem(param_4);
    _DAT_01f4dd3c = extraout_EAX;
  }
  local_2130 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar7 = *(int *)(local_2130 + 8);
  iVar10 = *(int *)(&DAT_008ea678 + iVar7 * 4);
  *(int *)(&DAT_008ea678 + iVar7 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar7 * 1000 + iVar10) * 4) =
       L"int CWareHouse::DepositItemsToBankEx(CSocket* pSocket, const unsigned char* packet, CWareHouse * pWarehouseTo)"
  ;
  local_c = 1;
  local_213c = (CSocket *)0x0;
  local_2120 = 0;
  local_209c = 0;
  local_20a4 = 0;
  local_20a8 = 0;
  local_20f4 = 0;
  local_20f0 = 0;
  local_20d4 = Disassemble(param_3,"dddddd",&local_213c,&local_2120,&local_209c,&local_20a4);
  CTransaction::CTransaction(local_20ec);
  local_c._0_1_ = 2;
  local_2138 = 0;
  local_212c = 0;
  local_2148 = 0;
  local_2124 = 0;
  local_2128 = 0;
  local_2134 = 0;
  local_210c = 0;
  local_20c0 = 0;
  local_20b8 = 0;
  local_20cc = 0;
  local_20d0 = 0;
  local_20d8 = 0;
  local_20b4 = 0;
  local_2054 = L'\0';
  _memset(local_2052,0,0x30);
  local_2088 = L'\0';
  _memset(local_2086,0,0x30);
  local_20c8 = 0;
  local_20b0 = 0;
  local_20c4 = 0;
  CUserDb::GetUser(&DAT_01e95a58,local_2150);
  local_c._0_1_ = 3;
  if (local_2150[0] != (CUser *)0x0) {
    CUser::GetId(local_2150[0]);
    local_20c0 = extraout_EAX_00;
    if (local_2150[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20b8 = FUN_004a01e0();
    if (local_2150[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    pwVar5 = (wchar_t *)FUN_004a00a0();
    _wcscpy_s(&local_2054,0x19,pwVar5);
    if (local_2150[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    psVar6 = (short *)FUN_004a00a0();
    psVar1 = psVar6 + 1;
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar2 != 0);
    *(undefined2 *)(local_2086 + ((int)psVar6 - (int)psVar1 >> 1) * 2 + 0x32) = 0;
    if (local_2150[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    pwVar5 = (wchar_t *)FUN_004a0140();
    _wcscpy_s(&local_2088,0x19,pwVar5);
    if (local_2150[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    psVar6 = (short *)FUN_004a0140();
    psVar1 = psVar6 + 1;
    do {
      sVar2 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar2 != 0);
    *(undefined2 *)(local_2086 + ((int)psVar6 - (int)psVar1 >> 1) * 2 + -2) = 0;
    if (local_2150[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20cc = FUN_004a0460();
    if (local_2150[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20d0 = FUN_004a03c0();
    if (local_2150[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20d8 = FUN_004a0500();
    if (local_2150[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20b4 = FUN_004a0b40();
    if (local_2150[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20c8 = FUN_004a0640();
    if (local_2150[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20b0 = FUN_004a06e0();
    if (local_2150[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20c4 = FUN_004a0780();
  }
  local_20f8 = (undefined1 *)0x0;
  if (0 < local_20f4 + -1) {
    do {
      local_20d4 = Disassemble(local_20d4,"dddddd",&local_2138,&local_212c,&local_2148,&local_2124);
      (**(code **)(*local_20bc + 0x40))();
      local_c._0_1_ = 4;
      if (local_2158 == (CItem *)0x0) {
        FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot getitem. [%d][%d]-[%d][%d][%d][%d][%d][%d]",
                     ".\\WareHouse.cpp",0x1c51,local_213c,local_2120,local_2138,local_212c,
                     local_2148,local_2124);
        CTransaction::SetRollback(local_20ec);
        local_c._0_1_ = 2;
        if (local_2150[0] != (CUser *)0x0) {
          (*(code *)**(undefined4 **)local_2150[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
          local_2150[0] = (CUser *)0x0;
        }
        local_c = CONCAT31(local_c._1_3_,1);
        CTransaction::_CTransaction(local_20ec);
        *(int *)(&DAT_008ea678 + *(int *)(local_2130 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(local_2130 + 8) * 4) + -1;
        goto LAB_004d2570;
      }
      puStack_2110 = auStack_215a + -0x16;
      puVar4 = auStack_215a + -0x16;
      if (local_2158 != (CItem *)0x0) {
        (**(code **)(*(int *)local_2158 + 4))
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uStack_2154);
        puVar4 = puStack_2110;
      }
      puStack_2110 = puVar4;
      CTransaction::AddItem(local_20ec);
      if (local_2158 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
        FUN_00430f10(2);
      }
      iVar7 = CItem::Amount(local_2158);
      if (iVar7 < local_2148) {
        FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Amount diff. [%d][%d]-[%d][%d][%d][%d][%d][%d]",
                     ".\\WareHouse.cpp",0x1c5c,local_213c,local_2120,local_2138,local_212c,
                     local_2148,local_2124);
        CTransaction::SetRollback(local_20ec);
        local_c._0_1_ = 3;
        if (local_2158 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_2158)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
        }
        local_c._0_1_ = 2;
        if (local_2150[0] != (CUser *)0x0) {
          (*(code *)**(undefined4 **)local_2150[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
          local_2150[0] = (CUser *)0x0;
        }
        local_c = CONCAT31(local_c._1_3_,1);
        CTransaction::_CTransaction(local_20ec);
        *(int *)(&DAT_008ea678 + *(int *)(local_2130 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(local_2130 + 8) * 4) + -1;
        goto LAB_004d2570;
      }
      if ((local_2134 == 2) || (local_2134 == 3)) {
        if (local_2158 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        pMVar3 = local_20ac;
        iVar10 = *(int *)local_20ac;
        CItem::ItemType(local_2158);
        (**(code **)(iVar10 + 0x3c))(apuStack_211c);
        local_c._0_1_ = 5;
        if (apuStack_211c[0] == (undefined4 *)0x0) {
          if (iVar7 != local_2148) {
            if (local_2158 == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
              FUN_00430f10(2);
            }
            CItem::SetAmount(local_2158,iVar7 - local_2148);
            MakeNewItem((CWareHouse *)pMVar3);
            local_c._0_1_ = 6;
            FUN_00443900();
            local_c._0_1_ = 5;
            if (puStack_2090 != (undefined4 *)0x0) {
              (**(code **)*puStack_2090)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              puStack_2090 = (undefined4 *)0x0;
            }
            if (apuStack_211c[0] != (undefined4 *)0x0) {
              uVar11 = *(undefined4 *)(pMVar3 + 0x68);
              FUN_004b16f0();
              pCVar8 = (CItem *)FUN_004064f0();
              CItem::Wished(pCVar8);
              pCVar8 = (CItem *)FUN_004064f0();
              uVar9 = CItem::Ident(pCVar8);
              pCVar8 = (CItem *)FUN_004064f0(uVar9);
              uVar9 = CItem::Bless(pCVar8);
              pCVar8 = (CItem *)FUN_004064f0(uVar9);
              uVar9 = CItem::Damaged(pCVar8);
              pCVar8 = (CItem *)FUN_004064f0(uVar9);
              uVar9 = CItem::Enchant(pCVar8);
              pCVar8 = (CItem *)FUN_004064f0(local_2148,uVar9);
              uVar9 = CItem::ItemType(pCVar8);
              pCVar8 = (CItem *)FUN_004064f0(apuStack_2098,uVar11,uVar9);
              CItem::Set(pCVar8);
              if (apuStack_2098[0] != (undefined4 *)0x0) {
                (**(code **)*apuStack_2098[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
                apuStack_2098[0] = (undefined4 *)0x0;
              }
              puStack_2110 = auStack_215a + -0x16;
              FUN_00402210(apuStack_211c);
              CTransaction::AddItem(local_20ec);
              pCVar8 = (CItem *)FUN_004064f0();
              uStack_20fc = CItem::ItemID(pCVar8);
              pCVar8 = (CItem *)FUN_004064f0();
              uStack_2114 = CItem::ItemType(pCVar8);
              iStack_2104 = local_2148;
              pCVar8 = (CItem *)FUN_004064f0();
              puStack_2110 = (undefined1 *)CItem::Enchant(pCVar8);
              pCVar8 = (CItem *)FUN_004064f0();
              uStack_2100 = CItem::Damaged(pCVar8);
              pCVar8 = (CItem *)FUN_004064f0();
              uStack_2108 = CItem::Bless(pCVar8);
              pCVar8 = (CItem *)FUN_004064f0();
              CItem::Ident(pCVar8);
              pCVar8 = (CItem *)FUN_004064f0();
              CItem::Wished(pCVar8);
              pCVar8 = (CItem *)FUN_004064f0();
              uVar11 = CItem::Amount(pCVar8);
              iVar7 = FUN_004064f0();
              *(undefined4 *)(iVar7 + 0x4c) = 1;
              iVar7 = FUN_004064f0();
              local_210c = local_210c + 1;
              goto LAB_004d1806;
            }
            FUN_00447150(&DAT_008ff138,2,
                         L"[%S][%d]Cannot make new item. [%d][%d]-[%d][%d][%d][%d][%d][%d]",
                         ".\\WareHouse.cpp",0x1ca6,local_213c,local_2120,local_2138,local_212c,
                         local_2148,local_2124);
            CTransaction::SetRollback(local_20ec);
            local_c._0_1_ = 4;
            if (apuStack_211c[0] != (undefined4 *)0x0) {
              (**(code **)*apuStack_211c[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              apuStack_211c[0] = (undefined4 *)0x0;
            }
            local_c._0_1_ = 3;
            if (local_2158 != (CItem *)0x0) {
              (*(code *)**(undefined4 **)local_2158)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
            }
            local_c._0_1_ = 2;
            if (local_2150[0] != (CUser *)0x0) {
              (*(code *)**(undefined4 **)local_2150[0])
                        ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              local_2150[0] = (CUser *)0x0;
            }
            local_c = CONCAT31(local_c._1_3_,1);
            CTransaction::_CTransaction(local_20ec);
            *(int *)(&DAT_008ea678 + *(int *)(local_2130 + 8) * 4) =
                 *(int *)(&DAT_008ea678 + *(int *)(local_2130 + 8) * 4) + -1;
            goto LAB_004d2570;
          }
          uVar11 = *(undefined4 *)(pMVar3 + 0x68);
          if (local_2158 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          *(undefined4 *)(local_2158 + 0x1c) = uVar11;
          FUN_004b16f0();
          CItem::SetWarehouse(local_2158);
          if (local_2158 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uStack_20fc = CItem::ItemID(local_2158);
          if (local_2158 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uStack_2114 = CItem::ItemType(local_2158);
          iStack_2104 = local_2148;
          if (local_2158 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          puStack_2110 = (undefined1 *)CItem::Enchant(local_2158);
          if (local_2158 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uStack_2100 = CItem::Damaged(local_2158);
          if (local_2158 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uStack_2108 = CItem::Bless(local_2158);
          if (local_2158 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          CItem::Ident(local_2158);
          if (local_2158 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          CItem::Wished(local_2158);
          uVar11 = 0;
          if (local_2158 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          local_210c = local_210c + 1;
          *(undefined4 *)(local_2158 + 0x4c) = 3;
        }
        else {
          iVar10 = CItem::Amount();
          if ((iVar10 + local_2148 < 0) || (0x7fffffff < (uint)(iVar10 + local_2148))) {
            FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Warehouse error. (%d)int over flow.[%d][%d]",
                         ".\\WareHouse.cpp",0x1c6d,local_20bc[0x1a]);
            CTransaction::SetRollback(local_20ec);
            local_c._0_1_ = 4;
            if (apuStack_211c[0] != (undefined4 *)0x0) {
              (**(code **)*apuStack_211c[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              apuStack_211c[0] = (undefined4 *)0x0;
            }
            local_c._0_1_ = 3;
            if (local_2158 != (CItem *)0x0) {
              (*(code *)**(undefined4 **)local_2158)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
            }
            local_c._0_1_ = 2;
            if (local_2150[0] != (CUser *)0x0) {
              (*(code *)**(undefined4 **)local_2150[0])
                        ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              local_2150[0] = (CUser *)0x0;
            }
            goto LAB_004d1c68;
          }
          puStack_2110 = auStack_215a + -0x16;
          FUN_00402210(apuStack_211c);
          CTransaction::AddItem(local_20ec);
          pCVar8 = (CItem *)FUN_004064f0();
          iVar10 = CItem::Amount(pCVar8);
          iVar10 = iVar10 - local_2148;
          pCVar8 = (CItem *)FUN_004064f0();
          CItem::SetAmount(pCVar8,iVar10);
          pCVar8 = (CItem *)FUN_004064f0();
          iVar10 = CItem::Amount(pCVar8);
          iVar10 = iVar10 + local_2148;
          pCVar8 = (CItem *)FUN_004064f0();
          CItem::SetAmount(pCVar8,iVar10);
          if (iVar7 == local_2148) {
            pCVar8 = (CItem *)FUN_004064f0();
            CItem::TransactDelete(pCVar8);
          }
          pCVar8 = (CItem *)FUN_004064f0();
          uStack_20fc = CItem::ItemID(pCVar8);
          pCVar8 = (CItem *)FUN_004064f0();
          uStack_2114 = CItem::ItemType(pCVar8);
          iStack_2104 = local_2148;
          pCVar8 = (CItem *)FUN_004064f0();
          puStack_2110 = (undefined1 *)CItem::Enchant(pCVar8);
          pCVar8 = (CItem *)FUN_004064f0();
          uStack_2100 = CItem::Damaged(pCVar8);
          pCVar8 = (CItem *)FUN_004064f0();
          uStack_2108 = CItem::Bless(pCVar8);
          pCVar8 = (CItem *)FUN_004064f0();
          CItem::Ident(pCVar8);
          pCVar8 = (CItem *)FUN_004064f0();
          CItem::Wished(pCVar8);
          pCVar8 = (CItem *)FUN_004064f0();
          uVar11 = CItem::Amount(pCVar8);
          iVar7 = FUN_004064f0();
          *(undefined4 *)(iVar7 + 0x4c) = 1;
          iVar7 = FUN_004064f0();
LAB_004d1806:
          *(undefined4 *)(iVar7 + 0x4c) = 2;
        }
        local_c._0_1_ = 4;
        if (apuStack_211c[0] != (undefined4 *)0x0) {
          (**(code **)*apuStack_211c[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
          apuStack_211c[0] = (undefined4 *)0x0;
        }
      }
      else {
        uVar11 = *(undefined4 *)(local_20ac + 0x68);
        if (local_2158 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        *(undefined4 *)(local_2158 + 0x1c) = uVar11;
        FUN_004b16f0();
        CItem::SetWarehouse(local_2158);
        if (local_2158 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        uStack_20fc = CItem::ItemID(local_2158);
        if (local_2158 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        uStack_2114 = CItem::ItemType(local_2158);
        iStack_2104 = local_2148;
        if (local_2158 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        puStack_2110 = (undefined1 *)CItem::Enchant(local_2158);
        if (local_2158 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        uStack_2100 = CItem::Damaged(local_2158);
        if (local_2158 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        uStack_2108 = CItem::Bless(local_2158);
        if (local_2158 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        CItem::Ident(local_2158);
        if (local_2158 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        CItem::Wished(local_2158);
        uVar11 = 0;
        if (local_2158 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        local_210c = local_210c + 1;
        *(undefined4 *)(local_2158 + 0x4c) = 4;
      }
      iVar7 = Assemble(auStack_2020 + local_20f0,0x2000 - local_20f0,"dddddddd",uStack_20fc,
                       uStack_2114,iStack_2104,puStack_2110,uStack_2100,uStack_2108);
      if (0 < iVar7) {
        local_20f0 = local_20f0 + iVar7;
      }
      if (local_2158 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
        FUN_00430f10(2);
      }
      CItem::ItemID(local_2158);
      FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%d,%d,%d,%s,%s,,,%d",
                   0x3b0,local_20c0,local_20b8,local_20c8,local_20b0,local_20c4,local_20cc,
                   local_20d0,local_20d8,local_20b4,local_213c,puStack_2110,uStack_2114,local_2148,
                   uVar11,&local_2054);
      local_c._0_1_ = 3;
      if (local_2158 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_2158)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
        local_2158 = (CItem *)0x0;
      }
      local_20f8 = local_20f8 + 1;
    } while ((int)local_20f8 < local_20f4 + -1);
    if ((0 < local_210c) && (local_20a8 < *(int *)(local_20ac + 100) + local_210c)) {
      CTransaction::SetRollback(local_20ec);
      local_c._0_1_ = 2;
      if (local_2150[0] != (CUser *)0x0) {
        (*(code *)**(undefined4 **)local_2150[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
        local_2150[0] = (CUser *)0x0;
      }
      local_c = CONCAT31(local_c._1_3_,1);
      CTransaction::_CTransaction(local_20ec);
      *(int *)(&DAT_008ea678 + *(int *)(local_2130 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(local_2130 + 8) * 4) + -1;
      goto LAB_004d2570;
    }
  }
  Disassemble(local_20d4,"dddddd",&local_2138,&local_212c,&local_2148,&local_2124);
  (**(code **)(*local_20bc + 0x40))();
  local_c._0_1_ = 7;
  if (pCStack_2144 == (CItem *)0x0) {
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot getitem. [%d][%d]-[%d][%d][%d][%d][%d][%d]",
                 ".\\WareHouse.cpp",0x1cf4,local_213c,local_2120,local_2138,local_212c,local_2148,
                 local_2124);
    CTransaction::SetRollback(local_20ec);
    local_c._0_1_ = 3;
    if (pCStack_2144 != (CItem *)0x0) {
      (*(code *)**(undefined4 **)pCStack_2144)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
      pCStack_2144 = (CItem *)0x0;
    }
    local_c._0_1_ = 2;
    if (local_2150[0] != (CUser *)0x0) {
      (*(code *)**(undefined4 **)local_2150[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
      local_2150[0] = (CUser *)0x0;
    }
  }
  else {
    iVar7 = CItem::ItemType();
    if (iVar7 == 0x39) {
      local_20f8 = auStack_215a + -0x16;
      puVar4 = auStack_215a + -0x16;
      if (pCStack_2144 != (CItem *)0x0) {
        (**(code **)(*(int *)pCStack_2144 + 4))
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uStack_2140);
        puVar4 = local_20f8;
      }
      local_20f8 = puVar4;
      CTransaction::AddItem(local_20ec);
      if (pCStack_2144 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
        FUN_00430f10(2);
      }
      iVar7 = CItem::Amount(pCStack_2144);
      if (iVar7 < local_2148) {
        FUN_00447150(&DAT_008ff138,2,
                     L"[%S][%d]Cannot get banking fee. Amount invalid. [%d][%d]-[%d][%d][%d][%d][%d][%d]"
                     ,".\\WareHouse.cpp",0x1d05,local_213c,local_2120,local_2138,local_212c,
                     local_2148,local_2124);
        CTransaction::SetRollback(local_20ec);
        local_c._0_1_ = 3;
        if (pCStack_2144 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)pCStack_2144)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
          pCStack_2144 = (CItem *)0x0;
        }
        local_c._0_1_ = 2;
        if (local_2150[0] != (CUser *)0x0) {
          (*(code *)**(undefined4 **)local_2150[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
          local_2150[0] = (CUser *)0x0;
        }
      }
      else {
        if (pCStack_2144 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        CItem::SetAmount(pCStack_2144,iVar7 - local_2148);
        if (pCStack_2144 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        iVar7 = CItem::Amount(pCStack_2144);
        if (-1 < iVar7) {
          if (pCStack_2144 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          iVar7 = CItem::Amount(pCStack_2144);
          if (iVar7 == 0) {
            pCVar8 = (CItem *)FUN_004064f0();
            CItem::TransactDelete(pCVar8);
          }
          if (pCStack_2144 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uStack_20fc = CItem::ItemID(pCStack_2144);
          if (pCStack_2144 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uStack_2114 = CItem::ItemType(pCStack_2144);
          iStack_2104 = local_2148;
          if (pCStack_2144 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uVar11 = CItem::Enchant(pCStack_2144);
          if (pCStack_2144 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uStack_2100 = CItem::Damaged(pCStack_2144);
          if (pCStack_2144 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uStack_2108 = CItem::Bless(pCStack_2144);
          if (pCStack_2144 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          local_20f8 = (undefined1 *)CItem::Ident(pCStack_2144);
          if (pCStack_2144 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          CItem::Wished(pCStack_2144);
          if (pCStack_2144 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uVar9 = CItem::Amount(pCStack_2144);
          iVar7 = local_20f0;
          iVar10 = Assemble(auStack_2020 + local_20f0,0x2000 - local_20f0,"dddddddd",uStack_20fc,
                            uStack_2114,iStack_2104,uVar11,uStack_2100,uStack_2108);
          if (0 < iVar10) {
            iVar7 = iVar7 + iVar10;
          }
          if (pCStack_2144 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          CItem::ItemID(pCStack_2144);
          FUN_00447150(&DAT_008ff138,6,
                       L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%d,%d,%d,%s,%s,,,%d",0x3b1,
                       local_20c0,local_20b8,local_20c8,local_20b0,local_20c4,local_20cc,local_20d0,
                       local_20d8,local_20b4,local_213c,uVar11,uStack_2114,local_2148,uVar9,
                       &local_2054);
          CSocket::Send(local_213c,local_20a0,"cdddddb",0x96,local_213c,local_2120,local_20a4,0,
                        local_20f4,iVar7,auStack_2020);
          local_c._0_1_ = 3;
          if (pCStack_2144 != (CItem *)0x0) {
            (*(code *)**(undefined4 **)pCStack_2144)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
            pCStack_2144 = (CItem *)0x0;
          }
          local_c._0_1_ = 2;
          if (local_2150[0] != (CUser *)0x0) {
            (*(code *)**(undefined4 **)local_2150[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
            local_2150[0] = (CUser *)0x0;
          }
          local_c = CONCAT31(local_c._1_3_,1);
          CTransaction::_CTransaction(local_20ec);
          *(int *)(&DAT_008ea678 + *(int *)(local_2130 + 8) * 4) =
               *(int *)(&DAT_008ea678 + *(int *)(local_2130 + 8) * 4) + -1;
          goto LAB_004d2570;
        }
        FUN_00447150(&DAT_008ff138,2,
                     L"[%S][%d]Cannot get banking fee 2. Amount invalid. [%d][%d]-[%d][%d][%d][%d][%d][%d]"
                     ,".\\WareHouse.cpp",0x1d0d,local_213c,local_2120,local_2138,local_212c,
                     local_2148,local_2124);
        CTransaction::SetRollback(local_20ec);
        local_c._0_1_ = 3;
        if (pCStack_2144 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)pCStack_2144)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
          pCStack_2144 = (CItem *)0x0;
        }
        local_c._0_1_ = 2;
        if (local_2150[0] != (CUser *)0x0) {
          (*(code *)**(undefined4 **)local_2150[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
          local_2150[0] = (CUser *)0x0;
        }
      }
    }
    else {
      FUN_00447150(&DAT_008ff138,2,
                   L"[%S][%d]Cannot get banking fee. NOT adena. [%d][%d]-[%d][%d][%d][%d][%d][%d]",
                   ".\\WareHouse.cpp",0x1cfb,local_213c,local_2120,local_2138,local_212c,local_2148,
                   local_2124);
      CTransaction::SetRollback(local_20ec);
      local_c._0_1_ = 3;
      if (pCStack_2144 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)pCStack_2144)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
        pCStack_2144 = (CItem *)0x0;
      }
      local_c._0_1_ = 2;
      if (local_2150[0] != (CUser *)0x0) {
        (*(code *)**(undefined4 **)local_2150[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
        local_2150[0] = (CUser *)0x0;
      }
    }
  }
LAB_004d1c68:
  local_c = CONCAT31(local_c._1_3_,1);
  CTransaction::_CTransaction(local_20ec);
  *(int *)(&DAT_008ea678 + *(int *)(local_2130 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_2130 + 8) * 4) + -1;
LAB_004d2570:
  ExceptionList = pvStack_14;
  FUN_004d7999();
  return;
}

