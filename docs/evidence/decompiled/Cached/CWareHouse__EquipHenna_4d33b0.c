// bool CWareHouse::EquipHenna(CSocket* pSocket, const unsigned char* packet) @ 0x4d33b0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::EquipHenna(CSocket* pSocket, const unsigned char* packet) */

void __thiscall CWareHouse::EquipHenna(undefined4 param_1,CSocket *param_2,MemoryObject *param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 extraout_EAX;
  CItem *pCVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  CUser *this;
  MemoryObject aMStack_2082 [2];
  int local_2080;
  int local_207c;
  int local_2078;
  undefined4 local_2074;
  undefined4 *local_2070;
  undefined4 uStack_206c;
  undefined4 local_2068;
  int local_2064;
  int local_2060 [3];
  undefined4 *local_2054 [2];
  MemoryObject *local_204c;
  undefined4 uStack_2048;
  int local_2044;
  CTransaction local_2040 [20];
  CWareHouse *local_202c;
  CSocket *local_2024;
  undefined1 local_2020 [8196];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fe65b;
  local_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  local_2024 = param_2;
  local_204c = param_3;
  ExceptionList = &local_14;
  if ((DAT_01f4dd50 & 1) == 0) {
    DAT_01f4dd50 = DAT_01f4dd50 | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem(param_3);
    _DAT_01f4dd4c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar5 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar5 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar5) * 4) = &PTR_DAT_005441c8;
  local_c = 1;
  local_2074 = 0;
  local_2064 = 0;
  local_2080 = 0;
  local_2078 = 0;
  local_2060[2] = 0;
  local_2068 = 0;
  local_2020[0] = 0;
  _memset(local_2020 + 1,0,0x1fff);
  local_2044 = 0;
  Disassemble(local_204c,"ddddddd",&local_2074,&local_2068,&local_2078,&local_2064,&local_207c,
              &local_2080,local_2060 + 2);
  FUN_00447150(&DAT_008ff138,3,L"request EquipHenna item char[%d] item[%d][%d][%d][%d][%d][%d]",
               local_2074,local_2064,local_207c,local_2080,local_2078,local_2060[2],local_2068);
  if (local_2078 < 1) {
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d]invalid henna id, [%d][%d]",".\\WareHouse.cpp",0x2036);
  }
  else {
    CUserDb::GetUser(&DAT_01e95a58,local_2054);
    local_c._0_1_ = 2;
    if (local_2054[0] == (undefined4 *)0x0) {
      FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot find user, [%d]",".\\WareHouse.cpp");
    }
    else {
      CTransaction::CTransaction(local_2040);
      local_2060[0] = 0;
      local_2060[1] = 0;
      local_c._0_1_ = 4;
      if (0 < local_2064) {
        (**(code **)(*(int *)local_202c + 0x40))();
        local_c._0_1_ = 5;
        FUN_00443900();
        local_c = CONCAT31(local_c._1_3_,4);
        if (local_2070 != (undefined4 *)0x0) {
          (**(code **)*local_2070)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
        }
        if (local_2060[0] == 0) {
          uVar6 = 0x207d;
LAB_004d3ac3:
          FUN_00447150(&DAT_008ff138,3,
                       L"[%S][%d]request EquipHenna item char[%d] item[%d][%d][%d][%d][%d][%d]",
                       ".\\WareHouse.cpp",uVar6,local_2074,local_2064,local_207c,local_2080,
                       local_2078);
          CTransaction::SetRollback(local_2040);
        }
        else {
          local_204c = aMStack_2082 + -0x16;
          FUN_00402210(local_2060);
          CTransaction::AddItem(local_2040);
          if (local_207c < 1) {
            uVar6 = 0x2075;
            goto LAB_004d3ac3;
          }
          local_207c = -local_207c;
          pCVar3 = (CItem *)FUN_004064f0();
          iVar4 = CItem::Amount(pCVar3);
          if (iVar4 + local_207c < 1) {
            pCVar3 = (CItem *)FUN_004064f0();
            iVar4 = CItem::Amount(pCVar3);
            if (iVar4 + local_207c != 0) {
              uVar6 = 0x2061;
              goto LAB_004d3ac3;
            }
            pCVar3 = (CItem *)FUN_004064f0();
            iVar4 = CItem::Amount(pCVar3);
            iVar4 = iVar4 + local_207c;
            pCVar3 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar3,iVar4);
            pCVar3 = (CItem *)FUN_004064f0();
            CItem::TransactDelete(pCVar3);
            uStack_2048 = 4;
            iVar4 = FUN_004064f0();
            *(undefined4 *)(iVar4 + 0x4c) = 4;
          }
          else {
            pCVar3 = (CItem *)FUN_004064f0();
            iVar4 = CItem::Amount(pCVar3);
            iVar4 = iVar4 + local_207c;
            pCVar3 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar3,iVar4);
            uStack_2048 = 3;
            iVar4 = FUN_004064f0();
            *(undefined4 *)(iVar4 + 0x4c) = 3;
          }
          pCVar3 = (CItem *)FUN_004064f0();
          local_204c = (MemoryObject *)CItem::ItemType(pCVar3);
          pCVar3 = (CItem *)FUN_004064f0();
          CItem::Amount(pCVar3);
          iVar5 = Assemble(local_2020,0x2000,"dddddd",uStack_2048,local_204c,local_2064,local_207c);
          iVar4 = 0;
          if (0 < iVar5) {
            local_2044 = 1;
            iVar4 = iVar5;
          }
          local_2070 = (undefined4 *)0x0;
          uStack_206c = 0;
          local_c._0_1_ = 6;
          GetAdena(local_202c);
          local_c._0_1_ = 7;
          FUN_00443900();
          local_c = CONCAT31(local_c._1_3_,6);
          FUN_004072b0();
          if (local_2070 == (undefined4 *)0x0) {
            uVar6 = 0x20c0;
          }
          else {
            local_202c = (CWareHouse *)(aMStack_2082 + -0x16);
            FUN_00402210(&local_2070);
            CTransaction::AddItem(local_2040);
            if (local_2080 < 1) {
              uVar6 = 0x20b8;
            }
            else {
              local_2080 = -local_2080;
              pCVar3 = (CItem *)FUN_004064f0();
              iVar5 = CItem::Amount(pCVar3);
              if (iVar5 + local_2080 < 1) {
                pCVar3 = (CItem *)FUN_004064f0();
                iVar5 = CItem::Amount(pCVar3);
                if (iVar5 + local_2080 != 0) {
                  uVar6 = 0x20a5;
                  goto LAB_004d3930;
                }
                pCVar3 = (CItem *)FUN_004064f0();
                iVar5 = CItem::Amount(pCVar3);
                iVar5 = iVar5 + local_2080;
                pCVar3 = (CItem *)FUN_004064f0();
                CItem::SetAmount(pCVar3,iVar5);
                pCVar3 = (CItem *)FUN_004064f0();
                CItem::TransactDelete(pCVar3);
                uStack_2048 = 4;
                iVar5 = FUN_004064f0();
                *(undefined4 *)(iVar5 + 0x4c) = 4;
              }
              else {
                pCVar3 = (CItem *)FUN_004064f0();
                iVar5 = CItem::Amount(pCVar3);
                iVar5 = iVar5 + local_2080;
                pCVar3 = (CItem *)FUN_004064f0();
                CItem::SetAmount(pCVar3,iVar5);
                uStack_2048 = 3;
                iVar5 = FUN_004064f0();
                *(undefined4 *)(iVar5 + 0x4c) = 3;
              }
              pCVar3 = (CItem *)FUN_004064f0();
              local_204c = (MemoryObject *)CItem::ItemType(pCVar3);
              pCVar3 = (CItem *)FUN_004064f0();
              CItem::Amount(pCVar3);
              pCVar3 = (CItem *)FUN_004064f0(local_2080);
              uVar6 = CItem::ItemID(pCVar3);
              iVar4 = Assemble(local_2020 + iVar4,0x2000 - iVar4,"dddddd",uStack_2048,local_204c,
                               uVar6);
              if (0 < iVar4) {
                local_2044 = local_2044 + 1;
              }
              iVar4 = local_2078;
              this = (CUser *)FUN_004064f0();
              bVar2 = CUser::AddHenna(this,iVar4);
              if (bVar2) {
                CSocket::Send(local_2024,local_2024,"cdddb",0xc3,local_2068,local_2078,local_2044);
                local_c._0_1_ = 4;
                FUN_004072b0();
                local_c._0_1_ = 3;
                FUN_004072b0();
                local_c._0_1_ = 2;
                CTransaction::_CTransaction(local_2040);
                local_c = CONCAT31(local_c._1_3_,1);
                FUN_004072b0();
                *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
                     *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
                goto LAB_004d3bc7;
              }
              uVar6 = 0x20c9;
            }
          }
LAB_004d3930:
          FUN_00447150(&DAT_008ff138,3,
                       L"[%S][%d]request EquipHenna item char[%d] item[%d][%d][%d][%d][%d][%d]",
                       ".\\WareHouse.cpp",uVar6,local_2074,local_2064,local_207c,local_2080,
                       local_2078);
          CTransaction::SetRollback(local_2040);
          local_c = CONCAT31(local_c._1_3_,4);
          FUN_004072b0();
        }
        local_c._0_1_ = 3;
        FUN_004072b0();
        local_c._0_1_ = 2;
        CTransaction::_CTransaction(local_2040);
        local_c = CONCAT31(local_c._1_3_,1);
        FUN_004072b0();
        goto LAB_004d3bb7;
      }
      FUN_00447150(&DAT_008ff138,3,
                   L"[%S][%d]request EquipHenna item char[%d] item[%d][%d][%d][%d][%d][%d]",
                   ".\\WareHouse.cpp",0x2085,local_2074,local_2064,local_207c,local_2080,local_2078)
      ;
      CTransaction::SetRollback(local_2040);
      local_c._0_1_ = 2;
      CTransaction::_CTransaction(local_2040);
    }
    local_c = CONCAT31(local_c._1_3_,1);
    if (local_2054[0] != (undefined4 *)0x0) {
      (**(code **)*local_2054[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
    }
  }
LAB_004d3bb7:
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
LAB_004d3bc7:
  ExceptionList = local_14;
  FUN_004d7999();
  return;
}

