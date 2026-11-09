// bool CWareHouse::WithdrawItemsFromBankEx(CSocket* pSocket, const unsigned char* packet, CWareHouse * pWarehouseFrom) @ 0x4cf430 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::WithdrawItemsFromBankEx(CSocket* pSocket, const unsigned char* packet,
   CWareHouse * pWarehouseFrom) */

void __thiscall
CWareHouse::WithdrawItemsFromBankEx
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,MemoryObject *param_4)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  CItem *pCVar4;
  CWareHouse *pCVar5;
  undefined1 *puVar6;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  wchar_t *pwVar7;
  short *psVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  CItem *pCVar12;
  undefined4 uVar13;
  undefined1 auStack_2140 [2];
  undefined1 auStack_213e [2];
  CItem *local_213c;
  undefined4 uStack_2138;
  CItem *pCStack_2134;
  undefined4 uStack_2130;
  CUser *local_212c [2];
  int local_2124;
  undefined1 *puStack_2120;
  undefined4 local_211c;
  undefined4 local_2118;
  CSocket *local_2114;
  undefined4 uStack_2110;
  int local_210c;
  undefined4 uStack_2108;
  undefined4 local_2104;
  int local_2100;
  undefined4 local_20fc;
  int local_20f8;
  undefined4 uStack_20f4;
  int iStack_20f0;
  undefined4 local_20ec;
  int local_20e8;
  undefined4 local_20e4;
  undefined4 local_20e0;
  undefined4 local_20dc;
  undefined4 local_20d8;
  int local_20d4;
  undefined4 local_20d0;
  undefined4 local_20cc;
  undefined4 local_20c8;
  undefined4 local_20c4;
  undefined4 local_20c0;
  CWareHouse *local_20bc;
  undefined4 local_20b8;
  undefined4 local_20b4;
  CTransaction local_20b0 [20];
  undefined4 local_209c;
  undefined4 *apuStack_2098 [2];
  undefined4 local_2090;
  undefined4 local_208c;
  MemoryObject *local_2088;
  undefined4 local_2084;
  undefined4 *puStack_2080;
  wchar_t local_2078;
  undefined1 local_2076 [50];
  wchar_t local_2044;
  undefined1 local_2042 [50];
  undefined1 local_2010 [8192];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fe4f0;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_2140;
  local_208c = param_2;
  local_2088 = param_4;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4dd38 & 1) == 0) {
    DAT_01f4dd38 = DAT_01f4dd38 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(param_4);
    _DAT_01f4dd34 = extraout_EAX;
  }
  iVar9 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar11 = *(int *)(iVar9 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar11 * 4);
  *(int *)(&DAT_008ea678 + iVar11 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar11 * 1000 + iVar3) * 4) = &PTR_DAT_00543a48;
  local_4 = 1;
  local_211c = 0;
  local_2114 = (CSocket *)0x0;
  local_209c = 0;
  local_20cc = 0;
  local_2090 = 0;
  local_2084 = 0;
  local_20e8 = 0;
  local_2100 = 0;
  local_20f8 = iVar9;
  local_20dc = Disassemble(param_3,"ddddddd",&local_211c,&local_2114,&local_209c,&local_20cc,
                           &local_2090);
  CTransaction::CTransaction(local_20b0);
  local_4._0_1_ = 2;
  local_20e0 = 0;
  local_20c8 = 0;
  local_20e4 = 0;
  local_20c4 = 0;
  local_20d8 = 0;
  local_20b4 = 0;
  local_2044 = L'\0';
  _memset(local_2042,0,0x30);
  local_2078 = L'\0';
  _memset(local_2076,0,0x30);
  local_20c0 = 0;
  local_20d0 = 0;
  local_20b8 = 0;
  CUserDb::GetUser(&DAT_01e95a58,local_212c);
  local_4 = CONCAT31(local_4._1_3_,3);
  if (local_212c[0] != (CUser *)0x0) {
    CUser::GetId(local_212c[0]);
    local_20e0 = extraout_EAX_00;
    if (local_212c[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20c8 = FUN_004a01e0();
    if (local_212c[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    pwVar7 = (wchar_t *)FUN_004a00a0();
    _wcscpy_s(&local_2044,0x19,pwVar7);
    if (local_212c[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    psVar8 = (short *)FUN_004a00a0();
    psVar1 = psVar8 + 1;
    do {
      sVar2 = *psVar8;
      psVar8 = psVar8 + 1;
    } while (sVar2 != 0);
    *(undefined2 *)(local_2076 + ((int)psVar8 - (int)psVar1 >> 1) * 2 + 0x32) = 0;
    if (local_212c[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    pwVar7 = (wchar_t *)FUN_004a0140();
    _wcscpy_s(&local_2078,0x19,pwVar7);
    if (local_212c[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    psVar8 = (short *)FUN_004a0140();
    psVar1 = psVar8 + 1;
    do {
      sVar2 = *psVar8;
      psVar8 = psVar8 + 1;
    } while (sVar2 != 0);
    *(undefined2 *)(local_2076 + ((int)psVar8 - (int)psVar1 >> 1) * 2 + -2) = 0;
    if (local_212c[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20e4 = FUN_004a0460();
    if (local_212c[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20c4 = FUN_004a03c0();
    if (local_212c[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20d8 = FUN_004a0500();
    if (local_212c[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20b4 = FUN_004a0b40();
    if (local_212c[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20c0 = FUN_004a0640();
    if (local_212c[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20d0 = FUN_004a06e0();
    if (local_212c[0] == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
      FUN_00430f10(2);
    }
    local_20b8 = FUN_004a0780();
  }
  local_20d4 = 0;
  if (0 < local_20e8) {
    do {
      local_2118 = 0;
      local_20fc = 0;
      local_2124 = 0;
      local_2104 = 0;
      local_20ec = 0;
      local_210c = 0;
      local_20dc = Disassemble(local_20dc,"dddddd",&local_2118,&local_20fc,&local_2124,&local_2104);
      (**(code **)(*(int *)local_2088 + 0x40))();
      local_4._0_1_ = 4;
      if (local_213c == (CItem *)0x0) {
        FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot getitem. [%d][%d]-[%d][%d][%d][%d][%d][%d]",
                     ".\\WareHouse.cpp",0x1b6f,local_211c,local_2114,local_2118,local_20fc,
                     local_2124,local_2104);
        CTransaction::SetRollback(local_20b0);
        local_4._0_1_ = 3;
        if (local_213c != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_213c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
          local_213c = (CItem *)0x0;
        }
        local_4._0_1_ = 2;
        if (local_212c[0] != (CUser *)0x0) {
          (*(code *)**(undefined4 **)local_212c[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
          local_212c[0] = (CUser *)0x0;
        }
        local_4 = CONCAT31(local_4._1_3_,1);
        CTransaction::_CTransaction(local_20b0);
        *(int *)(&DAT_008ea678 + *(int *)(local_20f8 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(local_20f8 + 8) * 4) + -1;
        goto LAB_004d06e8;
      }
      puStack_2120 = auStack_2140 + -0x18;
      puVar6 = auStack_2140 + -0x18;
      if (local_213c != (CItem *)0x0) {
        (**(code **)(*(int *)local_213c + 4))
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uStack_2138);
        puVar6 = puStack_2120;
      }
      puStack_2120 = puVar6;
      CTransaction::AddItem(local_20b0);
      if (local_213c == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
        FUN_00430f10(2);
      }
      iVar9 = CItem::Amount(local_213c);
      if (iVar9 < local_2124) {
        FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Amount diff. [%d][%d]-[%d][%d][%d][%d][%d][%d]",
                     ".\\WareHouse.cpp",0x1b7a,local_211c,local_2114,local_2118,local_20fc,
                     local_2124,local_2104);
        CTransaction::SetRollback(local_20b0);
        local_4._0_1_ = 3;
        if (local_213c != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_213c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
          local_213c = (CItem *)0x0;
        }
        local_4._0_1_ = 2;
        if (local_212c[0] != (CUser *)0x0) {
          (*(code *)**(undefined4 **)local_212c[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
          local_212c[0] = (CUser *)0x0;
        }
        local_4 = CONCAT31(local_4._1_3_,1);
        CTransaction::_CTransaction(local_20b0);
        *(int *)(&DAT_008ea678 + *(int *)(local_20f8 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(local_20f8 + 8) * 4) + -1;
        goto LAB_004d06e8;
      }
      if ((local_210c == 2) || (local_210c == 3)) {
        if (local_213c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        pCVar5 = local_20bc;
        iVar11 = *(int *)local_20bc;
        CItem::ItemType(local_213c);
        (**(code **)(iVar11 + 0x3c))(&pCStack_2134);
        local_4._0_1_ = 5;
        if (pCStack_2134 == (CItem *)0x0) {
          if (iVar9 == local_2124) {
            uVar10 = *(undefined4 *)(pCVar5 + 0x68);
            if (local_213c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
              FUN_00430f10(2);
            }
            pCVar12 = local_213c;
            *(undefined4 *)(local_213c + 0x1c) = uVar10;
            FUN_004b16f0();
            CItem::SetWarehouse(pCVar12);
            if (local_213c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
              FUN_00430f10(2);
            }
            *(undefined4 *)(local_213c + 0x34) = 0;
            puStack_2120 = (undefined1 *)CItem::ItemID(local_213c);
            if (local_213c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
              FUN_00430f10(2);
            }
            uStack_2110 = CItem::ItemType(local_213c);
            iStack_20f0 = local_2124;
            if (local_213c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
              FUN_00430f10(2);
            }
            uStack_2108 = CItem::Enchant(local_213c);
            if (local_213c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
              FUN_00430f10(2);
            }
            uStack_20f4 = CItem::Damaged(local_213c);
            if (local_213c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
              FUN_00430f10(2);
            }
            uVar10 = CItem::Bless(local_213c);
            if (local_213c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
              FUN_00430f10(2);
            }
            CItem::Ident(local_213c);
            if (local_213c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
              FUN_00430f10(2);
            }
            CItem::Wished(local_213c);
            uVar13 = 0;
            if (local_213c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
              FUN_00430f10(2);
            }
            *(int *)(local_213c + 0x4c) = 3;
          }
          else {
            if (local_213c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
              FUN_00430f10(2);
            }
            CItem::SetAmount(local_213c,iVar9 - local_2124);
            MakeNewItem(pCVar5);
            local_4._0_1_ = 6;
            FUN_00443900();
            local_4._0_1_ = 5;
            if (puStack_2080 != (undefined4 *)0x0) {
              (**(code **)*puStack_2080)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              puStack_2080 = (undefined4 *)0x0;
            }
            if (pCStack_2134 == (CItem *)0x0) {
              FUN_00447150(&DAT_008ff138,2,
                           L"[%S][%d]Cannot make new item. [%d][%d]-[%d][%d][%d][%d][%d][%d]",
                           ".\\WareHouse.cpp",0x1bbb,local_211c,local_2114,local_2118,local_20fc,
                           local_2124,local_2104);
              CTransaction::SetRollback(local_20b0);
              local_4._0_1_ = 4;
              if (pCStack_2134 != (CItem *)0x0) {
                (*(code *)**(undefined4 **)pCStack_2134)
                          ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
                pCStack_2134 = (CItem *)0x0;
              }
              local_4._0_1_ = 3;
              if (local_213c != (CItem *)0x0) {
                (*(code *)**(undefined4 **)local_213c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94)
                ;
                local_213c = (CItem *)0x0;
              }
              local_4._0_1_ = 2;
              if (local_212c[0] != (CUser *)0x0) {
                (*(code *)**(undefined4 **)local_212c[0])
                          ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
                local_212c[0] = (CUser *)0x0;
              }
              local_4 = CONCAT31(local_4._1_3_,1);
              CTransaction::_CTransaction(local_20b0);
              *(int *)(&DAT_008ea678 + *(int *)(local_20f8 + 8) * 4) =
                   *(int *)(&DAT_008ea678 + *(int *)(local_20f8 + 8) * 4) + -1;
              goto LAB_004d06e8;
            }
            puStack_2120 = auStack_2140 + -0x18;
            FUN_00402210(&pCStack_2134);
            CTransaction::AddItem(local_20b0);
            uVar10 = *(undefined4 *)(pCVar5 + 0x68);
            FUN_004b16f0();
            pCVar12 = (CItem *)FUN_004064f0();
            CItem::Wished(pCVar12);
            pCVar12 = (CItem *)FUN_004064f0(0);
            uVar13 = CItem::Bless(pCVar12);
            pCVar12 = (CItem *)FUN_004064f0(uVar13);
            uVar13 = CItem::Damaged(pCVar12);
            pCVar12 = (CItem *)FUN_004064f0(uVar13);
            uVar13 = CItem::Enchant(pCVar12);
            pCVar12 = (CItem *)FUN_004064f0(local_2124,uVar13);
            uVar13 = CItem::ItemType(pCVar12);
            pCVar12 = (CItem *)FUN_004064f0(apuStack_2098,uVar10,uVar13);
            CItem::Set(pCVar12);
            if (apuStack_2098[0] != (undefined4 *)0x0) {
              (**(code **)*apuStack_2098[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              apuStack_2098[0] = (undefined4 *)0x0;
            }
            iVar9 = FUN_004064f0();
            *(undefined4 *)(iVar9 + 0x34) = 0;
            pCVar12 = (CItem *)FUN_004064f0();
            puStack_2120 = (undefined1 *)CItem::ItemID(pCVar12);
            pCVar12 = (CItem *)FUN_004064f0();
            uStack_2110 = CItem::ItemType(pCVar12);
            iStack_20f0 = local_2124;
            pCVar12 = (CItem *)FUN_004064f0();
            uStack_2108 = CItem::Enchant(pCVar12);
            pCVar12 = (CItem *)FUN_004064f0();
            uStack_20f4 = CItem::Damaged(pCVar12);
            pCVar12 = (CItem *)FUN_004064f0();
            uVar10 = CItem::Bless(pCVar12);
            pCVar12 = (CItem *)FUN_004064f0();
            CItem::Ident(pCVar12);
            pCVar12 = (CItem *)FUN_004064f0();
            CItem::Wished(pCVar12);
            pCVar12 = (CItem *)FUN_004064f0();
            uVar13 = CItem::Amount(pCVar12);
            iVar9 = FUN_004064f0();
            *(undefined4 *)(iVar9 + 0x4c) = 1;
            iVar9 = FUN_004064f0();
            *(undefined4 *)(iVar9 + 0x4c) = 2;
          }
        }
        else {
          puStack_2120 = auStack_2140 + -0x18;
          puVar6 = auStack_2140 + -0x18;
          if (pCStack_2134 != (CItem *)0x0) {
            (**(code **)(*(int *)pCStack_2134 + 4))
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uStack_2130);
            puVar6 = puStack_2120;
          }
          puStack_2120 = puVar6;
          CTransaction::AddItem(local_20b0);
          if (local_213c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          pCVar12 = local_213c;
          if (local_213c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          pCVar4 = local_213c;
          iVar11 = CItem::Amount(pCVar12);
          CItem::SetAmount(pCVar4,iVar11 - local_2124);
          if (pCStack_2134 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          pCVar12 = pCStack_2134;
          if (pCStack_2134 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          pCVar4 = pCStack_2134;
          iVar11 = CItem::Amount(pCVar12);
          CItem::SetAmount(pCVar4,iVar11 + local_2124);
          if (pCStack_2134 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          *(undefined4 *)(pCStack_2134 + 0x34) = 0;
          if (iVar9 == local_2124) {
            if (local_213c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
              FUN_00430f10(2);
            }
            CItem::TransactDelete(local_213c);
          }
          if (pCStack_2134 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          puStack_2120 = (undefined1 *)CItem::ItemID(pCStack_2134);
          if (pCStack_2134 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uStack_2110 = CItem::ItemType(pCStack_2134);
          iStack_20f0 = local_2124;
          if (pCStack_2134 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uStack_2108 = CItem::Enchant(pCStack_2134);
          if (pCStack_2134 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uStack_20f4 = CItem::Damaged(pCStack_2134);
          if (pCStack_2134 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uVar10 = CItem::Bless(pCStack_2134);
          if (pCStack_2134 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          CItem::Ident(pCStack_2134);
          if (pCStack_2134 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          CItem::Wished(pCStack_2134);
          if (local_213c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          uVar13 = CItem::Amount(local_213c);
          if (local_213c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          *(int *)(local_213c + 0x4c) = 1;
          if (pCStack_2134 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          *(int *)(pCStack_2134 + 0x4c) = 2;
        }
        local_4._0_1_ = 4;
        if (pCStack_2134 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)pCStack_2134)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
          pCStack_2134 = (CItem *)0x0;
        }
      }
      else {
        uVar10 = *(undefined4 *)(local_20bc + 0x68);
        if (local_213c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        pCVar12 = local_213c;
        *(undefined4 *)(local_213c + 0x1c) = uVar10;
        FUN_004b16f0();
        CItem::SetWarehouse(pCVar12);
        if (local_213c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        *(undefined4 *)(local_213c + 0x34) = 0;
        puStack_2120 = (undefined1 *)CItem::ItemID(local_213c);
        if (local_213c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        uStack_2110 = CItem::ItemType(local_213c);
        iStack_20f0 = local_2124;
        if (local_213c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        uStack_2108 = CItem::Enchant(local_213c);
        if (local_213c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        uStack_20f4 = CItem::Damaged(local_213c);
        if (local_213c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        uVar10 = CItem::Bless(local_213c);
        if (local_213c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        CItem::Ident(local_213c);
        if (local_213c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        CItem::Wished(local_213c);
        uVar13 = 0;
        if (local_213c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
          FUN_00430f10(2);
        }
        *(int *)(local_213c + 0x4c) = 4;
      }
      iVar9 = Assemble(local_2010 + local_2100,0x2000 - local_2100,"dddddddd",puStack_2120,
                       uStack_2110,iStack_20f0,uStack_2108,uStack_20f4,uVar10);
      if (0 < iVar9) {
        local_2100 = local_2100 + iVar9;
      }
      if (local_213c == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
        FUN_00430f10(2);
      }
      CItem::ItemID(local_213c);
      FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%d,%d,%d,%s,%s,,,%d",
                   0x3af,local_20e0,local_20c8,local_20c0,local_20d0,local_20b8,local_20e4,
                   local_20c4,local_20d8,local_20b4,local_211c,uStack_2108,uStack_2110,local_2124,
                   uVar13,&local_2044);
      local_4 = CONCAT31(local_4._1_3_,3);
      if (local_213c != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_213c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
        local_213c = (CItem *)0x0;
      }
      local_20d4 = local_20d4 + 1;
    } while (local_20d4 < local_20e8);
    iVar9 = local_20f8;
  }
  CSocket::Send(local_2114,local_208c,"cdddddb",0x95,local_211c,local_2114,local_20cc,0,local_20e8);
  local_4._0_1_ = 2;
  if (local_212c[0] != (CUser *)0x0) {
    (*(code *)**(undefined4 **)local_212c[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
    local_212c[0] = (CUser *)0x0;
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  CTransaction::_CTransaction(local_20b0);
  *(int *)(&DAT_008ea678 + *(int *)(iVar9 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar9 + 8) * 4) + -1;
LAB_004d06e8:
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

