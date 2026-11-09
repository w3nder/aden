// bool CWareHouse::BuySeed(CSocket* pSocket, const unsigned char* packet) @ 0x4d4be0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x004d5217) */
/* WARNING: Removing unreachable block (ram,0x004d5545) */
/* WARNING: Removing unreachable block (ram,0x004d5710) */
/* WARNING: Removing unreachable block (ram,0x004d555f) */
/* WARNING: Removing unreachable block (ram,0x004d5237) */
/* WARNING: Removing unreachable block (ram,0x004d55c0) */
/* WARNING: Removing unreachable block (ram,0x004d560d) */
/* WARNING: Removing unreachable block (ram,0x004d56c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::BuySeed(CSocket* pSocket, const unsigned char* packet) */

void __thiscall CWareHouse::BuySeed(CWareHouse *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  undefined4 extraout_EAX;
  int iVar3;
  CManor *this_00;
  CItem *pCVar4;
  wchar_t *pwVar5;
  undefined4 uVar6;
  undefined1 auStack_20a2 [10];
  int *local_2098;
  undefined4 local_2094;
  int local_2090;
  CSocket *local_208c;
  undefined4 local_2088;
  CSocket *local_2084;
  CSocket *local_2080;
  int local_207c;
  CManor *local_2078;
  undefined4 *local_2070;
  undefined1 *local_2068;
  int local_2064;
  int local_2060;
  undefined4 local_205c;
  int local_2058;
  undefined4 local_2054;
  CTransaction local_2050 [20];
  int local_203c;
  undefined1 *local_2038;
  undefined4 *local_2034 [2];
  int local_202c;
  undefined1 auStack_2028 [8];
  undefined1 auStack_2020 [8196];
  uint local_1c;
  CWareHouse *pCStack_18;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fe7a6;
  local_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  local_2054 = param_3;
  ExceptionList = &local_14;
  pCStack_18 = this;
  if ((DAT_01f4dd68 & 1) == 0) {
    DAT_01f4dd68 = DAT_01f4dd68 | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dd64 = extraout_EAX;
  }
  local_207c = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(local_207c + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar1) * 4) = &PTR_DAT_00544948;
  local_c = 1;
  local_2084 = (CSocket *)0x0;
  local_2080 = (CSocket *)0x0;
  local_208c = (CSocket *)0x0;
  local_2088 = 0;
  local_2090 = 0;
  local_2060 = 0;
  local_2054 = Disassemble(local_2054,"dddddd",&local_2084,&local_2080,&local_208c,&local_2088);
  if (local_2090 < 1) {
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d]BuySeed count is below 0, [%d]",".\\WareHouse.cpp");
    CSocket::Send(local_208c,param_2,"cddddddd",200,5,local_2084,local_2080,local_208c,local_2088,0,
                  local_2090);
  }
  else {
    GetAdena(this);
    local_c._0_1_ = 2;
    if (local_2070 == (undefined4 *)0x0) {
      CSocket::Send(local_2080,param_2,"cddddddd",200,6,local_2084,local_2080,local_208c,local_2088)
      ;
    }
    else {
      iVar3 = CItem::Amount();
      if (iVar3 < 0) {
        CSocket::Send(local_208c,param_2,"cddddddd",200,6,local_2084,local_2080,local_208c,
                      local_2088);
LAB_004d4dd3:
        local_c = CONCAT31(local_c._1_3_,1);
        if (local_2070 != (undefined4 *)0x0) {
          (**(code **)*local_2070)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
        }
        iVar3 = *(int *)(local_207c + 8);
        goto LAB_004d5848;
      }
      CManorDb::GetManor(&DAT_00900440);
      local_c._0_1_ = 3;
      if (local_2078 == (CManor *)0x0) {
        FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot find manor, id[%d]",".\\WareHouse.cpp");
        CSocket::Send(local_208c,param_2,"cddddddd",200,2,local_2084,local_2080,local_208c,
                      local_2088,0,local_2090);
LAB_004d4e7d:
        local_c._0_1_ = 2;
        FUN_004072b0();
        local_c = CONCAT31(local_c._1_3_,1);
        FUN_004072b0();
        goto LAB_004d583e;
      }
      CTransaction::CTransaction(local_2050);
      local_2098 = (int *)0x0;
      local_2094 = 0;
      local_c._0_1_ = 5;
      local_2068 = (undefined1 *)0xffffffff;
      local_205c = 0xffffffff;
      local_203c = 0;
      this_00 = (CManor *)FUN_004064f0();
      CManor::ResetManorSeedToChangeData(this_00);
      local_2038 = (undefined1 *)0x0;
      if (0 < local_2090) {
        do {
          local_2058 = 0;
          local_2064 = 0;
          local_202c = 0;
          local_2054 = Disassemble(local_2054,&PTR_DAT_005063ac,&local_2058);
          if (local_2078 == (CManor *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          bVar2 = CManor::SetManorSeedToChangeData(local_2078,local_2058,local_2064);
          if (!bVar2) {
            FUN_00447150(&DAT_008ff138,2,L"[%S][%d]request sell seed item char[%d]. make item fail."
                         ,".\\WareHouse.cpp");
            CTransaction::SetRollback(local_2050);
            CSocket::Send(local_208c,param_2,"cddddddd",200,9,local_2084,local_2080,local_208c,
                          local_2088);
            local_c._0_1_ = 4;
            if (local_2098 != (int *)0x0) {
              (**(code **)*local_2098)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
            }
            local_c._0_1_ = 3;
            CTransaction::_CTransaction(local_2050);
            local_c._0_1_ = 2;
            if (local_2078 != (CManor *)0x0) {
              (*(code *)**(undefined4 **)local_2078)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              local_2078 = (CManor *)0x0;
            }
            goto LAB_004d4dd3;
          }
          if ((local_202c == 2) || (local_202c == 3)) {
            (**(code **)(*(int *)this + 0x3c))(local_2034);
            local_c._0_1_ = 6;
            FUN_00443900();
            local_c._0_1_ = 5;
            if (local_2034[0] != (undefined4 *)0x0) {
              (**(code **)*local_2034[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              local_2034[0] = (undefined4 *)0x0;
            }
            if (local_2098 == (int *)0x0) {
              if (local_2064 < 1) {
                uVar6 = 0x229b;
                goto LAB_004d535b;
              }
              FUN_004b1f10(auStack_2028,*(undefined4 *)(this + 0x68),local_2058,0,0,0,0,0);
              local_c._0_1_ = 7;
              FUN_00443900();
              local_c._0_1_ = 5;
              FUN_004072b0();
              if (local_2098 == (int *)0x0) {
                FUN_00447150(&DAT_008ff138,2,
                             L"[%S][%d]request sell seed item char[%d]. make item fail.",
                             ".\\WareHouse.cpp");
                CTransaction::SetRollback(local_2050);
                CSocket::Send(local_208c,param_2,"cddddddd",200,8,local_2084,local_2080,local_208c,
                              local_2088);
                local_c._0_1_ = 4;
                FUN_004072b0();
                local_c._0_1_ = 3;
                CTransaction::_CTransaction(local_2050);
                goto LAB_004d4e7d;
              }
              local_2068 = auStack_20a2 + -0x16;
              FUN_00402210(&local_2098);
              CTransaction::AddItem(local_2050);
              iVar3 = local_2064;
              pCVar4 = (CItem *)FUN_004064f0();
              CItem::SetAmount(pCVar4,iVar3);
              pCVar4 = (CItem *)FUN_004064f0();
              local_205c = CItem::ItemID(pCVar4);
              local_2068 = (undefined1 *)0x1;
              iVar3 = FUN_004064f0();
              *(undefined4 *)(iVar3 + 0x4c) = 1;
            }
            else {
              local_2068 = auStack_20a2 + -0x16;
              FUN_00402210(&local_2098);
              CTransaction::AddItem(local_2050);
              if (local_2064 < 1) {
                uVar6 = 0x227d;
LAB_004d535b:
                pwVar5 = L"[%S][%d]request sell seed item char[%d] change amount[%d] = 0";
                goto LAB_004d5365;
              }
              pCVar4 = (CItem *)FUN_004064f0();
              iVar3 = CItem::Amount(pCVar4);
              iVar3 = iVar3 + local_2064;
              pCVar4 = (CItem *)FUN_004064f0();
              CItem::SetAmount(pCVar4,iVar3);
              pCVar4 = (CItem *)FUN_004064f0();
              local_205c = CItem::ItemID(pCVar4);
              local_2068 = (undefined1 *)0x2;
              iVar3 = FUN_004064f0();
              *(undefined4 *)(iVar3 + 0x4c) = 2;
            }
          }
          pCVar4 = (CItem *)FUN_004064f0();
          CItem::Amount(pCVar4);
          iVar3 = Assemble(auStack_2020 + local_2060,0x2000 - local_2060,"ddddd",local_2068,
                           local_2058,local_205c);
          if (iVar3 < 1) {
            FUN_00447150(&DAT_008ff138,2,
                         L"[%S][%d]request sell seed item char[%d]. socket buffer overflow.",
                         ".\\WareHouse.cpp");
            CTransaction::SetRollback(local_2050);
            CSocket::Send(local_2080,param_2,"cddddddd",200,7,local_2084,local_2080,local_208c,
                          local_2088);
            local_c._0_1_ = 4;
            FUN_004072b0();
            local_c._0_1_ = 3;
            CTransaction::_CTransaction(local_2050);
            local_c._0_1_ = 2;
            FUN_004072b0();
            local_c = CONCAT31(local_c._1_3_,1);
            FUN_004072b0();
            iVar3 = *(int *)(local_207c + 8);
            goto LAB_004d5848;
          }
          local_2060 = local_2060 + iVar3;
          local_203c = local_203c + 1;
          local_2038 = local_2038 + 1;
        } while ((int)local_2038 < local_2090);
      }
      (**(code **)(*(int *)this + 0x3c))(local_2034);
      local_c._0_1_ = 8;
      FUN_00443900();
      local_c._0_1_ = 5;
      if (local_2034[0] != (undefined4 *)0x0) {
        (**(code **)*local_2034[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
      }
      if (local_2098 != (int *)0x0) {
        local_2038 = auStack_20a2 + -0x16;
        (**(code **)(*local_2098 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_2094);
        CTransaction::AddItem(local_2050);
        uVar6 = 0x22d7;
        pwVar5 = L"[%S][%d]request sell seed item char[%d] price[%d]";
LAB_004d5365:
        FUN_00447150(&DAT_008ff138,2,pwVar5,".\\WareHouse.cpp",uVar6);
        CTransaction::SetRollback(local_2050);
        CSocket::Send(local_2084,param_2,"cddddddd",200,8,local_2084,local_2080,local_208c,
                      local_2088);
        local_c._0_1_ = 4;
        FUN_004072b0();
        local_c._0_1_ = 3;
        CTransaction::_CTransaction(local_2050);
        local_c._0_1_ = 2;
        FUN_004072b0();
        local_c = CONCAT31(local_c._1_3_,1);
        FUN_004072b0();
        iVar3 = *(int *)(local_207c + 8);
        goto LAB_004d5848;
      }
      FUN_00447150(&DAT_008ff138,2,L"[%S][%d]request sell seed item char[%d] price[%d] = 0",
                   ".\\WareHouse.cpp",0x22ef);
      CTransaction::SetRollback(local_2050);
      CSocket::Send(local_2084,param_2,"cddddddd",200,8,local_2084,local_2080,local_208c,local_2088)
      ;
      local_c._0_1_ = 3;
      CTransaction::_CTransaction(local_2050);
      local_c._0_1_ = 2;
      if (local_2078 != (CManor *)0x0) {
        (*(code *)**(undefined4 **)local_2078)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
        local_2078 = (CManor *)0x0;
      }
    }
    local_c = CONCAT31(local_c._1_3_,1);
    if (local_2070 != (undefined4 *)0x0) {
      (**(code **)*local_2070)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
    }
  }
LAB_004d583e:
  iVar3 = *(int *)(local_207c + 8);
LAB_004d5848:
  *(int *)(&DAT_008ea678 + iVar3 * 4) = *(int *)(&DAT_008ea678 + iVar3 * 4) + -1;
  ExceptionList = local_14;
  FUN_004d7999();
  return;
}

