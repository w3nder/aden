// bool CWareHouse::UnequipHenna(CSocket* pSocket, const unsigned char* packet) @ 0x4d3bf0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::UnequipHenna(CSocket* pSocket, const unsigned char* packet) */

void __thiscall
CWareHouse::UnequipHenna(undefined4 param_1,undefined4 param_2,MemoryObject *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 extraout_EAX;
  CItem *pCVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  CUser *this;
  MemoryObject *pMVar7;
  CSocket *nHennaId;
  undefined1 auStack_2082 [2];
  int local_2080;
  int local_207c;
  int local_2078 [2];
  CSocket *local_2070;
  undefined4 local_206c;
  undefined4 *local_2068;
  undefined4 uStack_2064;
  MemoryObject *local_2060;
  undefined4 local_205c;
  undefined4 *local_2058 [2];
  undefined4 local_2050;
  int local_204c;
  MemoryObject *local_2048;
  undefined1 *puStack_2044;
  CTransaction local_203c [20];
  CWareHouse *local_2028;
  undefined4 local_2024;
  undefined1 local_2020 [8196];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fe6d6;
  local_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  local_2024 = param_2;
  local_2048 = param_3;
  ExceptionList = &local_14;
  if ((DAT_01f4dd58 & 1) == 0) {
    DAT_01f4dd58 = DAT_01f4dd58 | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem(param_3);
    _DAT_01f4dd54 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar5 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar5 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar5) * 4) = &PTR_DAT_00544360;
  local_c = 1;
  local_206c = 0;
  local_2060 = (MemoryObject *)0x0;
  local_2080 = 0;
  local_2070 = (CSocket *)0x0;
  local_205c = 0;
  local_2020[0] = 0;
  _memset(local_2020 + 1,0,0x1fff);
  local_204c = 0;
  Disassemble(local_2048,"dddddd",&local_206c,&local_205c,&local_2070,&local_2060,&local_207c,
              &local_2080);
  FUN_00447150(&DAT_008ff138,3,L"request unequipHenna item char[%d] item[%d][%d][%d][%d][%d]",
               local_206c,local_2060,local_207c,local_2080,local_2070,local_205c);
  if ((int)local_2070 < 1) {
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d]invalid henna id, [%d][%d]",".\\WareHouse.cpp",0x2101);
  }
  else {
    CUserDb::GetUser(&DAT_01e95a58,local_2058);
    local_c._0_1_ = 2;
    if (local_2058[0] == (undefined4 *)0x0) {
      FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot find user, [%d]",".\\WareHouse.cpp");
      local_c = CONCAT31(local_c._1_3_,1);
      if (local_2058[0] != (undefined4 *)0x0) {
        (**(code **)*local_2058[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
      }
    }
    else {
      local_2050 = 0xffffffff;
      CTransaction::CTransaction(local_203c);
      local_2078[0] = 0;
      local_2078[1] = 0;
      local_c._0_1_ = 4;
      if ((int)local_2060 < 1) {
        FUN_00447150(&DAT_008ff138,3,
                     L"[%S][%d]request unequipHenna item char[%d] item[%d][%d][%d][%d][%d]",
                     ".\\WareHouse.cpp",0x2163,local_206c,local_2060,local_207c,local_2080);
        CTransaction::SetRollback(local_203c);
        local_c._0_1_ = 2;
        CTransaction::_CTransaction(local_203c);
        local_c = CONCAT31(local_c._1_3_,1);
        if (local_2058[0] != (undefined4 *)0x0) {
          (**(code **)*local_2058[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
        }
      }
      else {
        (**(code **)(*(int *)local_2028 + 0x3c))(&local_2068);
        local_c._0_1_ = 5;
        FUN_00443900();
        local_c._0_1_ = 4;
        if (local_2068 != (undefined4 *)0x0) {
          (**(code **)*local_2068)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
        }
        if (local_2078[0] == 0) {
          FUN_004b1f10(&local_2068,*(int *)(local_2028 + 0x68),local_2060,0,0,0,0,0);
          local_c._0_1_ = 6;
          FUN_00443900();
          local_c._0_1_ = 4;
          FUN_004072b0();
          if (local_2078[0] == 0) {
            uVar6 = 0x2147;
            goto LAB_004d3f7a;
          }
          puStack_2044 = auStack_2082 + -0x16;
          FUN_00402210(local_2078);
          CTransaction::AddItem(local_203c);
          iVar4 = local_207c;
          pCVar3 = (CItem *)FUN_004064f0();
          CItem::SetAmount(pCVar3,iVar4);
          pCVar3 = (CItem *)FUN_004064f0();
          puStack_2044 = (undefined1 *)CItem::ItemID(pCVar3);
          iVar4 = FUN_004064f0();
          *(undefined4 *)(iVar4 + 0x4c) = 1;
          pCVar3 = (CItem *)FUN_004064f0();
          CItem::ItemType(pCVar3);
          pCVar3 = (CItem *)FUN_004064f0();
          CItem::Amount(pCVar3);
          uVar6 = 1;
          pMVar7 = local_2060;
LAB_004d4101:
          iVar5 = Assemble(local_2020,0x2000,"dddddd",uVar6,pMVar7,puStack_2044,local_207c);
          iVar4 = 0;
          if (0 < iVar5) {
            local_204c = 1;
            iVar4 = iVar5;
          }
          local_2068 = (undefined4 *)0x0;
          uStack_2064 = 0;
          local_c._0_1_ = 7;
          GetAdena(local_2028);
          local_c._0_1_ = 8;
          FUN_00443900();
          local_c = CONCAT31(local_c._1_3_,7);
          FUN_004072b0();
          if (local_2068 == (undefined4 *)0x0) {
            uVar6 = 0x219e;
          }
          else {
            puStack_2044 = auStack_2082 + -0x16;
            FUN_00402210(&local_2068);
            CTransaction::AddItem(local_203c);
            if (local_2080 < 1) {
              uVar6 = 0x2196;
            }
            else {
              local_2080 = -local_2080;
              pCVar3 = (CItem *)FUN_004064f0();
              iVar5 = CItem::Amount(pCVar3);
              if (iVar5 + local_2080 < 1) {
                pCVar3 = (CItem *)FUN_004064f0();
                iVar5 = CItem::Amount(pCVar3);
                if (iVar5 + local_2080 != 0) {
                  uVar6 = 0x2183;
                  goto LAB_004d42f8;
                }
                pCVar3 = (CItem *)FUN_004064f0();
                iVar5 = CItem::Amount(pCVar3);
                iVar5 = iVar5 + local_2080;
                pCVar3 = (CItem *)FUN_004064f0();
                CItem::SetAmount(pCVar3,iVar5);
                pCVar3 = (CItem *)FUN_004064f0();
                CItem::TransactDelete(pCVar3);
                local_2050 = 4;
                iVar5 = FUN_004064f0();
                *(undefined4 *)(iVar5 + 0x4c) = 4;
              }
              else {
                pCVar3 = (CItem *)FUN_004064f0();
                iVar5 = CItem::Amount(pCVar3);
                iVar5 = iVar5 + local_2080;
                pCVar3 = (CItem *)FUN_004064f0();
                CItem::SetAmount(pCVar3,iVar5);
                local_2050 = 3;
                iVar5 = FUN_004064f0();
                *(undefined4 *)(iVar5 + 0x4c) = 3;
              }
              pCVar3 = (CItem *)FUN_004064f0();
              local_2048 = (MemoryObject *)CItem::ItemType(pCVar3);
              pCVar3 = (CItem *)FUN_004064f0();
              CItem::Amount(pCVar3);
              pCVar3 = (CItem *)FUN_004064f0(local_2080);
              uVar6 = CItem::ItemID(pCVar3);
              iVar4 = Assemble(local_2020 + iVar4,0x2000 - iVar4,"dddddd",local_2050,local_2048,
                               uVar6);
              if (0 < iVar4) {
                local_204c = local_204c + 1;
              }
              nHennaId = local_2070;
              this = (CUser *)FUN_004064f0();
              bVar2 = CUser::DelHenna(this,(int)nHennaId);
              if (bVar2) {
                CSocket::Send(local_2070,local_2024,"cdddb",0xc4,local_205c,local_2070,local_204c);
                local_c._0_1_ = 4;
                FUN_004072b0();
                local_c._0_1_ = 3;
                FUN_004072b0();
                local_c._0_1_ = 2;
                CTransaction::_CTransaction(local_203c);
                local_c = CONCAT31(local_c._1_3_,1);
                FUN_004072b0();
                *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
                     *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
                goto LAB_004d44ad;
              }
              uVar6 = 0x21a7;
            }
          }
LAB_004d42f8:
          FUN_00447150(&DAT_008ff138,3,
                       L"[%S][%d]request unequipHenna item char[%d] item[%d][%d][%d][%d][%d]",
                       ".\\WareHouse.cpp",uVar6,local_206c,local_2060,local_207c,local_2080);
          CTransaction::SetRollback(local_203c);
          local_c._0_1_ = 4;
          FUN_004072b0();
        }
        else {
          puStack_2044 = auStack_2082 + -0x16;
          FUN_00402210(local_2078);
          CTransaction::AddItem(local_203c);
          if (0 < local_207c) {
            pCVar3 = (CItem *)FUN_004064f0();
            iVar4 = CItem::Amount(pCVar3);
            if (iVar4 + local_207c < 1) {
              pCVar3 = (CItem *)FUN_004064f0();
              iVar4 = CItem::Amount(pCVar3);
              if (iVar4 + local_207c < 1) {
                uVar6 = 0x2124;
                goto LAB_004d3f7a;
              }
            }
            else {
              pCVar3 = (CItem *)FUN_004064f0();
              iVar4 = CItem::Amount(pCVar3);
              iVar4 = iVar4 + local_207c;
              pCVar3 = (CItem *)FUN_004064f0();
              CItem::SetAmount(pCVar3,iVar4);
              local_2050 = 2;
              iVar4 = FUN_004064f0();
              *(undefined4 *)(iVar4 + 0x4c) = 2;
            }
            pCVar3 = (CItem *)FUN_004064f0();
            local_2048 = (MemoryObject *)CItem::ItemType(pCVar3);
            pCVar3 = (CItem *)FUN_004064f0();
            puStack_2044 = (undefined1 *)CItem::ItemID(pCVar3);
            pCVar3 = (CItem *)FUN_004064f0();
            CItem::Amount(pCVar3);
            uVar6 = local_2050;
            pMVar7 = local_2048;
            goto LAB_004d4101;
          }
          uVar6 = 0x213c;
LAB_004d3f7a:
          FUN_00447150(&DAT_008ff138,3,
                       L"[%S][%d]request unequipHenna item char[%d] item[%d][%d][%d][%d][%d]",
                       ".\\WareHouse.cpp",uVar6,local_206c,local_2060,local_207c,local_2080);
          CTransaction::SetRollback(local_203c);
        }
        local_c._0_1_ = 3;
        FUN_004072b0();
        local_c._0_1_ = 2;
        CTransaction::_CTransaction(local_203c);
        local_c = CONCAT31(local_c._1_3_,1);
        FUN_004072b0();
      }
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
LAB_004d44ad:
  ExceptionList = local_14;
  FUN_004d7999();
  return;
}

