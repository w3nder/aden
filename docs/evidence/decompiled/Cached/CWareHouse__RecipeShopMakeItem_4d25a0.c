// int CWareHouse::RecipeShopMakeItem(CSocket* pSocket, const unsigned char* packet, CWareHouse * pMakerWarehouse) @ 0x4d25a0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x004d2fa9) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CWareHouse::RecipeShopMakeItem(CSocket* pSocket, const unsigned char* packet, CWareHouse *
   pMakerWarehouse) */

void __thiscall
CWareHouse::RecipeShopMakeItem
          (CWareHouse *this,undefined4 param_2,undefined4 param_3,MemoryObject *param_4)

{
  int iVar1;
  MemoryObject *pMVar2;
  undefined1 *puVar3;
  undefined4 extraout_EAX;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  CItem *pCVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 auStack_40a0 [2];
  undefined1 auStack_409e [2];
  CItem *local_409c;
  undefined4 local_4098;
  int local_4094;
  int local_4090;
  int local_408c;
  undefined4 *local_4088 [2];
  int local_4080;
  undefined1 *local_407c;
  undefined1 *puStack_4078;
  CTransaction local_4074 [20];
  undefined4 local_4060;
  int local_405c;
  int local_4058;
  int local_4054;
  undefined4 local_4050;
  MemoryObject *local_404c;
  undefined1 *local_4048;
  undefined4 *apuStack_4044 [2];
  undefined4 local_403c;
  undefined4 local_4038;
  CSocket *local_4034;
  undefined4 local_4030;
  undefined4 *local_402c [2];
  undefined4 local_4024;
  undefined4 local_4020;
  undefined4 *local_401c [2];
  undefined4 local_4014;
  undefined1 local_4010 [8192];
  undefined1 local_2010;
  undefined1 local_200f [8191];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fe5ec;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_40a0;
  local_4024 = param_2;
  local_404c = param_4;
  ExceptionList = &local_c;
  if ((DAT_01f4dd48 & 1) == 0) {
    DAT_01f4dd48 = DAT_01f4dd48 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_4);
    _DAT_01f4dd44 = extraout_EAX;
  }
  iVar6 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar9 = *(int *)(iVar6 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar9 * 4);
  *(int *)(&DAT_008ea678 + iVar9 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar9 * 1000 + iVar1) * 4) =
       L"int CWareHouse::RecipeShopMakeItem(CSocket* pSocket, const unsigned char* packet, CWareHouse * pMakerWarehouse)"
  ;
  local_4 = 1;
  local_4014 = 0;
  local_4034 = (CSocket *)0x0;
  local_4020 = 0;
  local_4030 = 0;
  local_4080 = 0;
  local_405c = 0;
  local_4038 = 0;
  local_403c = 0xffffffff;
  local_4060 = 0;
  local_4094 = 0;
  local_4090 = 0;
  local_4050 = 0;
  local_4054 = 0;
  local_4010[0] = 0;
  local_408c = iVar6;
  _memset(local_4010 + 1,0,0x1fff);
  local_4048 = (undefined1 *)0x0;
  local_2010 = 0;
  _memset(local_200f,0,0x1fff);
  local_4058 = 0;
  CTransaction::CTransaction(local_4074);
  local_4._0_1_ = 2;
  puVar4 = (undefined1 *)
           Disassemble(param_3,"dddddddd",&local_4014,&local_4034,&local_4020,&local_4030,
                       &local_4038,&local_403c);
  if (local_405c != 0) {
    if (-1 < local_4080) {
      do {
        local_405c = local_405c + -1;
        local_407c = (undefined1 *)Disassemble(puVar4,"ddddd",&local_4060,&local_4094,&local_4054);
        FUN_00447150(&DAT_008ff138,3,
                     L"request RecipeShopMakeItem item char[%d] item[%d][%d][%d][%d][%d]",
                     *(undefined4 *)(this + 0x68),local_4060,local_4094,local_4054,local_4090,
                     local_4050);
        local_409c = (CItem *)0x0;
        local_4098 = 0;
        local_4._0_1_ = 3;
        if (local_4090 == 0) {
          if ((local_4054 == 2) || (local_4054 == 3)) {
            if (local_4094 < 1) goto LAB_004d2f2f;
            puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x3c))(local_401c);
            pCVar7 = (CItem *)*puVar5;
            uVar10 = puVar5[1];
            local_4._0_1_ = 5;
            local_409c = pCVar7;
            local_4098 = uVar10;
            if (pCVar7 != (CItem *)0x0) {
              (**(code **)(*(int *)pCVar7 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h");
            }
            local_4._0_1_ = 3;
            if (local_401c[0] != (undefined4 *)0x0) {
              (**(code **)*local_401c[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              local_401c[0] = (undefined4 *)0x0;
            }
            if (pCVar7 == (CItem *)0x0) {
              FUN_004b1f10(apuStack_4044,*(undefined4 *)(this + 0x68),local_4060,0,0,0,0,0);
              local_4._0_1_ = 6;
              FUN_00443900();
              local_4._0_1_ = 3;
              if (apuStack_4044[0] != (undefined4 *)0x0) {
                (**(code **)*apuStack_4044[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
                apuStack_4044[0] = (undefined4 *)0x0;
              }
              if (local_409c != (CItem *)0x0) goto LAB_004d2b57;
              goto LAB_004d2ef4;
            }
            puStack_4078 = auStack_40a0 + -0x18;
            (**(code **)(*(int *)pCVar7 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uVar10);
            CTransaction::AddItem(local_4074);
            iVar6 = CItem::Amount(pCVar7);
            CItem::SetAmount(pCVar7,iVar6 + local_4094);
            local_4090 = CItem::ItemID(pCVar7);
            uVar10 = 2;
          }
          else {
            if (local_4094 != 1) {
LAB_004d2f2f:
              FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00543388,local_4094,0);
              CTransaction::SetRollback(local_4074);
              local_4._0_1_ = 2;
              FUN_004072b0();
              local_4 = CONCAT31(local_4._1_3_,1);
              CTransaction::_CTransaction(local_4074);
              iVar6 = *(int *)(iVar6 + 8);
              goto LAB_004d337c;
            }
            FUN_004b1f10(local_402c,*(undefined4 *)(this + 0x68),local_4060,0,0,0,0,0);
            local_4._0_1_ = 7;
            FUN_00443900();
            local_4._0_1_ = 3;
            if (local_402c[0] != (undefined4 *)0x0) {
              (**(code **)*local_402c[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              local_402c[0] = (undefined4 *)0x0;
            }
            if (local_409c == (CItem *)0x0) {
              CTransaction::SetRollback(local_4074);
              local_4._0_1_ = 2;
              FUN_004072b0();
              goto LAB_004d275d;
            }
LAB_004d2b57:
            pCVar7 = local_409c;
            puStack_4078 = auStack_40a0 + -0x18;
            (**(code **)(*(int *)local_409c + 4))
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_4098);
            CTransaction::AddItem(local_4074);
            CItem::SetAmount(pCVar7,local_4094);
            local_4090 = CItem::ItemID(pCVar7);
            uVar10 = 1;
          }
        }
        else {
          puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x40))();
          pCVar7 = (CItem *)*puVar5;
          uVar10 = puVar5[1];
          local_4._0_1_ = 4;
          local_409c = pCVar7;
          local_4098 = uVar10;
          if (pCVar7 != (CItem *)0x0) {
            (**(code **)(*(int *)pCVar7 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h");
          }
          local_4._0_1_ = 3;
          if (local_4088[0] != (undefined4 *)0x0) {
            (**(code **)*local_4088[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
            local_4088[0] = (undefined4 *)0x0;
          }
          if (pCVar7 == (CItem *)0x0) {
            FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00543438);
            CTransaction::SetRollback(local_4074);
            goto LAB_004d3350;
          }
          puStack_4078 = auStack_40a0 + -0x18;
          (**(code **)(*(int *)pCVar7 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uVar10);
          CTransaction::AddItem(local_4074);
          if ((local_4054 == 2) || (local_4054 == 3)) {
            if (local_4094 < 1) {
              if (-1 < local_4094) {
                FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00543388,local_4094,local_4090);
                goto LAB_004d2ef4;
              }
              iVar6 = CItem::Amount(pCVar7);
              if (iVar6 + local_4094 < 1) {
                iVar6 = CItem::Amount(pCVar7);
                if (iVar6 + local_4094 != 0) {
                  pCVar7 = (CItem *)FUN_004064f0();
                  CItem::Amount(pCVar7);
                  pCVar7 = (CItem *)FUN_004064f0();
                  uVar10 = CItem::Amount(pCVar7);
                  FUN_00447150(&DAT_008ff138,2,
                               L"[%S][%d]request RecipeMakeItem item char[%d] result amount[%d][%d][%d] < 0"
                               ,".\\WareHouse.cpp",0x1e1e,*(undefined4 *)(this + 0x68),uVar10);
                  FUN_00447150(&DAT_008ff138,2,
                               L"request RecipeMakeItem item char[%d] item[%d][%d][%d][%d][%d]",
                               *(undefined4 *)(this + 0x68),local_4060,local_4094,local_4054,
                               local_4090,local_4050);
                  goto LAB_004d2e15;
                }
                iVar6 = CItem::Amount(pCVar7);
                CItem::SetAmount(pCVar7,iVar6 + local_4094);
                CItem::TransactDelete(pCVar7);
                local_4090 = CItem::ItemID(pCVar7);
                uVar10 = 4;
              }
              else {
                iVar6 = CItem::Amount(pCVar7);
                CItem::SetAmount(pCVar7,iVar6 + local_4094);
                uVar10 = 3;
              }
            }
            else {
              iVar6 = CItem::Amount(pCVar7);
              CItem::SetAmount(pCVar7,iVar6 + local_4094);
              uVar10 = 2;
            }
          }
          else {
            if (local_4094 == 1) {
              FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00543388,1,local_4090);
              CTransaction::SetRollback(local_4074);
              goto LAB_004d2dc5;
            }
            if (local_4094 != -1) {
              FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00543388,local_4094,local_4090);
              goto LAB_004d2e15;
            }
            iVar6 = CItem::Amount(pCVar7);
            CItem::SetAmount(pCVar7,iVar6 + local_4094);
            CItem::TransactDelete(pCVar7);
            local_4090 = CItem::ItemID(pCVar7);
            uVar10 = 4;
          }
        }
        *(undefined4 *)(pCVar7 + 0x4c) = uVar10;
        CItem::Amount(pCVar7);
        puStack_4078 = (undefined1 *)
                       Assemble(local_4010 + (int)local_4048,0x2000 - (int)local_4048,"dddddd",
                                uVar10,local_4060,local_4090,local_4094);
        CItem::Amount(pCVar7);
        FUN_00447150(&DAT_008ff138,3,
                     L"process RecipeShopMakeItem item char[%d] item[%d][%d][%d][%d][%d]",
                     *(undefined4 *)(this + 0x68),uVar10,local_4060,local_4090,local_4094);
        if ((int)puStack_4078 < 1) {
          FUN_00447150(&DAT_008ff138,2,
                       L"[%S][%d]request RecipeMakeItem item char[%d] socket buffer overflow",
                       ".\\WareHouse.cpp");
          goto LAB_004d2e15;
        }
        local_4048 = local_4048 + (int)puStack_4078;
        local_4058 = local_4058 + 1;
        local_4._0_1_ = 2;
        (*(code *)**(undefined4 **)pCVar7)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
        local_409c = (CItem *)0x0;
        if (local_405c == 0) goto code_r0x004d2c62;
        puVar4 = local_407c;
        iVar6 = local_408c;
      } while( true );
    }
  }
  CTransaction::SetRollback(local_4074);
LAB_004d275d:
  local_4 = CONCAT31(local_4._1_3_,1);
  CTransaction::_CTransaction(local_4074);
  *(int *)(&DAT_008ea678 + *(int *)(iVar6 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar6 + 8) * 4) + -1;
  goto LAB_004d3386;
code_r0x004d2c62:
  local_405c = -1;
  GetAdena(this);
  local_4._0_1_ = 8;
  if (local_409c == (CItem *)0x0) {
LAB_004d2e15:
    CTransaction::SetRollback(local_4074);
    local_4._0_1_ = 2;
    FUN_004072b0();
    local_4 = CONCAT31(local_4._1_3_,1);
    CTransaction::_CTransaction(local_4074);
    iVar6 = *(int *)(local_408c + 8);
  }
  else {
    pCVar7 = (CItem *)FUN_004064f0();
    iVar6 = CItem::Amount(pCVar7);
    if (iVar6 < local_4080) {
LAB_004d2ef4:
      CTransaction::SetRollback(local_4074);
LAB_004d3350:
      local_4._0_1_ = 2;
      FUN_004072b0();
      local_4 = CONCAT31(local_4._1_3_,1);
      CTransaction::_CTransaction(local_4074);
      iVar6 = *(int *)(local_408c + 8);
    }
    else {
      local_407c = auStack_40a0 + -0x18;
      FUN_00402210(&local_409c);
      CTransaction::AddItem(local_4074);
      pMVar2 = local_404c;
      GetAdena((CWareHouse *)local_404c);
      local_4._0_1_ = 9;
      if (local_4088[0] == (undefined4 *)0x0) {
        MakeNewItem((CWareHouse *)pMVar2);
        local_4._0_1_ = 10;
        FUN_00443900();
        local_4._0_1_ = 9;
        FUN_004072b0();
        if (local_4088[0] != (undefined4 *)0x0) {
          local_407c = auStack_40a0 + -0x18;
          FUN_00402210(local_4088);
          CTransaction::AddItem(local_4074);
          uVar10 = *(undefined4 *)(pMVar2 + 0x68);
          FUN_004b16f0();
          pCVar7 = (CItem *)FUN_004064f0(0,0,0,0,0);
          uVar8 = CItem::ItemType(pCVar7);
          pCVar7 = (CItem *)FUN_004064f0(apuStack_4044,uVar10,uVar8);
          CItem::Set(pCVar7);
          FUN_004072b0();
          local_407c = auStack_40a0 + -0x18;
          FUN_00402210(local_4088);
          CTransaction::AddItem(local_4074);
          puVar4 = (undefined1 *)0x1;
          goto LAB_004d3002;
        }
      }
      else {
        local_407c = auStack_40a0 + -0x18;
        FUN_00402210(local_4088);
        CTransaction::AddItem(local_4074);
        puVar4 = (undefined1 *)0x2;
LAB_004d3002:
        local_407c = puVar4;
        iVar6 = FUN_004064f0();
        *(undefined1 **)(iVar6 + 0x4c) = puVar4;
        pCVar7 = (CItem *)FUN_004064f0();
        iVar6 = CItem::Amount(pCVar7);
        iVar6 = iVar6 - local_4080;
        pCVar7 = (CItem *)FUN_004064f0();
        CItem::SetAmount(pCVar7,iVar6);
        pCVar7 = (CItem *)FUN_004064f0();
        iVar6 = CItem::Amount(pCVar7);
        if (iVar6 == 0) {
          pCVar7 = (CItem *)FUN_004064f0();
          CItem::TransactDelete(pCVar7);
          puVar4 = (undefined1 *)0x4;
        }
        else {
          puVar4 = (undefined1 *)0x3;
        }
        puStack_4078 = puVar4;
        iVar6 = FUN_004064f0();
        *(undefined1 **)(iVar6 + 0x4c) = puVar4;
        pCVar7 = (CItem *)FUN_004064f0();
        iVar6 = CItem::Amount(pCVar7);
        iVar6 = iVar6 + local_4080;
        pCVar7 = (CItem *)FUN_004064f0();
        CItem::SetAmount(pCVar7,iVar6);
        pCVar7 = (CItem *)FUN_004064f0();
        CItem::Amount(pCVar7);
        pCVar7 = (CItem *)FUN_004064f0(-local_4080);
        uVar10 = CItem::ItemID(pCVar7);
        pCVar7 = (CItem *)FUN_004064f0(uVar10);
        uVar10 = CItem::ItemType(pCVar7);
        puVar3 = local_4048;
        iVar6 = Assemble(local_4010 + (int)local_4048,0x2000 - (int)local_4048,"dddddd",puVar4,
                         uVar10);
        pCVar7 = (CItem *)FUN_004064f0();
        CItem::Amount(pCVar7);
        pCVar7 = (CItem *)FUN_004064f0(-local_4080);
        uVar10 = CItem::ItemID(pCVar7);
        pCVar7 = (CItem *)FUN_004064f0(uVar10);
        uVar10 = CItem::ItemType(pCVar7);
        FUN_00447150(&DAT_008ff138,3,
                     L"process RecipeShopMakeItem item char[%d] item[%d][%d][%d][%d][%d]",
                     *(undefined4 *)(this + 0x68),puStack_4078,uVar10);
        if (iVar6 < 1) {
          FUN_00447150(&DAT_008ff138,2,
                       L"[%S][%d]request RecipeMakeItem item char[%d] socket buffer overflow",
                       ".\\WareHouse.cpp");
          CTransaction::SetRollback(local_4074);
          local_4._0_1_ = 8;
          FUN_004072b0();
          goto LAB_004d3350;
        }
        local_4058 = local_4058 + 1;
        pCVar7 = (CItem *)FUN_004064f0();
        CItem::Amount(pCVar7);
        pCVar7 = (CItem *)FUN_004064f0(local_4080);
        uVar10 = CItem::ItemID(pCVar7);
        pCVar7 = (CItem *)FUN_004064f0(uVar10);
        uVar10 = CItem::ItemType(pCVar7);
        iVar9 = Assemble(&local_2010,0x2000,"dddddd",local_407c,uVar10);
        local_404c = *(MemoryObject **)(local_404c + 0x68);
        pCVar7 = (CItem *)FUN_004064f0();
        CItem::Amount(pCVar7);
        pCVar7 = (CItem *)FUN_004064f0(local_4080);
        uVar10 = CItem::ItemID(pCVar7);
        pCVar7 = (CItem *)FUN_004064f0(uVar10);
        uVar10 = CItem::ItemType(pCVar7);
        FUN_00447150(&DAT_008ff138,3,
                     L"process RecipeShopMakeItem item char[%d] item[%d][%d][%d][%d][%d]",local_404c
                     ,local_407c,uVar10);
        if (0 < iVar9) {
          local_4._0_1_ = 8;
          FUN_004072b0();
          local_4._0_1_ = 2;
          FUN_004072b0();
          FUN_004b12c0();
          CSocket::Send(local_4034,local_4024,"cdddddbdb",0xc2,local_4034,local_4030,local_4038,
                        local_403c,local_4058,puVar3 + iVar6,local_4010,1);
          local_4 = CONCAT31(local_4._1_3_,1);
          CTransaction::_CTransaction(local_4074);
          *(int *)(&DAT_008ea678 + *(int *)(local_408c + 8) * 4) =
               *(int *)(&DAT_008ea678 + *(int *)(local_408c + 8) * 4) + -1;
          goto LAB_004d3386;
        }
        FUN_00447150(&DAT_008ff138,2,
                     L"[%S][%d]request RecipeMakeItem item char[%d] socket buffer overflow",
                     ".\\WareHouse.cpp");
      }
      CTransaction::SetRollback(local_4074);
      local_4._0_1_ = 8;
      FUN_004072b0();
LAB_004d2dc5:
      local_4._0_1_ = 2;
      FUN_004072b0();
      local_4 = CONCAT31(local_4._1_3_,1);
      CTransaction::_CTransaction(local_4074);
      iVar6 = *(int *)(local_408c + 8);
    }
  }
LAB_004d337c:
  *(int *)(&DAT_008ea678 + iVar6 * 4) = *(int *)(&DAT_008ea678 + iVar6 * 4) + -1;
LAB_004d3386:
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

