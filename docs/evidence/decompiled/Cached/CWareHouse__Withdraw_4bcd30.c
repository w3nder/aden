// bool CWareHouse::Withdraw(const unsigned char* packet, int* pResult) @ 0x4bcd30 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::Withdraw(const unsigned char* packet, int* pResult) */

void __thiscall
CWareHouse::Withdraw
          (undefined4 param_1,MemoryObject *param_2,undefined4 param_3,MemoryObject *param_4)

{
  undefined4 *puVar1;
  MemoryObject *pMVar2;
  MemoryObject *pMVar3;
  CItem *this;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_EAX_00;
  CItem *pCVar7;
  undefined4 extraout_EAX_01;
  int *piVar8;
  int iVar9;
  undefined4 extraout_EAX_02;
  wchar_t *pwVar10;
  int iVar11;
  undefined4 uVar12;
  MemoryObject *pMStack_2164;
  int *piStack_2160;
  CItem *local_215c;
  undefined4 uStack_2158;
  CItem *pCStack_2154;
  MemoryObject *pMStack_2150;
  int iStack_214c;
  undefined1 local_2145;
  undefined4 local_2144;
  CItem *local_2140;
  undefined4 local_213c;
  int local_2138;
  MemoryObject *local_2134;
  MemoryObject *local_2130;
  MemoryObject *local_212c;
  undefined4 uStack_2128;
  undefined4 uStack_2124;
  undefined1 local_2120 [4];
  MemoryObject *local_211c;
  undefined4 local_2118;
  undefined4 local_2114;
  MemoryObject *local_2110;
  int local_210c;
  CSocket *local_2108;
  undefined4 local_2104;
  int local_2100;
  undefined4 local_20fc;
  CItem *pCStack_20f8;
  MemoryObject *pMStack_20f4;
  undefined4 *puStack_20f0;
  undefined4 uStack_20ec;
  undefined4 *puStack_20e8;
  undefined4 uStack_20e4;
  undefined4 *puStack_20e0;
  undefined4 uStack_20dc;
  int local_20d8;
  undefined4 *puStack_20d4;
  undefined4 uStack_20d0;
  undefined4 *puStack_20cc;
  undefined4 uStack_20c8;
  undefined4 *puStack_20c4;
  undefined4 uStack_20c0;
  undefined4 *puStack_20bc;
  undefined4 uStack_20b8;
  CItem *pCStack_20b4;
  CItem *pCStack_20b0;
  CItem *pCStack_20ac;
  CItem *pCStack_20a8;
  undefined1 auStack_20a4 [12];
  undefined1 auStack_2098 [12];
  undefined1 auStack_208c [12];
  wchar_t awStack_2080 [24];
  wchar_t local_2050 [24];
  CItem aCStack_2020 [8196];
  uint local_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fdb21;
  pvStack_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  local_212c = param_2;
  local_2110 = param_4;
  ExceptionList = &pvStack_14;
  if ((DAT_01f4dcc8 & 1) == 0) {
    DAT_01f4dcc8 = DAT_01f4dcc8 | 1;
    local_c = 0;
    ExceptionList = &pvStack_14;
    MemoryObject::CastItem(param_4);
    _DAT_01f4dcc4 = extraout_EAX;
  }
  local_20d8 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar9 = *(int *)(local_20d8 + 8);
  iVar11 = *(int *)(&DAT_008ea678 + iVar9 * 4);
  *(int *)(&DAT_008ea678 + iVar9 * 4) = iVar11 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar9 * 1000 + iVar11) * 4) = &PTR_DAT_00541cf8;
  local_c = 1;
  local_2114 = 0;
  local_210c = 0;
  local_2104 = 0;
  local_2138 = 0;
  local_2100 = 0;
  local_2145 = 0;
  local_2108 = (CSocket *)0x0;
  local_2140 = (CItem *)0x0;
  local_20fc = Disassemble(param_3,&PTR_DAT_005063ac,&local_2108,&local_2114,&local_210c);
  local_211c = (MemoryObject *)FUN_00490ab0();
  local_211c[0x15] = (MemoryObject)0x1;
  *(MemoryObject **)(local_211c + 4) = local_211c;
  *(MemoryObject **)local_211c = local_211c;
  *(MemoryObject **)(local_211c + 8) = local_211c;
  local_2118 = 0;
  local_c._0_1_ = 2;
  local_2134 = (MemoryObject *)0x0;
  if (0 < local_210c) {
    do {
      local_20fc = Disassemble(local_20fc,&PTR_DAT_005063ac,&local_2104,&local_2138,&local_2100);
      (**(code **)(*(int *)local_2130 + 0x40))(&local_215c,local_2104);
      local_c = CONCAT31(local_c._1_3_,3);
      if (local_215c == (CItem *)0x0) {
        local_c._0_1_ = 2;
LAB_004be193:
        CSocket::Send((CSocket *)local_212c,local_212c,&PTR_DAT_00505a40,0xd,local_2108,0xfffffffe);
        pMStack_2150 = *(MemoryObject **)local_211c;
        pCStack_2154 = (CItem *)local_2120;
        while( true ) {
          pMVar3 = local_211c;
          pMVar2 = pMStack_2150;
          pCVar7 = pCStack_2154;
          if ((pCStack_2154 == (CItem *)0x0) || (pCStack_2154 != (CItem *)local_2120)) {
            FUN_004d7275(0,0,0,0,0);
          }
          if (pMVar2 == pMVar3) break;
          if (pCVar7 == (CItem *)0x0) {
            FUN_004d7275(0,0,0,0,0);
          }
          if (pMVar2 == *(MemoryObject **)(pCVar7 + 4)) {
            FUN_004d7275(0,0,0,0,0);
          }
          puVar1 = *(undefined4 **)(pMVar2 + 0xc);
          if (pMVar2 == *(MemoryObject **)(pCVar7 + 4)) {
            FUN_004d7275(0,0,0,0,0);
          }
          pCVar7 = *(CItem **)(pMVar2 + 0x10);
          CItem::CancelTransation(pCVar7);
          (*(code *)**(undefined4 **)pCVar7)(".\\WareHouse.cpp",0x270,0x19,0);
          (**(code **)*puVar1)(".\\WareHouse.cpp",0x271,0x19,0);
          FUN_004632b0();
        }
        goto LAB_004be783;
      }
      CItem::SetTransation(local_215c);
      if (puStack_20e8 != (undefined4 *)0x0) {
        (**(code **)*puStack_20e8)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20e4,0);
        puStack_20e8 = (undefined4 *)0x0;
      }
      if (local_215c == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CItem::Copy(local_215c);
      local_c._0_1_ = 4;
      if (pCStack_2154 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CItem::SetTrasactMode(pCStack_2154,1);
      if (local_215c == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      (**(code **)(*(int *)local_215c + 4))(".\\WareHouse.cpp",400,0x19);
      if (piStack_2160 == (int *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      (**(code **)(*piStack_2160 + 4))(".\\WareHouse.cpp",0x191,0x19);
      pCStack_20ac = pCStack_2154;
      pCStack_20a8 = local_215c;
      FUN_00497160(auStack_20a4,&pCStack_20ac);
      if (local_215c == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      iStack_214c = CItem::Amount(local_215c);
      if (iStack_214c < local_2138) {
        local_c._0_1_ = 3;
        if (pCStack_2154 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)pCStack_2154)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pMStack_2150,0);
          pCStack_2154 = (CItem *)0x0;
        }
joined_r0x004be2b1:
        local_c._0_1_ = 2;
        if (local_215c != (CItem *)0x0) {
          local_c._0_1_ = 2;
          (*(code *)**(undefined4 **)local_215c)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2158,0);
        }
        goto LAB_004be193;
      }
      if ((local_2100 == 2) || (local_2100 == 3)) {
        if (local_215c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        pMVar2 = local_2110;
        iVar9 = *(int *)local_2110;
        uVar4 = CItem::ItemType(local_215c,0);
        (**(code **)(iVar9 + 0x3c))(&pMStack_2164,uVar4);
        iVar9 = iStack_214c;
        local_c._0_1_ = 5;
        if (pMStack_2164 == (MemoryObject *)0x0) {
          if (iStack_214c == local_2138) {
            if (local_215c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            pCVar7 = local_215c;
            FUN_004b16f0();
            CItem::SetWarehouse(pCVar7);
            if (local_215c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            *(undefined4 *)(local_215c + 0x34) = 0;
            iStack_214c = CItem::ItemID(local_215c);
            if (local_215c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            local_2144 = CItem::ItemType(local_215c);
            if (local_215c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            local_213c = CItem::Amount(local_215c);
            if (local_215c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            uStack_2128 = CItem::Enchant(local_215c);
            if (local_215c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            uStack_2124 = CItem::Damaged(local_215c);
            if (local_215c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            uVar4 = CItem::Bless(local_215c);
            if (local_215c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            uVar5 = CItem::Ident(local_215c);
            if (local_215c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            uVar6 = CItem::Wished(local_215c);
            if (local_215c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            *(undefined4 *)(local_215c + 0x4c) = 3;
          }
          else {
            if (local_215c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            CItem::SetAmount(local_215c,iVar9 - local_2138);
            uVar4 = MakeNewItem((CWareHouse *)pMVar2,&puStack_20bc);
            local_c._0_1_ = 7;
            FUN_00443900(uVar4);
            local_c._0_1_ = 5;
            if (puStack_20bc != (undefined4 *)0x0) {
              (**(code **)*puStack_20bc)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20b8,0)
              ;
              puStack_20bc = (undefined4 *)0x0;
            }
            if (pMStack_2164 == (MemoryObject *)0x0) {
              local_c._0_1_ = 3;
              if (pCStack_2154 != (CItem *)0x0) {
                (*(code *)**(undefined4 **)pCStack_2154)
                          ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pMStack_2150,0);
                pCStack_2154 = (CItem *)0x0;
              }
              goto joined_r0x004be2b1;
            }
            uVar4 = FUN_004b16f0();
            pCVar7 = (CItem *)FUN_004064f0(uVar4);
            uVar4 = CItem::Wished(pCVar7);
            pCVar7 = (CItem *)FUN_004064f0(0,uVar4);
            uVar4 = CItem::Bless(pCVar7);
            pCVar7 = (CItem *)FUN_004064f0(uVar4);
            uVar4 = CItem::Damaged(pCVar7);
            pCVar7 = (CItem *)FUN_004064f0(uVar4);
            uVar4 = CItem::Enchant(pCVar7);
            pCVar7 = (CItem *)FUN_004064f0(local_2138,uVar4);
            uVar4 = CItem::ItemType(pCVar7);
            pCVar7 = (CItem *)FUN_004064f0(uVar4);
            uVar4 = CItem::OwnerID(pCVar7);
            pCVar7 = (CItem *)FUN_004064f0(&puStack_20d4,uVar4);
            CItem::Set(pCVar7);
            if (puStack_20d4 != (undefined4 *)0x0) {
              (**(code **)*puStack_20d4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20d0,0)
              ;
              puStack_20d4 = (undefined4 *)0x0;
            }
            pCVar7 = (CItem *)FUN_004064f0(&puStack_20c4);
            CItem::SetTransation(pCVar7);
            if (puStack_20c4 != (undefined4 *)0x0) {
              (**(code **)*puStack_20c4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20c0,0)
              ;
              puStack_20c4 = (undefined4 *)0x0;
            }
            pCVar7 = (CItem *)FUN_004064f0(&puStack_20cc);
            CItem::Copy(pCVar7);
            local_c._0_1_ = 8;
            FUN_00443900(extraout_EAX_01);
            local_c._0_1_ = 5;
            if (puStack_20cc != (undefined4 *)0x0) {
              (**(code **)*puStack_20cc)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20c8,0)
              ;
              puStack_20cc = (undefined4 *)0x0;
            }
            uVar4 = 2;
            pCVar7 = (CItem *)FUN_004064f0(2);
            CItem::SetTrasactMode(pCVar7,uVar4);
            piVar8 = (int *)FUN_004064f0();
            (**(code **)(*piVar8 + 4))(".\\WareHouse.cpp",0x1e4,0x19);
            piVar8 = (int *)FUN_004064f0();
            (**(code **)(*piVar8 + 4))(".\\WareHouse.cpp",0x1e5,0x19);
            pCStack_20f8 = pCStack_2154;
            pMStack_20f4 = pMStack_2164;
            FUN_00497160(auStack_208c,&pCStack_20f8);
            pCVar7 = (CItem *)FUN_004064f0();
            iStack_214c = CItem::ItemID(pCVar7);
            pCVar7 = (CItem *)FUN_004064f0();
            local_2144 = CItem::ItemType(pCVar7);
            pCVar7 = (CItem *)FUN_004064f0();
            local_213c = CItem::Amount(pCVar7);
            pCVar7 = (CItem *)FUN_004064f0();
            uStack_2128 = CItem::Enchant(pCVar7);
            pCVar7 = (CItem *)FUN_004064f0();
            uStack_2124 = CItem::Damaged(pCVar7);
            pCVar7 = (CItem *)FUN_004064f0();
            uVar4 = CItem::Bless(pCVar7);
            pCVar7 = (CItem *)FUN_004064f0();
            uVar5 = CItem::Ident(pCVar7);
            pCVar7 = (CItem *)FUN_004064f0();
            uVar6 = CItem::Wished(pCVar7);
            iVar9 = FUN_004064f0();
            *(undefined4 *)(iVar9 + 0x4c) = 1;
            iVar9 = FUN_004064f0();
            *(undefined4 *)(iVar9 + 0x4c) = 5;
          }
        }
        else {
          CItem::SetTransation((CItem *)pMStack_2164);
          if (puStack_20f0 != (undefined4 *)0x0) {
            (**(code **)*puStack_20f0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20ec,0);
            puStack_20f0 = (undefined4 *)0x0;
          }
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          CItem::Copy((CItem *)pMStack_2164);
          local_c._0_1_ = 6;
          FUN_00443900(extraout_EAX_00);
          local_c._0_1_ = 5;
          if (puStack_20e0 != (undefined4 *)0x0) {
            (**(code **)*puStack_20e0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20dc,0);
            puStack_20e0 = (undefined4 *)0x0;
          }
          if (pCStack_2154 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          CItem::SetTrasactMode(pCStack_2154,1);
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          (**(code **)(*(int *)pMStack_2164 + 4))(".\\WareHouse.cpp",0x1a6,0x19);
          if (piStack_2160 == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          (**(code **)(*piStack_2160 + 4))(".\\WareHouse.cpp",0x1a7,0x19);
          pCStack_20b4 = pCStack_2154;
          pCStack_20b0 = (CItem *)pMStack_2164;
          FUN_00497160(auStack_2098,&pCStack_20b4);
          if (local_215c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pCVar7 = local_215c;
          if (local_215c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          this = local_215c;
          iVar9 = CItem::Amount(pCVar7);
          CItem::SetAmount(this,iVar9 - local_2138);
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pMVar2 = pMStack_2164;
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pMVar3 = pMStack_2164;
          iVar9 = CItem::Amount((CItem *)pMVar2);
          CItem::SetAmount((CItem *)pMVar3,iVar9 + local_2138);
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          *(undefined4 *)(pMStack_2164 + 0x34) = 0;
          if (iStack_214c == local_2138) {
            if (local_215c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            CItem::TransactDelete(local_215c);
          }
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iStack_214c = CItem::ItemID((CItem *)pMStack_2164);
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          local_2144 = CItem::ItemType((CItem *)pMStack_2164);
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          local_213c = CItem::Amount((CItem *)pMStack_2164);
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          uStack_2128 = CItem::Enchant((CItem *)pMStack_2164);
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          uStack_2124 = CItem::Damaged((CItem *)pMStack_2164);
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          uVar4 = CItem::Bless((CItem *)pMStack_2164);
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          uVar5 = CItem::Ident((CItem *)pMStack_2164);
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          uVar6 = CItem::Wished((CItem *)pMStack_2164);
          if (local_215c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          *(undefined4 *)(local_215c + 0x4c) = 1;
          if (pMStack_2164 == (MemoryObject *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          *(int *)(pMStack_2164 + 0x4c) = 2;
        }
        local_c._0_1_ = 4;
        if (pMStack_2164 != (MemoryObject *)0x0) {
          (*(code *)**(undefined4 **)pMStack_2164)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_2160,0);
          pMStack_2164 = (MemoryObject *)0x0;
        }
      }
      else {
        if (local_215c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        pCVar7 = local_215c;
        FUN_004b16f0();
        CItem::SetWarehouse(pCVar7);
        if (local_215c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        *(undefined4 *)(local_215c + 0x34) = 0;
        iStack_214c = CItem::ItemID(local_215c);
        if (local_215c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        local_2144 = CItem::ItemType(local_215c);
        if (local_215c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        local_213c = CItem::Amount(local_215c);
        if (local_215c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        uStack_2128 = CItem::Enchant(local_215c);
        if (local_215c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        uStack_2124 = CItem::Damaged(local_215c);
        if (local_215c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        uVar4 = CItem::Bless(local_215c);
        if (local_215c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        uVar5 = CItem::Ident(local_215c);
        if (local_215c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        uVar6 = CItem::Wished(local_215c);
        if (local_215c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        *(undefined4 *)(local_215c + 0x4c) = 4;
      }
      iVar9 = Assemble(aCStack_2020 + (int)local_2140,0x2000 - (int)local_2140,"dddddddd",
                       iStack_214c,local_2144,local_213c,uStack_2128,uStack_2124,uVar4,uVar5,uVar6);
      if (0 < iVar9) {
        local_2140 = local_2140 + iVar9;
      }
      local_c._0_1_ = 3;
      if (pCStack_2154 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)pCStack_2154)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pMStack_2150,0);
        pCStack_2154 = (CItem *)0x0;
      }
      local_c._0_1_ = 2;
      if (local_215c != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_215c)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2158,0);
        local_215c = (CItem *)0x0;
      }
      local_2134 = local_2134 + 1;
    } while ((int)local_2134 < local_210c);
  }
  uVar5 = 0;
  local_2145 = 1;
  local_213c = 0;
  local_2144 = 0;
  _memset(local_2050,0,0x30);
  _memset(awStack_2080,0,0x30);
  uVar4 = 0;
  iStack_214c = 0;
  uStack_2124 = 0;
  uStack_2128 = 0;
  CUserDb::GetUser(&DAT_01e95a58,&pMStack_2164,*(int *)(local_2130 + 0x68),1);
  local_c = CONCAT31(local_c._1_3_,9);
  if (pMStack_2164 != (MemoryObject *)0x0) {
    CUser::GetId((CUser *)pMStack_2164);
    local_213c = extraout_EAX_02;
    if (pMStack_2164 == (MemoryObject *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_2144 = FUN_004a01e0();
    if (pMStack_2164 == (MemoryObject *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pwVar10 = (wchar_t *)FUN_004a00a0();
    _wcscpy_s(local_2050,0x18,pwVar10);
    if (pMStack_2164 == (MemoryObject *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pwVar10 = (wchar_t *)FUN_004a0140();
    _wcscpy_s(awStack_2080,0x18,pwVar10);
    if (pMStack_2164 == (MemoryObject *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    iStack_214c = FUN_004a0640();
    if (pMStack_2164 == (MemoryObject *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    uVar4 = FUN_004a06e0();
    uStack_2124 = uVar4;
    if (pMStack_2164 == (MemoryObject *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    uVar5 = FUN_004a0780();
    uStack_2128 = uVar5;
  }
  CSocket::Send(local_2108,local_212c,&DAT_0052c860,0xd,local_2108,local_210c,local_2140,
                aCStack_2020);
  pMStack_2150 = *(MemoryObject **)local_211c;
  pCStack_2154 = (CItem *)local_2120;
  do {
    pMVar2 = pMStack_2150;
    pMStack_20f4 = local_211c;
    if ((pCStack_2154 == (CItem *)0x0) || (pCStack_2154 != (CItem *)local_2120)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (pMVar2 == pMStack_20f4) {
      local_c._0_1_ = 2;
      if (pMStack_2164 != (MemoryObject *)0x0) {
        (*(code *)**(undefined4 **)pMStack_2164)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_2160,0);
      }
LAB_004be783:
      local_c = CONCAT31(local_c._1_3_,1);
      FUN_00433860(&pCStack_20f8,local_2120,*(int *)local_211c,local_2120,local_211c);
      if (local_211c != (MemoryObject *)0x0) {
        FUN_0044ab90(local_211c);
      }
      *(int *)(&DAT_008ea678 + *(int *)(local_20d8 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(local_20d8 + 8) * 4) + -1;
      ExceptionList = pvStack_14;
      FUN_004d7999();
      return;
    }
    if (pCStack_2154 == (CItem *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (pMVar2 == *(MemoryObject **)(pCStack_2154 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    local_2140 = *(CItem **)(pMVar2 + 0xc);
    if (pMVar2 == *(MemoryObject **)(pCStack_2154 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    pCVar7 = *(CItem **)(pMVar2 + 0x10);
    switch(*(undefined4 *)(pCVar7 + 0x4c)) {
    case 1:
      if (pMStack_2164 == (MemoryObject *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_212c = pMStack_2164;
      if (pMStack_2164 == (MemoryObject *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_2130 = pMStack_2164;
      if (pMStack_2164 == (MemoryObject *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_2134 = pMStack_2164;
      if (pMStack_2164 == (MemoryObject *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      uVar4 = CItem::ItemID(pCVar7);
      uVar4 = CItem::Amount(pCVar7,local_2050,awStack_2080,uVar4);
      iVar9 = CItem::Amount(pCVar7,uVar4);
      iVar11 = CItem::Amount(local_2140);
      uVar4 = CItem::ItemType(pCVar7,iVar9 - iVar11);
      uVar4 = CItem::Enchant(pCVar7,uVar4);
      uVar4 = FUN_004a0b40(local_2114,uVar4);
      uVar4 = FUN_004a0500(uVar4);
      uVar4 = FUN_004a03c0(uVar4);
      uVar6 = FUN_004a0460(uVar4);
      uVar12 = 0x3a1;
      uVar4 = uStack_2124;
      uVar5 = uStack_2128;
      goto LAB_004be6fa;
    case 2:
      if (pMStack_2164 == (MemoryObject *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_212c = pMStack_2164;
      if (pMStack_2164 == (MemoryObject *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_2130 = pMStack_2164;
      if (pMStack_2164 == (MemoryObject *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_2134 = pMStack_2164;
      if (pMStack_2164 == (MemoryObject *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      uVar4 = CItem::ItemID(pCVar7);
      uVar4 = CItem::Amount(pCVar7,local_2050,awStack_2080,uVar4);
      iVar9 = CItem::Amount(pCVar7,uVar4);
      iVar11 = CItem::Amount(local_2140);
      uVar4 = CItem::ItemType(pCVar7,iVar9 - iVar11);
      uVar4 = CItem::Enchant(pCVar7,uVar4);
      uVar4 = FUN_004a0b40(local_2114,uVar4);
      uVar4 = FUN_004a0500(uVar4);
      uVar4 = FUN_004a03c0(uVar4);
      uVar6 = FUN_004a0460(uVar4);
      uVar4 = uStack_2124;
      uVar5 = uStack_2128;
      break;
    case 3:
    case 4:
    case 5:
      if (pMStack_2164 == (MemoryObject *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_212c = pMStack_2164;
      if (pMStack_2164 == (MemoryObject *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_2130 = pMStack_2164;
      if (pMStack_2164 == (MemoryObject *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_2134 = pMStack_2164;
      if (pMStack_2164 == (MemoryObject *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_2110 = pMStack_2164;
      uVar6 = CItem::ItemID(pCVar7);
      uVar6 = CItem::Amount(pCVar7,local_2050,awStack_2080,uVar6);
      uVar6 = CItem::Amount(pCVar7,uVar6);
      uVar6 = CItem::ItemType(pCVar7,uVar6);
      uVar6 = CItem::Enchant(pCVar7,uVar6);
      uVar6 = FUN_004a0b40(local_2114,uVar6);
      uVar6 = FUN_004a0500(uVar6);
      uVar6 = FUN_004a03c0(uVar6);
      uVar6 = FUN_004a0460(uVar6);
      break;
    default:
      goto switchD_004be184_default;
    }
    uVar12 = 0x388;
LAB_004be6fa:
    FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,%d,%s,%s,,,%u",
                 uVar12,local_213c,local_2144,iStack_214c,uVar4,uVar5,uVar6);
switchD_004be184_default:
    CItem::CommitTransation(pCVar7);
    (*(code *)**(undefined4 **)pCVar7)(".\\WareHouse.cpp",0x263,0x19,0);
    (*(code *)**(undefined4 **)pMStack_2150)(".\\WareHouse.cpp",0x264,0x19,0);
    FUN_004632b0();
  } while( true );
}

