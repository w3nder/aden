// bool CWareHouse::SellCrop(CSocket* pSocket, const unsigned char* packet) @ 0x4d5880 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::SellCrop(CSocket* pSocket, const unsigned char* packet) */

void __thiscall CWareHouse::SellCrop(CWareHouse *this,CSocket *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 extraout_EAX;
  CManor *this_00;
  CItem *pCVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  CItem *this_01;
  undefined1 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  wchar_t *pwVar9;
  undefined1 auStack_20aa [6];
  CItem *local_20a4;
  undefined1 *local_20a0;
  undefined4 local_209c;
  int local_2098;
  undefined1 *local_2094;
  undefined4 local_2090;
  int local_208c;
  CSocket *local_2088;
  CSocket *local_2084;
  CSocket *local_2080;
  int local_207c;
  CManor *local_2078;
  undefined4 local_2070;
  int local_206c;
  int local_2068;
  CTransaction local_2064 [20];
  int local_2050;
  undefined4 local_204c;
  int local_2048;
  int local_2044;
  undefined4 *local_2040 [2];
  undefined4 *local_2038 [2];
  undefined4 *apuStack_2030 [2];
  undefined1 local_2028 [8];
  undefined1 auStack_2020 [8196];
  uint local_1c;
  CWareHouse *pCStack_18;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fe816;
  local_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  local_2080 = param_2;
  ExceptionList = &local_14;
  pCStack_18 = this;
  if ((DAT_01f4dd70 & 1) == 0) {
    DAT_01f4dd70 = DAT_01f4dd70 | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dd6c = extraout_EAX;
  }
  local_207c = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(local_207c + 8);
  iVar5 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar5 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar5) * 4) = &PTR_DAT_00544ce0;
  local_c = 1;
  local_2088 = (CSocket *)0x0;
  local_2084 = (CSocket *)0x0;
  local_209c = 0;
  local_2090 = 0;
  local_2098 = 0;
  local_2068 = 0;
  local_204c = Disassemble(param_3,"ddddd",&local_2088,&local_2084,&local_209c);
  if (local_2098 < 1) {
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d]SellCrop count is below 0, [%d]",".\\WareHouse.cpp");
    CSocket::Send(local_2080,local_2080,"cdddddd",0xc9,5,local_2088,local_2084,local_209c,local_2090
                  ,local_2098);
