// bool CWareHouse::Deposit(CSocket* pSocket, const unsigned char* packet, CWareHouse * pWarehouseFrom) @ 0x4be820 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::Deposit(CSocket* pSocket, const unsigned char* packet, CWareHouse *
   pWarehouseFrom) */

void __thiscall
CWareHouse::Deposit(undefined4 param_1,CUser *param_2,undefined4 param_3,MemoryObject *param_4)

{
  CSocket *pCVar1;
  CUser *pCVar2;
  undefined4 extraout_EAX;
  undefined4 *puVar3;
  undefined4 *extraout_EAX_00;
  undefined4 extraout_EAX_01;
  CItem *pCVar4;
  undefined4 uVar5;
  CItem *pCVar6;
  undefined4 extraout_EAX_02;
  int *piVar7;
  int iVar8;
  undefined4 *extraout_EAX_03;
  int iVar9;
  undefined4 uVar10;
  int extraout_EAX_04;
  MemoryObject *pMVar11;
  CUser *pCVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  wchar_t *pwVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  CUser *local_2190;
  undefined4 uStack_218c;
  CUser *local_2188;
  int local_2184;
  CUser *local_2180;
  CUser *pCStack_217c;
  int local_2178;
  undefined4 local_2174;
  int iStack_2170;
  CItem *pCStack_216c;
  CItem *pCStack_2168;
  CSocket *local_2164;
  undefined1 local_215d;
  CItem *local_215c;
  MemoryObject *local_2158;
  undefined4 local_2154;
  CUser local_2150 [4];
  CItem *local_214c;
  undefined4 local_2148;
  CItem *local_2144;
  CUser *local_2140;
  undefined4 uStack_213c;
  CUser *local_2138;
  CItem *pCStack_2134;
  MemoryObject *local_2130;
  CItem *pCStack_212c;
  CItem *local_2128;
  undefined4 local_2124;
  int local_2120;
  undefined4 local_211c;
  int local_2118;
  undefined4 local_2114;
  CUser *local_2110;
  CItem *pCStack_210c;
  int local_2108;
  int local_2104;
  undefined4 *puStack_2100;
  undefined4 uStack_20fc;
  undefined4 *puStack_20f8;
  undefined4 uStack_20f4;
  undefined4 *puStack_20f0;
  undefined4 uStack_20ec;
  undefined4 *puStack_20e8;
  undefined4 uStack_20e4;
  undefined4 *puStack_20e0;
  undefined4 uStack_20dc;
  undefined4 *puStack_20d8;
  undefined4 uStack_20d4;
  undefined4 *puStack_20d0;
  undefined4 uStack_20cc;
  int local_20c8;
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
  wchar_t awStack_2050 [24];
  CUser aCStack_2020 [8196];
  uint local_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fdbd8;
  pvStack_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  local_2188 = param_2;
  local_2130 = param_4;
  ExceptionList = &pvStack_14;
  if ((DAT_01f4dcd0 & 1) == 0) {
    DAT_01f4dcd0 = DAT_01f4dcd0 | 1;
    local_c = 0;
    ExceptionList = &pvStack_14;
    MemoryObject::CastItem(param_4);
    _DAT_01f4dccc = extraout_EAX;
  }
  local_20c8 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar8 = *(int *)(local_20c8 + 8);
  iVar9 = *(int *)(&DAT_008ea678 + iVar8 * 4);
  *(int *)(&DAT_008ea678 + iVar8 * 4) = iVar9 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar8 * 1000 + iVar9) * 4) = &PTR_DAT_00542110;
  local_2114 = 0;
  local_2174 = 0;
  local_2184 = 0;
  local_2120 = 0;
  local_215d = 0;
  local_2164 = (CSocket *)0x0;
  local_2108 = 0;
  local_2180 = (CUser *)0x0;
  local_215c = (CItem *)0x0;
  local_2158 = (MemoryObject *)0x0;
  local_2128 = (CItem *)0x0;
  local_2124 = 0;
  local_2144 = (CItem *)0x0;
  local_2140 = (CUser *)0x0;
  local_c = 4;
  local_211c = 0;
  local_2104 = 0;
  local_2178 = 0;
  local_2138 = (CUser *)0x0;
  local_2154 = Disassemble(param_3,&DAT_005280cc,&local_2114,&local_211c,&local_2108,&local_2104);
  local_214c = (CItem *)FUN_00490ab0();
  local_214c[0x15] = (CItem)0x1;
  *(CItem **)(local_214c + 4) = local_214c;
  *(CItem **)local_214c = local_214c;
  *(CItem **)(local_214c + 8) = local_214c;
  local_2148 = 0;
  local_c._0_1_ = 5;
  local_2118 = 0;
  pCVar4 = (CItem *)0x0;
  if (0 < local_2108 + -1) {
    do {
      local_2154 = Disassemble(local_2154,&PTR_DAT_005063ac,&local_2174,&local_2184,&local_2120);
      puVar3 = (undefined4 *)(**(code **)(*(int *)local_2130 + 0x40))(&local_2110,local_2174);
      pMVar11 = (MemoryObject *)puVar3[1];
      pCVar4 = (CItem *)*puVar3;
      local_c = CONCAT31(local_c._1_3_,6);
      if (local_215c != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_215c)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x56,local_2158,0);
      }
      local_215c = pCVar4;
      local_2158 = pMVar11;
      if (pCVar4 != (CItem *)0x0) {
        (**(code **)(*(int *)pCVar4 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,pMVar11);
      }
      local_c._0_1_ = 5;
      if (local_2110 != (CUser *)0x0) {
        (*(code *)**(undefined4 **)local_2110)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_210c,0);
        local_2110 = (CUser *)0x0;
      }
      if (pCVar4 == (CItem *)0x0) {
        iVar8 = *(int *)(local_2190 + 0x68);
        pwVar16 = L"Warehouse error. (%d)[%d][%d][%d], cannot find item";
        iVar9 = local_2120;
        goto LAB_004bf2ce;
      }
      CItem::SetTransation(pCVar4);
      if (puStack_20bc != (undefined4 *)0x0) {
        (**(code **)*puStack_20bc)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20b8,0);
        puStack_20bc = (undefined4 *)0x0;
      }
      CItem::Copy(pCVar4);
      pCStack_217c = (CUser *)extraout_EAX_00[1];
      pCVar6 = (CItem *)*extraout_EAX_00;
      local_c = CONCAT31(local_c._1_3_,7);
      if (local_2144 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_2144)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x56,local_2140,0);
      }
      local_2140 = pCStack_217c;
      local_2144 = pCVar6;
      if (pCVar6 != (CItem *)0x0) {
        (**(code **)(*(int *)pCVar6 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,pCStack_217c)
        ;
      }
      local_c._0_1_ = 5;
      if (puStack_20f0 != (undefined4 *)0x0) {
        (**(code **)*puStack_20f0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20ec,0);
        puStack_20f0 = (undefined4 *)0x0;
      }
      if (pCVar6 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CItem::SetTrasactMode(pCVar6,1);
      (**(code **)(*(int *)pCVar4 + 4))(".\\WareHouse.cpp",0x2af,0x19);
      if (pCVar6 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      (**(code **)(*(int *)pCVar6 + 4))(".\\WareHouse.cpp",0x2b0,0x19);
      pCStack_20ac = pCVar6;
      pCStack_20a8 = pCVar4;
      FUN_00497160(auStack_208c,&pCStack_20ac);
      iStack_2170 = CItem::Amount(pCVar4);
      if (iStack_2170 < local_2184) {
        FUN_00447150(&DAT_008ff138,2,L"Warehouse error. (%d)[%d][%d][%d], [%d]",
                     *(int *)(local_2190 + 0x68),local_2174,local_2184,local_2120,iStack_2170);
        goto LAB_004bf2dd;
      }
      if ((local_2120 == 2) || (local_2120 == 3)) {
        pCStack_217c = (CUser *)(iStack_2170 - local_2184);
        iVar8 = *(int *)local_2190;
        uVar10 = CItem::ItemType(pCVar4,0);
        puVar3 = (undefined4 *)(**(code **)(iVar8 + 0x3c))(&puStack_2100,uVar10);
        uStack_213c = puVar3[1];
        pCVar6 = (CItem *)*puVar3;
        local_c = CONCAT31(local_c._1_3_,8);
        if (local_2128 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_2128)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x56,local_2124,0);
        }
        local_2124 = uStack_213c;
        local_2128 = pCVar6;
        if (pCVar6 != (CItem *)0x0) {
          (**(code **)(*(int *)pCVar6 + 4))
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uStack_213c);
        }
        local_c._0_1_ = 5;
        if (puStack_2100 != (undefined4 *)0x0) {
          (**(code **)*puStack_2100)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20fc,0);
          puStack_2100 = (undefined4 *)0x0;
        }
        if (pCVar6 == (CItem *)0x0) {
          local_2178 = local_2178 + 1;
          if (iStack_2170 == local_2184) {
            FUN_004b16f0();
            CItem::SetWarehouse(pCVar4);
            *(undefined4 *)(pCVar4 + 0x4c) = 3;
            goto LAB_004bf176;
          }
          CItem::SetAmount(pCVar4,(int)pCStack_217c);
          uVar20 = 0;
          uVar19 = 0;
          uVar18 = 0;
          uVar17 = 0;
          uVar15 = 0;
          uVar14 = 0;
          uVar13 = 0;
          uVar10 = CItem::ItemType(pCVar4,0,0,0,0,0,0,0);
          uVar5 = CItem::OwnerID(pCVar4,uVar10);
          pCVar12 = local_2190;
          uVar10 = FUN_004b1f10(&puStack_20c4,uVar5,uVar10,uVar13,uVar14,uVar15,uVar17,uVar18,uVar19
                                ,uVar20);
          local_c._0_1_ = 10;
          FUN_00443900(uVar10);
          local_c._0_1_ = 5;
          if (puStack_20c4 != (undefined4 *)0x0) {
            (**(code **)*puStack_20c4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20c0,0);
            puStack_20c4 = (undefined4 *)0x0;
          }
          pCVar4 = local_2128;
          if (local_2128 == (CItem *)0x0) {
            iVar8 = *(int *)(pCVar12 + 0x68);
            pwVar16 = L"Warehouse error. (%d)[%d][%d][%d]. cannot make new item";
            iVar9 = local_2120;
            goto LAB_004bf2ce;
          }
          uVar10 = FUN_004b16f0();
          pCVar6 = (CItem *)FUN_004064f0(uVar10);
          uVar10 = CItem::Wished(pCVar6);
          pCVar6 = (CItem *)FUN_004064f0(uVar10);
          uVar10 = CItem::Ident(pCVar6);
          pCVar6 = (CItem *)FUN_004064f0(uVar10);
          uVar10 = CItem::Bless(pCVar6);
          pCVar6 = (CItem *)FUN_004064f0(uVar10);
          uVar10 = CItem::Damaged(pCVar6);
          pCVar6 = (CItem *)FUN_004064f0(uVar10);
          uVar10 = CItem::Enchant(pCVar6);
          pCVar6 = (CItem *)FUN_004064f0(local_2184,uVar10);
          uVar10 = CItem::ItemType(pCVar6);
          pCVar6 = (CItem *)FUN_004064f0(uVar10);
          uVar10 = CItem::OwnerID(pCVar6);
          pCVar6 = (CItem *)FUN_004064f0(&puStack_20f8,uVar10);
          CItem::Set(pCVar6);
          if (puStack_20f8 != (undefined4 *)0x0) {
            (**(code **)*puStack_20f8)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20f4,0);
            puStack_20f8 = (undefined4 *)0x0;
          }
          pCVar6 = (CItem *)FUN_004064f0(&puStack_20e8);
          CItem::SetTransation(pCVar6);
          if (puStack_20e8 != (undefined4 *)0x0) {
            (**(code **)*puStack_20e8)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20e4,0);
            puStack_20e8 = (undefined4 *)0x0;
          }
          pCVar6 = (CItem *)FUN_004064f0(&puStack_20d8);
          CItem::Copy(pCVar6);
          local_c._0_1_ = 0xb;
          FUN_00443900(extraout_EAX_02);
          local_c._0_1_ = 5;
          if (puStack_20d8 != (undefined4 *)0x0) {
            (**(code **)*puStack_20d8)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20d4,0);
            puStack_20d8 = (undefined4 *)0x0;
          }
          uVar10 = 2;
          pCVar6 = (CItem *)FUN_004064f0(2);
          CItem::SetTrasactMode(pCVar6,uVar10);
          piVar7 = (int *)FUN_004064f0();
          (**(code **)(*piVar7 + 4))(".\\WareHouse.cpp",0x2fa,0x19);
          piVar7 = (int *)FUN_004064f0();
          (**(code **)(*piVar7 + 4))(".\\WareHouse.cpp",0x2fb,0x19);
          pCStack_216c = local_2144;
          pCStack_2168 = pCVar4;
          FUN_00497160(auStack_20a4,&pCStack_216c);
        }
        else {
          CItem::SetTransation(pCVar6);
          if (puStack_20d0 != (undefined4 *)0x0) {
            (**(code **)*puStack_20d0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20cc,0);
            puStack_20d0 = (undefined4 *)0x0;
          }
          CItem::Copy(pCVar6);
          local_c._0_1_ = 9;
          FUN_00443900(extraout_EAX_01);
          local_c._0_1_ = 5;
          if (puStack_20e0 != (undefined4 *)0x0) {
            (**(code **)*puStack_20e0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20dc,0);
            puStack_20e0 = (undefined4 *)0x0;
          }
          pCVar4 = local_2144;
          if (local_2144 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          CItem::SetTrasactMode(pCVar4,1);
          (**(code **)(*(int *)pCVar6 + 4))(".\\WareHouse.cpp",0x2c7,0x19);
          if (pCVar4 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          (**(code **)(*(int *)pCVar4 + 4))(".\\WareHouse.cpp",0x2c8,0x19);
          pCStack_20b4 = pCVar4;
          pCStack_20b0 = pCVar6;
          FUN_00497160(auStack_2098,&pCStack_20b4);
          iVar8 = CItem::Amount(pCVar6);
          if ((iVar8 + local_2184 < 0) || (0x7fffffff < (uint)(iVar8 + local_2184))) {
            FUN_00447150(&DAT_008ff138,2,
                         L"Warehouse error. (%d)[%d][%d][%d], int over flow.[%d][%d]",
                         *(int *)(local_2190 + 0x68),local_2174,local_2184,local_2120,iVar8,
                         local_2184);
            goto LAB_004bf2dd;
          }
          pCVar12 = pCStack_217c;
          pCVar4 = (CItem *)FUN_004064f0();
          CItem::SetAmount(pCVar4,(int)pCVar12);
          pCVar4 = (CItem *)FUN_004064f0();
          iVar8 = CItem::Amount(pCVar4);
          iVar8 = iVar8 + local_2184;
          pCVar4 = (CItem *)FUN_004064f0();
          CItem::SetAmount(pCVar4,iVar8);
          if (iStack_2170 == local_2184) {
            pCVar4 = (CItem *)FUN_004064f0();
            CItem::TransactDelete(pCVar4);
          }
        }
        iVar8 = FUN_004064f0();
        *(undefined4 *)(iVar8 + 0x4c) = 1;
        iVar8 = FUN_004064f0();
        *(undefined4 *)(iVar8 + 0x4c) = 2;
      }
      else {
        local_2178 = local_2178 + 1;
        pCStack_217c = (CUser *)0x0;
        FUN_004b16f0();
        CItem::SetWarehouse(pCVar4);
        *(undefined4 *)(pCVar4 + 0x4c) = 4;
      }
LAB_004bf176:
      pCVar12 = local_2180;
      iVar8 = Assemble(aCStack_2020 + (int)local_2180,0x2000 - (int)local_2180,&DAT_00506ab0,
                       local_2174,pCStack_217c);
      if (0 < iVar8) {
        local_2180 = pCVar12 + iVar8;
        local_2164 = local_2164 + 1;
      }
      local_2118 = local_2118 + 1;
    } while (local_2118 < local_2108 + -1);
    pCVar4 = local_215c;
  }
  Disassemble(local_2154,&DAT_00506ab0,&local_2174,&local_2184);
  puVar3 = (undefined4 *)(**(code **)(*(int *)local_2130 + 0x40))(&pCStack_216c,local_2174);
  local_2130 = (MemoryObject *)puVar3[1];
  pCVar6 = (CItem *)*puVar3;
  local_c = CONCAT31(local_c._1_3_,0xc);
  if (pCVar4 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)pCVar4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x56,local_2158,0);
  }
  local_2158 = local_2130;
  local_215c = pCVar6;
  if (pCVar6 != (CItem *)0x0) {
    (**(code **)(*(int *)pCVar6 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_2130);
  }
  local_c._0_1_ = 5;
  if (pCStack_216c != (CItem *)0x0) {
    (*(code *)**(undefined4 **)pCStack_216c)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_2168,0);
  }
  if (pCVar6 == (CItem *)0x0) {
    FUN_00447150(&DAT_008ff138,2,L"Warehouse error. (%d)[%d][%d][_]. cannot get adena in bank",
                 *(int *)(local_2190 + 0x68),local_2174,local_2184);
  }
  else {
    local_2130 = (MemoryObject *)local_2150;
    pCStack_212c = *(CItem **)local_214c;
    while( true ) {
      pMVar11 = local_2130;
      pCStack_2168 = local_214c;
      if ((local_2130 == (MemoryObject *)0x0) || (local_2130 != (MemoryObject *)local_2150)) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (pCStack_212c == pCStack_2168) break;
      if (pMVar11 == (MemoryObject *)0x0) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (pCStack_212c == *(CItem **)(pMVar11 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (*(CItem **)(pCStack_212c + 0x10) == pCVar6) break;
      FUN_004632b0();
    }
    pCStack_2168 = local_214c;
    if ((pMVar11 == (MemoryObject *)0x0) || (pMVar11 != (MemoryObject *)local_2150)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (pCStack_212c == pCStack_2168) {
      CItem::SetTransation(pCVar6);
      if (pCStack_216c != (CItem *)0x0) {
        (*(code *)**(undefined4 **)pCStack_216c)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_2168,0);
      }
      CItem::Copy(pCVar6);
      local_2130 = (MemoryObject *)extraout_EAX_03[1];
      pCVar4 = (CItem *)*extraout_EAX_03;
      local_c = CONCAT31(local_c._1_3_,0xd);
      if (local_2144 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_2144)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x56,local_2140,0);
      }
      local_2140 = (CUser *)local_2130;
      local_2144 = pCVar4;
      if (pCVar4 != (CItem *)0x0) {
        (**(code **)(*(int *)pCVar4 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_2130);
      }
      local_c._0_1_ = 5;
      if (pCStack_216c != (CItem *)0x0) {
        (*(code *)**(undefined4 **)pCStack_216c)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_2168,0);
      }
      if (pCVar4 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CItem::SetTrasactMode(pCVar4,1);
      if (pCVar4 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      *(undefined4 *)(pCVar4 + 0x4c) = 5;
      (**(code **)(*(int *)pCVar6 + 4))(".\\WareHouse.cpp",0x32e,0x19);
      (**(code **)(*(int *)pCVar4 + 4))(".\\WareHouse.cpp",0x32f,0x19);
      pCStack_216c = pCVar4;
      pCStack_2168 = pCVar6;
      FUN_00497160(auStack_20a4,&pCStack_216c);
    }
    iVar9 = CItem::Amount(pCVar6);
    local_2118 = -local_2184;
    local_2130 = (MemoryObject *)CItem::ItemID(pCVar6);
    if (iVar9 < -local_2184) {
      iVar8 = *(int *)(local_2190 + 0x68);
      pwVar16 = L"Warehouse error. (%d)[%d][%d][_]. [%d].";
LAB_004bf2ce:
      FUN_00447150(&DAT_008ff138,2,pwVar16,iVar8,local_2174,local_2184,iVar9);
    }
    else {
      CItem::SetAmount(pCVar6,iVar9 + local_2184);
      iVar8 = CItem::Amount(pCVar6);
      if (iVar8 == 0) {
        CItem::TransactDelete(pCVar6);
      }
      uVar10 = CItem::Amount(pCVar6);
      uVar10 = CItem::ItemID(pCVar6,uVar10);
      pCVar12 = local_2180;
      iVar8 = Assemble(aCStack_2020 + (int)local_2180,0x2000 - (int)local_2180,&DAT_00506ab0,uVar10)
      ;
      if (0 < iVar8) {
        local_2180 = pCVar12 + iVar8;
        local_2164 = local_2164 + 1;
      }
      if ((local_2178 < 1) || (*(int *)(local_2190 + 100) + local_2178 <= local_2104)) {
        local_215d = 1;
        local_2178 = 0;
        iStack_2170 = 0;
        _memset(awStack_2050,0,0x30);
        _memset(awStack_2080,0,0x30);
        pCVar12 = (CUser *)0x0;
        local_2154 = 0;
        uStack_213c = 0;
        pCStack_217c = (CUser *)0x0;
        CUserDb::GetUser(&DAT_01e95a58,&local_2190,*(int *)(local_2190 + 0x68),1);
        local_c = CONCAT31(local_c._1_3_,0xe);
        if (local_2190 != (CUser *)0x0) {
          CUser::GetId(local_2190);
          local_2178 = extraout_EAX_04;
          if (local_2190 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iStack_2170 = FUN_004a01e0();
          if (local_2190 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pwVar16 = (wchar_t *)FUN_004a00a0();
          _wcscpy_s(awStack_2050,0x18,pwVar16);
          if (local_2190 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pwVar16 = (wchar_t *)FUN_004a0140();
          _wcscpy_s(awStack_2080,0x18,pwVar16);
          if (local_2190 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          local_2154 = FUN_004a0640();
          if (local_2190 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          uStack_213c = FUN_004a06e0();
          if (local_2190 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pCVar12 = (CUser *)FUN_004a0780();
          pCStack_217c = pCVar12;
        }
        CSocket::Send(local_2164,local_2188,&DAT_0052c860,0xf,local_2114,local_2164,local_2180,
                      aCStack_2020);
        if (local_2190 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        local_2138 = local_2190;
        if (local_2190 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        local_2188 = local_2190;
        if (local_2190 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        if (local_2190 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        uVar10 = FUN_004a0b40(local_211c,0,0x39,local_2118,awStack_2050,awStack_2080,local_2130);
        uVar10 = FUN_004a0500(uVar10);
        uVar10 = FUN_004a03c0(uVar10);
        uVar10 = FUN_004a0460(uVar10);
        FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,,%s,%s,,,",
                     0x3a0,local_2178,iStack_2170,local_2154,uStack_213c,pCVar12,uVar10);
        pCStack_210c = *(CItem **)local_214c;
        local_2110 = local_2150;
        while( true ) {
          pCVar4 = pCStack_210c;
          pCVar2 = local_2110;
          pCStack_2168 = local_214c;
          if ((local_2110 == (CUser *)0x0) || (local_2110 != local_2150)) {
            FUN_004d7275(0,0,0,0,0);
          }
          if (pCVar4 == pCStack_2168) break;
          if (pCVar2 == (CUser *)0x0) {
            FUN_004d7275(0,0,0,0,0);
          }
          if (pCVar4 == *(CItem **)(pCVar2 + 4)) {
            FUN_004d7275(0,0,0,0,0);
          }
          local_2164 = *(CSocket **)(pCVar4 + 0xc);
          if (pCVar4 == *(CItem **)(pCVar2 + 4)) {
            FUN_004d7275(0,0,0,0,0);
          }
          pCVar4 = *(CItem **)(pCVar4 + 0x10);
          if (*(int *)(local_2164 + 0x4c) == 5) goto switchD_004bfaa6_default;
          switch(*(undefined4 *)(pCVar4 + 0x4c)) {
          case 1:
            pMVar11 = (MemoryObject *)CItem::ItemID(pCVar4);
            if (local_2130 != pMVar11) {
              if (local_2190 == (CUser *)0x0) {
                FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                             "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
                FUN_00430f10(2);
              }
              local_2138 = local_2190;
              if (local_2190 == (CUser *)0x0) {
                FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                             "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
                FUN_00430f10(2);
              }
              local_2188 = local_2190;
              if (local_2190 == (CUser *)0x0) {
                FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                             "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
                FUN_00430f10(2);
              }
              local_2180 = local_2190;
              if (local_2190 == (CUser *)0x0) {
                FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                             "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
                FUN_00430f10(2);
              }
              uVar10 = CItem::ItemID(pCVar4);
              uVar10 = CItem::Amount(pCVar4,awStack_2050,awStack_2080,uVar10);
              iVar8 = CItem::Amount(pCVar4,uVar10);
              iVar9 = CItem::Amount((CItem *)local_2164);
              uVar10 = CItem::ItemType(pCVar4,iVar8 - iVar9);
              uVar10 = CItem::Enchant(pCVar4,uVar10);
              uVar10 = FUN_004a0b40(local_211c,uVar10);
              uVar10 = FUN_004a0500(uVar10);
              uVar10 = FUN_004a03c0(uVar10);
              uVar10 = FUN_004a0460(uVar10);
              pCVar12 = pCStack_217c;
              goto LAB_004c003a;
            }
            if (local_2190 == (CUser *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            local_2138 = local_2190;
            if (local_2190 == (CUser *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            local_2188 = local_2190;
            if (local_2190 == (CUser *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            local_2180 = local_2190;
            if (local_2190 == (CUser *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            iVar8 = CItem::Amount((CItem *)local_2164);
            iVar8 = local_2118 - iVar8;
            uVar10 = CItem::ItemID(pCVar4);
            uVar10 = CItem::Amount(pCVar4,awStack_2050,awStack_2080,uVar10);
            iVar9 = CItem::Amount(pCVar4,uVar10);
            uVar10 = CItem::ItemType(pCVar4,iVar9 + iVar8);
            uVar10 = CItem::Enchant(pCVar4,uVar10);
            uVar10 = FUN_004a0b40(local_211c,uVar10);
            uVar10 = FUN_004a0500(uVar10);
            uVar10 = FUN_004a03c0(uVar10);
            uVar10 = FUN_004a0460(uVar10);
            FUN_00447150(&DAT_008ff138,6,
                         L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,%d,%s,%s,,,%u",0x387,
                         local_2178,iStack_2170,local_2154,uStack_213c,pCStack_217c,uVar10);
            pCVar12 = pCStack_217c;
            break;
          case 2:
            if (local_2190 == (CUser *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            local_2138 = local_2190;
            if (local_2190 == (CUser *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            local_2188 = local_2190;
            if (local_2190 == (CUser *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            local_2180 = local_2190;
            if (local_2190 == (CUser *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            uVar10 = CItem::ItemID(pCVar4);
            uVar10 = CItem::Amount(pCVar4,awStack_2050,awStack_2080,uVar10);
            iVar8 = CItem::Amount(pCVar4,uVar10);
            iVar9 = CItem::Amount((CItem *)local_2164);
            uVar10 = CItem::ItemType(pCVar4,iVar8 - iVar9);
            uVar10 = CItem::Enchant(pCVar4,uVar10);
            uVar10 = FUN_004a0b40(local_211c,uVar10);
            uVar10 = FUN_004a0500(uVar10);
            uVar10 = FUN_004a03c0(uVar10);
            uVar10 = FUN_004a0460(uVar10);
            uVar5 = 0x39f;
            pCVar12 = pCStack_217c;
            goto LAB_004c003f;
          case 3:
          case 4:
            if (local_2190 == (CUser *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            local_2138 = local_2190;
            if (local_2190 == (CUser *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            local_2188 = local_2190;
            if (local_2190 == (CUser *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            local_2180 = local_2190;
            if (local_2190 == (CUser *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            uVar10 = CItem::ItemID(pCVar4);
            iVar8 = CItem::Amount(pCVar4,0,awStack_2050,awStack_2080,uVar10);
            uVar10 = CItem::ItemType(pCVar4,-iVar8);
            uVar10 = CItem::Enchant(pCVar4,uVar10);
            uVar10 = FUN_004a0b40(local_211c,uVar10);
            uVar10 = FUN_004a0500(uVar10);
            uVar10 = FUN_004a03c0(uVar10);
            uVar10 = FUN_004a0460(uVar10);
LAB_004c003a:
            uVar5 = 0x387;
LAB_004c003f:
            FUN_00447150(&DAT_008ff138,6,
                         L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,%d,%s,%s,,,%u",uVar5,
                         local_2178,iStack_2170,local_2154,uStack_213c,pCVar12,uVar10);
          }
switchD_004bfaa6_default:
          pCVar1 = local_2164;
          CItem::CommitTransation(pCVar4);
          (*(code *)**(undefined4 **)pCVar4)(".\\WareHouse.cpp",0x3c1,0x19,0);
          (*(code *)**(undefined4 **)pCVar1)(".\\WareHouse.cpp",0x3c2,0x19,0);
          FUN_004632b0();
        }
        local_c._0_1_ = 5;
        if (local_2190 != (CUser *)0x0) {
          (*(code *)**(undefined4 **)local_2190)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_218c,0);
        }
        goto LAB_004c00d3;
      }
      FUN_00447150(&DAT_008ff138,2,L"Warehouse error. (%d)[%d][%d][_]. over limit. [%d][%d]",
                   *(int *)(local_2190 + 0x68),local_2174,local_2184,
                   *(int *)(local_2190 + 100) + local_2178,local_2104);
      local_2138 = (CUser *)0x1;
    }
  }
LAB_004bf2dd:
  FUN_00447150(&DAT_008ff138,2,L"Warehouse rollback. (%d)",*(int *)(local_2190 + 0x68));
  CSocket::Send();
  pCStack_2134 = *(CItem **)local_214c;
  local_2138 = local_2150;
  while( true ) {
    pCVar4 = pCStack_2134;
    pCVar12 = local_2138;
    pCStack_2168 = local_214c;
    if ((local_2138 == (CUser *)0x0) || (local_2138 != local_2150)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (pCVar4 == pCStack_2168) break;
    if (pCVar12 == (CUser *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (pCVar4 == *(CItem **)(pCVar12 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    puVar3 = *(undefined4 **)(pCVar4 + 0xc);
    if (pCVar4 == *(CItem **)(local_2138 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    pCVar4 = *(CItem **)(pCVar4 + 0x10);
    CItem::CancelTransation(pCVar4);
    (*(code *)**(undefined4 **)pCVar4)(".\\WareHouse.cpp",0x3dc,0x19,0);
    (**(code **)*puVar3)(".\\WareHouse.cpp",0x3dd,0x19,0);
    FUN_004632b0();
  }
LAB_004c00d3:
  local_c = CONCAT31(local_c._1_3_,4);
  FUN_00433860(&pCStack_216c,local_2150,*(undefined4 *)local_214c,local_2150,local_214c);
  if (local_214c != (CItem *)0x0) {
    FUN_0044ab90(local_214c);
  }
  local_214c = (CItem *)0x0;
  local_2148 = 0;
  local_c._0_1_ = 3;
  if (local_2144 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_2144)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_2140,0);
  }
  local_c._0_1_ = 2;
  if (local_2128 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_2128)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_2124,0);
  }
  local_c = CONCAT31(local_c._1_3_,1);
  if (local_215c != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_215c)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_2158,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_20c8 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_20c8 + 8) * 4) + -1;
  ExceptionList = pvStack_14;
  FUN_004d7999();
  return;
}