LAB_004d59d7:
    *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) + -1;
  }
  else {
    CManorDb::GetManor(&DAT_00900440);
    local_c._0_1_ = 2;
    if (local_2078 == (CManor *)0x0) {
      FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot find manor, id[%d]",".\\WareHouse.cpp");
      CSocket::Send(local_2088,local_2080,"cdddddd",0xc9,2,local_2088,local_2084,local_209c,
                    local_2090,local_2098);
      local_c = CONCAT31(local_c._1_3_,1);
      if (local_2078 != (CManor *)0x0) {
        (*(code *)**(undefined4 **)local_2078)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
      }
      *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) + -1;
    }
    else {
      CTransaction::CTransaction(local_2064);
      this_01 = (CItem *)0x0;
      local_20a4 = (CItem *)0x0;
      local_20a0 = (undefined1 *)0x0;
      local_c._0_1_ = 4;
      local_2094 = (undefined1 *)0xffffffff;
      local_2070 = 0xffffffff;
      local_2050 = 0;
      if (local_2078 == (CManor *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
        FUN_00430f10(2);
      }
      CManor::ResetManorSeedToChangeData(local_2078);
      local_2048 = 0;
      pCVar2 = this_01;
      if (0 < local_2098) {
        do {
          local_206c = 0;
          local_208c = 0;
          local_2044 = 0;
          local_204c = Disassemble(local_204c,&PTR_DAT_005063ac,&local_206c);
          if ((local_208c < 1) && (local_206c != 0x39)) {
            if (local_208c < 0) {
              iVar5 = -local_208c;
              iVar3 = local_206c;
              this_00 = (CManor *)FUN_004064f0();
              bVar1 = CManor::SetManorCropToChangeData(this_00,iVar3,iVar5);
              if (bVar1) goto LAB_004d5b84;
              pwVar9 = L"[%S][%d]request sell crop item char[%d]. make item fail.";
LAB_004d612d:
              FUN_00447150(&DAT_008ff138,2,pwVar9,".\\WareHouse.cpp");
              CTransaction::SetRollback(local_2064);
              CSocket::Send(local_2080,local_2080,"cddddddd",0xc9,8,local_2088,local_2084,local_209c
                           );
              local_c._0_1_ = 3;
              FUN_004072b0();
              local_c._0_1_ = 2;
              CTransaction::_CTransaction(local_2064);
              local_c = CONCAT31(local_c._1_3_,1);
              FUN_004072b0();
              goto LAB_004d59d7;
            }
            FUN_00447150(&DAT_008ff138,2,L"[%S][%d]request sell crop item char[%d]. make item fail."
                         ,".\\WareHouse.cpp");
            CTransaction::SetRollback(local_2064);
            uVar8 = 8;
            pcVar7 = "cddddddd";
LAB_004d61ff:
            CSocket::Send(local_2084,local_2080,pcVar7,0xc9,uVar8,local_2088,local_2084,local_209c);
            local_c._0_1_ = 3;
            if (pCVar2 != (CItem *)0x0) {
              (*(code *)**(undefined4 **)pCVar2)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
            }
            local_c._0_1_ = 2;
            CTransaction::_CTransaction(local_2064);
joined_r0x004d657e:
            local_c = CONCAT31(local_c._1_3_,1);
            if (local_2078 != (CManor *)0x0) {
              (*(code *)**(undefined4 **)local_2078)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
            }
            *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) =
                 *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) + -1;
            goto LAB_004d60f5;
          }
LAB_004d5b84:
          if ((local_2044 == 2) || (local_2044 == 3)) {
            puVar4 = (undefined4 *)(**(code **)(*(int *)this + 0x3c))(local_2038);
            local_2094 = (undefined1 *)puVar4[1];
            this_01 = (CItem *)*puVar4;
            local_c = CONCAT31(local_c._1_3_,5);
            if (pCVar2 != (CItem *)0x0) {
              (*(code *)**(undefined4 **)pCVar2)("d:\\work\\cached\\ThreadSafeLibrary.h",0x56);
            }
            local_20a4 = this_01;
            local_20a0 = local_2094;
            if (this_01 != (CItem *)0x0) {
              (**(code **)(*(int *)this_01 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h");
            }
            local_c._0_1_ = 4;
            if (local_2038[0] != (undefined4 *)0x0) {
              (**(code **)*local_2038[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              local_2038[0] = (undefined4 *)0x0;
            }
            puVar6 = local_2094;
            if (this_01 == (CItem *)0x0) {
              if (0 < local_208c) {
                FUN_004b1f10(apuStack_2030,*(undefined4 *)(this + 0x68),local_206c,0,0,0,0,0);
                local_c._0_1_ = 6;
                FUN_00443900();
                local_c._0_1_ = 4;
                if (apuStack_2030[0] != (undefined4 *)0x0) {
                  (**(code **)*apuStack_2030[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
                  apuStack_2030[0] = (undefined4 *)0x0;
                }
                this_01 = local_20a4;
                if (local_20a4 == (CItem *)0x0) {
                  pwVar9 = L"[%S][%d]request sell SellCrop item char[%d]. make item fail.";
                  goto LAB_004d612d;
                }
                local_2094 = auStack_20aa + -0x16;
                FUN_00402210(&local_20a4);
                CTransaction::AddItem(local_2064);
                iVar3 = local_208c;
                pCVar2 = (CItem *)FUN_004064f0();
                CItem::SetAmount(pCVar2,iVar3);
                pCVar2 = (CItem *)FUN_004064f0();
                local_2070 = CItem::ItemID(pCVar2);
                puVar6 = (undefined1 *)0x1;
                goto LAB_004d5f72;
              }
              FUN_00447150(&DAT_008ff138,2,
                           L"[%S][%d]request sell SellCrop item char[%d] change amount[%d] = 0",
                           ".\\WareHouse.cpp",0x23a2);
              CTransaction::SetRollback(local_2064);
              CSocket::Send(local_2088,local_2080,"cddddddd",0xc9,8,local_2088,local_2084,local_209c
                           );
              local_c._0_1_ = 2;
              CTransaction::_CTransaction(local_2064);
              goto joined_r0x004d657e;
            }
            local_2094 = auStack_20aa + -0x16;
            (**(code **)(*(int *)this_01 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,puVar6);
            CTransaction::AddItem(local_2064);
            if (0 < local_208c) {
              iVar3 = CItem::Amount(this_01);
              CItem::SetAmount(this_01,iVar3 + local_208c);
              local_2070 = CItem::ItemID(this_01);
              local_2094 = (undefined1 *)0x2;
              *(undefined4 *)(this_01 + 0x4c) = 2;
              goto LAB_004d5f88;
            }
            if (-1 < local_208c) {
              FUN_00447150(&DAT_008ff138,2,
                           L"[%S][%d]request sell SellCrop item char[%d] change amount[%d] = 0",
                           ".\\WareHouse.cpp",0x2384);
              CTransaction::SetRollback(local_2064);
              CSocket::Send(local_2088,local_2080,"cddddddd",0xc9,8,local_2088,local_2084,local_209c
                           );
              local_c._0_1_ = 3;
              FUN_004072b0();
              local_c._0_1_ = 2;
              CTransaction::_CTransaction(local_2064);
              local_c = CONCAT31(local_c._1_3_,1);
              FUN_004072b0();
              *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) =
                   *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) + -1;
              goto LAB_004d60f5;
            }
            pCVar2 = (CItem *)FUN_004064f0();
            iVar3 = CItem::Amount(pCVar2);
            if (iVar3 + local_208c < 1) {
              pCVar2 = (CItem *)FUN_004064f0();
              iVar3 = CItem::Amount(pCVar2);
              if (iVar3 + local_208c == 0) {
                pCVar2 = (CItem *)FUN_004064f0();
                iVar3 = CItem::Amount(pCVar2);
                iVar3 = iVar3 + local_208c;
                goto LAB_004d5ccf;
              }
              FUN_00447150(&DAT_008ff138,2,L"[%S][%d]request sell crop item char[%d]",
                           ".\\WareHouse.cpp");
              CTransaction::SetRollback(local_2064);
              CSocket::Send(local_2084,local_2080,"cddddddd",0xc9,8,local_2088,local_2084,local_209c
                           );
              local_c._0_1_ = 3;
              FUN_004072b0();
              local_c._0_1_ = 2;
              CTransaction::_CTransaction(local_2064);
              local_c = CONCAT31(local_c._1_3_,1);
              FUN_004072b0();
              *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) =
                   *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) + -1;
              goto LAB_004d60f5;
            }
            pCVar2 = (CItem *)FUN_004064f0();
            iVar3 = CItem::Amount(pCVar2);
            iVar3 = iVar3 + local_208c;
            pCVar2 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar2,iVar3);
            pCVar2 = (CItem *)FUN_004064f0();
            local_2070 = CItem::ItemID(pCVar2);
            puVar6 = (undefined1 *)0x3;
LAB_004d5f72:
            local_2094 = puVar6;
            iVar3 = FUN_004064f0();
            *(undefined1 **)(iVar3 + 0x4c) = puVar6;
          }
          else if (local_208c < 1) {
            this_01 = pCVar2;
            if (local_208c < 0) {
              (**(code **)(*(int *)this + 0x3c))(local_2028);
              local_c._0_1_ = 8;
              FUN_00443900();
              local_c._0_1_ = 4;
              FUN_004072b0();
              this_01 = local_20a4;
              if (local_20a4 == (CItem *)0x0) {
                pwVar9 = L"[%S][%d]request sell crop item char[%d] ";
                goto LAB_004d612d;
              }
              local_2094 = auStack_20aa + -0x16;
              FUN_00402210(&local_20a4);
              CTransaction::AddItem(local_2064);
              iVar3 = 0;
LAB_004d5ccf:
              pCVar2 = (CItem *)FUN_004064f0();
              CItem::SetAmount(pCVar2,iVar3);
              pCVar2 = (CItem *)FUN_004064f0();
              CItem::TransactDelete(pCVar2);
              pCVar2 = (CItem *)FUN_004064f0();
              local_2070 = CItem::ItemID(pCVar2);
              puVar6 = (undefined1 *)0x4;
              goto LAB_004d5f72;
            }
          }
          else {
            FUN_004b1f10(local_2040,*(undefined4 *)(this + 0x68),local_206c,0,0,0,0,0);
            local_c._0_1_ = 7;
            FUN_00443900();
            local_c._0_1_ = 4;
            if (local_2040[0] != (undefined4 *)0x0) {
              (**(code **)*local_2040[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
              local_2040[0] = (undefined4 *)0x0;
            }
            this_01 = local_20a4;
            if (local_20a4 == (CItem *)0x0) {
              FUN_00447150(&DAT_008ff138,2,
                           L"[%S][%d]request sell SellCrop item char[%d]. make item fail.",
                           ".\\WareHouse.cpp");
              CTransaction::SetRollback(local_2064);
              CSocket::Send(local_2088,local_2080,"cddddddd",0xc9,8,local_2088,local_2084,local_209c
                           );
              local_c._0_1_ = 3;
              FUN_004072b0();
              local_c._0_1_ = 2;
              CTransaction::_CTransaction(local_2064);
              local_c = CONCAT31(local_c._1_3_,1);
              FUN_004072b0();
              *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) =
                   *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) + -1;
              goto LAB_004d60f5;
            }
            local_2094 = auStack_20aa + -0x16;
            FUN_00402210(&local_20a4);
            CTransaction::AddItem(local_2064);
            iVar3 = local_208c;
            pCVar2 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar2,iVar3);
            pCVar2 = (CItem *)FUN_004064f0();
            local_2070 = CItem::ItemID(pCVar2);
            local_2094 = (undefined1 *)0x1;
            iVar3 = FUN_004064f0();
            *(undefined4 *)(iVar3 + 0x4c) = 1;
          }
LAB_004d5f88:
          if (this_01 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
            FUN_00430f10(2);
          }
          CItem::Amount(this_01);
          iVar3 = Assemble(auStack_2020 + local_2068,0x2000 - local_2068,"ddddd",local_2094,
                           local_206c,local_2070);
          pCVar2 = this_01;
          if (iVar3 < 1) {
            FUN_00447150(&DAT_008ff138,2,
                         L"[%S][%d]request sell SellCrop item char[%d]. socket buffer overflow.",
                         ".\\WareHouse.cpp");
            CTransaction::SetRollback(local_2064);
            uVar8 = 7;
            pcVar7 = "cdddddd";
            goto LAB_004d61ff;
          }
          local_2068 = local_2068 + iVar3;
          local_2050 = local_2050 + 1;
          local_2048 = local_2048 + 1;
        } while (local_2048 < local_2098);
      }
      if (local_2078 == (CManor *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.");
        FUN_00430f10(2);
      }
      CManor::ResetManorSeedToChangeData(local_2078);
      CSocket::Send(local_2084,local_2080,"cddddddb",0xc9,0,local_2088,local_2084,local_209c,
                    local_2090,local_2050);
      local_c._0_1_ = 3;
      if (this_01 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)this_01)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
      }
      local_c._0_1_ = 2;
      CTransaction::_CTransaction(local_2064);
      local_c = CONCAT31(local_c._1_3_,1);
      if (local_2078 != (CManor *)0x0) {
        (*(code *)**(undefined4 **)local_2078)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94);
      }
      *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(local_207c + 8) * 4) + -1;
    }
  }
LAB_004d60f5:
  ExceptionList = local_14;
  FUN_004d7999();
  return;
}

