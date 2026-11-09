// bool CWareHouse::GetPackage(CSocket* pSocket, const unsigned char* packet, CWareHouse * pWarehouseFrom) @ 0x4cdbc0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::GetPackage(CSocket* pSocket, const unsigned char* packet, CWareHouse *
   pWarehouseFrom) */

void __thiscall
CWareHouse::GetPackage(CWareHouse *this,CSocket *param_2,undefined4 param_3,int *param_4)

{
  short *psVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  CWareHouse *pCVar5;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  wchar_t *pwVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined4 *extraout_EAX_01;
  undefined4 uVar9;
  CItem *pCVar10;
  int iVar11;
  int iVar12;
  undefined4 extraout_EAX_02;
  uint uVar13;
  CItem *pCVar14;
  undefined4 extraout_EAX_03;
  int *piVar15;
  undefined4 *extraout_EAX_04;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  CItem *local_21fc;
  undefined4 local_21f8;
  uint local_21f4;
  CUser *local_21f0;
  undefined4 uStack_21ec;
  undefined1 local_21e5;
  undefined1 *puStack_21e4;
  undefined4 *puStack_21e0;
  undefined1 local_21dc [4];
  undefined4 *local_21d8;
  undefined4 local_21d4;
  CItem *local_21d0;
  int *local_21cc;
  int local_21c8;
  int *local_21c4;
  CItem *local_21c0;
  undefined4 local_21bc;
  CItem *pCStack_21b8;
  CItem *pCStack_21b4;
  int *piStack_21b0;
  undefined4 local_21ac;
  int local_21a8;
  int local_21a4;
  int local_21a0;
  undefined1 auStack_219c [4];
  undefined4 *puStack_2198;
  CSocket *local_2194;
  undefined4 local_2190;
  CWareHouse *local_218c;
  undefined4 local_2188;
  undefined4 local_2184;
  undefined4 local_2180;
  undefined4 local_217c;
  undefined4 local_2178;
  undefined4 local_2174;
  undefined4 local_2170;
  undefined4 local_216c;
  undefined4 local_2168;
  undefined4 local_2164;
  int local_2160;
  CSocket *local_215c;
  int iStack_2158;
  int local_2154;
  int local_2150;
  undefined4 *local_214c;
  undefined4 uStack_2148;
  undefined4 local_2144;
  undefined4 *puStack_2140;
  undefined4 uStack_213c;
  undefined4 *local_2138;
  undefined4 uStack_2134;
  undefined4 *puStack_2130;
  undefined4 uStack_212c;
  undefined4 local_2128;
  undefined4 *puStack_2124;
  undefined4 uStack_2120;
  undefined4 *puStack_211c;
  undefined4 uStack_2118;
  int local_2114;
  undefined4 *puStack_2110;
  undefined4 uStack_210c;
  undefined4 *puStack_2108;
  undefined4 uStack_2104;
  CItem *pCStack_2100;
  CItem *pCStack_20fc;
  CItem *pCStack_20f8;
  CItem *pCStack_20f4;
  undefined1 auStack_20f0 [8];
  undefined1 auStack_20e8 [8];
  undefined1 auStack_20e0 [12];
  undefined1 auStack_20d4 [12];
  undefined1 auStack_20c8 [12];
  wchar_t local_20bc;
  undefined1 local_20ba [50];
  wchar_t local_2088;
  undefined1 local_2086 [50];
  wchar_t local_2054;
  undefined1 local_2052 [50];
  undefined1 auStack_2020 [8196];
  uint local_1c;
  CWareHouse *pCStack_18;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fe423;
  pvStack_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  local_215c = param_2;
  local_21c4 = param_4;
  ExceptionList = &pvStack_14;
  local_218c = this;
  pCStack_18 = this;
  if ((DAT_01f4dd20 & 1) == 0) {
    DAT_01f4dd20 = DAT_01f4dd20 | 1;
    local_c = 0;
    ExceptionList = &pvStack_14;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dd1c = extraout_EAX;
  }
  local_2114 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar12 = *(int *)(local_2114 + 8);
  iVar11 = *(int *)(&DAT_008ea678 + iVar12 * 4);
  *(int *)(&DAT_008ea678 + iVar12 * 4) = iVar11 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar12 * 1000 + iVar11) * 4) = &PTR_DAT_00543720;
  local_21ac = 0;
  local_21f4 = 0;
  local_2154 = 0;
  local_21e5 = 0;
  local_2194 = (CSocket *)0xfffffffe;
  local_21a0 = 0;
  local_2160 = 0;
  local_21a4 = 0;
  local_21fc = (CItem *)0x0;
  local_21f8 = 0;
  local_21c0 = (CItem *)0x0;
  local_21bc = 0;
  local_21d0 = (CItem *)0x0;
  local_21cc = (int *)0x0;
  local_c = 4;
  local_21a8 = 0;
  local_2144 = 0;
  local_2164 = 0;
  local_2128 = 0;
  local_21c8 = 0;
  local_2168 = Disassemble(param_3,"ddddd",&local_2144,&local_2164,&local_2128,&local_21c8,
                           &local_2160);
  local_21d8 = (undefined4 *)FUN_00490ab0();
  *(undefined1 *)((int)local_21d8 + 0x15) = 1;
  local_21d8[1] = local_21d8;
  *local_21d8 = local_21d8;
  local_21d8[2] = local_21d8;
  local_21d4 = 0;
  local_c._0_1_ = 5;
  local_2180 = 0;
  local_216c = 0;
  local_2188 = 0;
  local_2190 = 0;
  local_2170 = 0;
  local_2178 = 0;
  local_2088 = L'\0';
  _memset(local_2086,0,0x30);
  local_20bc = L'\0';
  _memset(local_20ba,0,0x30);
  local_2174 = 0;
  local_217c = 0;
  local_2184 = 0;
  CUserDb::GetUser(&DAT_01e95a58,&local_21f0,param_4[0x1a],1);
  local_c._0_1_ = 6;
  if (local_21f0 != (CUser *)0x0) {
    CUser::GetId(local_21f0);
    local_2180 = extraout_EAX_00;
    if (local_21f0 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_216c = FUN_004a01e0();
    if (local_21f0 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pwVar6 = (wchar_t *)FUN_004a00a0();
    _wcscpy_s(&local_2088,0x19,pwVar6);
    if (local_21f0 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    psVar7 = (short *)FUN_004a00a0();
    psVar1 = psVar7 + 1;
    do {
      sVar2 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar2 != 0);
    *(undefined2 *)(local_20ba + ((int)psVar7 - (int)psVar1 >> 1) * 2 + 0x32) = 0;
    if (local_21f0 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pwVar6 = (wchar_t *)FUN_004a0140();
    _wcscpy_s(&local_20bc,0x19,pwVar6);
    if (local_21f0 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    psVar7 = (short *)FUN_004a0140();
    psVar1 = psVar7 + 1;
    do {
      sVar2 = *psVar7;
      psVar7 = psVar7 + 1;
    } while (sVar2 != 0);
    *(undefined2 *)(auStack_20c8 + ((int)psVar7 - (int)psVar1 >> 1) * 2 + 0xc) = 0;
    if (local_21f0 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_2188 = FUN_004a0460();
    if (local_21f0 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_2190 = FUN_004a03c0();
    if (local_21f0 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_2170 = FUN_004a0500();
    if (local_21f0 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_2178 = FUN_004a0b40();
    if (local_21f0 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_2174 = FUN_004a0640();
    if (local_21f0 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_217c = FUN_004a06e0();
    if (local_21f0 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_2184 = FUN_004a0780();
  }
  CUserDb::GetUser(&DAT_01e95a58,&local_214c,*(undefined4 *)(local_218c + 0x68),1);
  local_c._0_1_ = 7;
  local_2054 = L'\0';
  _memset(local_2052,0,0x30);
  if (local_214c != (undefined4 *)0x0) {
    pwVar6 = (wchar_t *)FUN_004a00a0();
    _wcscpy_s(&local_2054,0x19,pwVar6);
  }
  if (0 < local_21c8) {
    local_2150 = 0;
    if (0 < local_2160 + -1) {
      do {
        local_2168 = Disassemble(local_2168,&PTR_DAT_005063ac,&local_21ac,&local_21f4,&local_2154);
        puVar8 = (undefined4 *)(**(code **)(*local_21c4 + 0x40))(&local_2138,local_21ac);
        uVar9 = puVar8[1];
        pCVar10 = (CItem *)*puVar8;
        local_c = CONCAT31(local_c._1_3_,8);
        if (local_21fc != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_21fc)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x56,local_21f8,0);
        }
        if (pCVar10 != (CItem *)0x0) {
          (**(code **)(*(int *)pCVar10 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uVar9);
        }
        local_c._0_1_ = 7;
        if (local_2138 != (undefined4 *)0x0) {
          (**(code **)*local_2138)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2134,0);
          local_2138 = (undefined4 *)0x0;
        }
        local_21fc = pCVar10;
        local_21f8 = uVar9;
        if (pCVar10 == (CItem *)0x0) goto LAB_004cecb7;
        CItem::SetTransation(pCVar10);
        if (puStack_2108 != (undefined4 *)0x0) {
          (**(code **)*puStack_2108)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2104,0);
          puStack_2108 = (undefined4 *)0x0;
        }
        CItem::Copy(pCVar10);
        piStack_21b0 = (int *)extraout_EAX_01[1];
        pCVar14 = (CItem *)*extraout_EAX_01;
        local_c = CONCAT31(local_c._1_3_,9);
        if (local_21d0 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_21d0)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x56,local_21cc,0);
        }
        local_21cc = piStack_21b0;
        local_21d0 = pCVar14;
        if (pCVar14 != (CItem *)0x0) {
          (**(code **)(*(int *)pCVar14 + 4))
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,piStack_21b0);
        }
        local_c._0_1_ = 7;
        if (puStack_2130 != (undefined4 *)0x0) {
          (**(code **)*puStack_2130)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_212c,0);
          puStack_2130 = (undefined4 *)0x0;
        }
        if (pCVar14 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        CItem::SetTrasactMode(pCVar14,1);
        (**(code **)(*(int *)pCVar10 + 4))(".\\WareHouse.cpp",0x19f8,0x19);
        if (pCVar14 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        (**(code **)(*(int *)pCVar14 + 4))(".\\WareHouse.cpp",0x19f9,0x19);
        pCStack_2100 = pCVar14;
        pCStack_20fc = pCVar10;
        FUN_00497160(auStack_20c8,&pCStack_2100);
        piStack_21b0 = (int *)CItem::Amount(pCVar10);
        pCVar5 = local_218c;
        if ((int)piStack_21b0 < (int)local_21f4) goto LAB_004cecb7;
        if ((local_2154 == 2) || (local_2154 == 3)) {
          iStack_2158 = (int)piStack_21b0 - local_21f4;
          puStack_21e4 = *(undefined1 **)local_218c;
          uVar9 = CItem::ItemType(pCVar10,local_21c8);
          uVar9 = (**(code **)(puStack_21e4 + 0x3c))(&puStack_2124,uVar9);
          local_c._0_1_ = 10;
          FUN_00443900(uVar9);
          local_c._0_1_ = 7;
          if (puStack_2124 != (undefined4 *)0x0) {
            (**(code **)*puStack_2124)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2120,0);
            puStack_2124 = (undefined4 *)0x0;
          }
          pCVar10 = local_21c0;
          if (local_21c0 == (CItem *)0x0) {
            local_21a8 = local_21a8 + 1;
            if (piStack_21b0 == (int *)local_21f4) {
              uVar9 = FUN_004b16f0();
              pCVar10 = (CItem *)FUN_004064f0(uVar9);
              CItem::SetWarehouse(pCVar10);
              uVar9 = *(undefined4 *)(pCVar5 + 0x68);
              iVar11 = FUN_004064f0();
              iVar12 = local_21c8;
              *(undefined4 *)(iVar11 + 0x1c) = uVar9;
              iVar11 = FUN_004064f0();
              *(int *)(iVar11 + 0x34) = iVar12;
              iVar12 = FUN_004064f0();
              *(undefined4 *)(iVar12 + 0x4c) = 3;
              iVar12 = FUN_004064f0();
              *(uint *)(iVar12 + 0x54) = local_21f4;
              goto LAB_004ce95e;
            }
            iVar12 = iStack_2158;
            pCVar10 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar10,iVar12);
            uVar22 = 0;
            uVar21 = 0;
            uVar20 = 0;
            uVar19 = 0;
            uVar18 = 0;
            uVar17 = 0;
            uVar16 = 0;
            pCVar10 = (CItem *)FUN_004064f0(0,0,0,0,0,0,0);
            uVar9 = CItem::ItemType(pCVar10);
            uVar9 = FUN_004b1f10(&puStack_2140,*(undefined4 *)(pCVar5 + 0x68),uVar9,uVar16,uVar17,
                                 uVar18,uVar19,uVar20,uVar21,uVar22);
            local_c._0_1_ = 0xc;
            FUN_00443900(uVar9);
            local_c._0_1_ = 7;
            if (puStack_2140 != (undefined4 *)0x0) {
              (**(code **)*puStack_2140)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_213c,0)
              ;
              puStack_2140 = (undefined4 *)0x0;
            }
            pCVar10 = local_21c0;
            if (local_21c0 == (CItem *)0x0) goto LAB_004cecb7;
            uVar9 = FUN_004b16f0();
            pCVar14 = (CItem *)FUN_004064f0(uVar9);
            uVar9 = CItem::Wished(pCVar14);
            pCVar14 = (CItem *)FUN_004064f0(uVar9);
            uVar9 = CItem::Ident(pCVar14);
            pCVar14 = (CItem *)FUN_004064f0(uVar9);
            uVar9 = CItem::Bless(pCVar14);
            pCVar14 = (CItem *)FUN_004064f0(uVar9);
            uVar9 = CItem::Damaged(pCVar14);
            pCVar14 = (CItem *)FUN_004064f0(uVar9);
            uVar9 = CItem::Enchant(pCVar14);
            pCVar14 = (CItem *)FUN_004064f0(local_21f4,uVar9);
            uVar9 = CItem::ItemType(pCVar14);
            pCVar14 = (CItem *)FUN_004064f0(auStack_20f0,*(undefined4 *)(pCVar5 + 0x68),uVar9);
            CItem::Set(pCVar14);
            FUN_004072b0();
            pCVar14 = (CItem *)FUN_004064f0(auStack_20e8);
            CItem::SetTransation(pCVar14);
            FUN_004072b0();
            pCVar14 = (CItem *)FUN_004064f0(auStack_219c);
            CItem::Copy(pCVar14);
            local_c._0_1_ = 0xd;
            FUN_00443900(extraout_EAX_03);
            local_c._0_1_ = 7;
            FUN_004072b0();
            uVar9 = 2;
            pCVar14 = (CItem *)FUN_004064f0(2);
            CItem::SetTrasactMode(pCVar14,uVar9);
            iVar12 = local_21c8;
            iVar11 = FUN_004064f0();
            *(int *)(iVar11 + 0x34) = iVar12;
            piVar15 = (int *)FUN_004064f0();
            (**(code **)(*piVar15 + 4))(".\\WareHouse.cpp",0x1a43,0x19);
            piVar15 = (int *)FUN_004064f0();
            (**(code **)(*piVar15 + 4))(".\\WareHouse.cpp",0x1a44,0x19);
            pCStack_21b8 = local_21d0;
            pCStack_21b4 = pCVar10;
            FUN_00497160(auStack_20e0,&pCStack_21b8);
          }
          else {
            CItem::SetTransation(local_21c0);
            if (puStack_2110 != (undefined4 *)0x0) {
              (**(code **)*puStack_2110)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_210c,0)
              ;
              puStack_2110 = (undefined4 *)0x0;
            }
            CItem::Copy(pCVar10);
            local_c._0_1_ = 0xb;
            FUN_00443900(extraout_EAX_02);
            local_c._0_1_ = 7;
            if (puStack_211c != (undefined4 *)0x0) {
              (**(code **)*puStack_211c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2118,0)
              ;
              puStack_211c = (undefined4 *)0x0;
            }
            pCVar14 = local_21d0;
            if (local_21d0 == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            CItem::SetTrasactMode(pCVar14,1);
            (**(code **)(*(int *)pCVar10 + 4))(".\\WareHouse.cpp",0x1a0f,0x19);
            if (pCVar14 == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            (**(code **)(*(int *)pCVar14 + 4))(".\\WareHouse.cpp",0x1a10,0x19);
            pCStack_20f8 = pCVar14;
            pCStack_20f4 = pCVar10;
            FUN_00497160(auStack_20d4,&pCStack_20f8);
            uVar13 = CItem::Amount(pCVar10);
            if ((((int)uVar13 >> 0x1f) + ((int)local_21f4 >> 0x1f) + (uint)CARRY4(uVar13,local_21f4)
                 != 0) || (0x7fffffff < uVar13 + local_21f4)) goto LAB_004cee12;
            iVar12 = iStack_2158;
            pCVar10 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar10,iVar12);
            pCVar10 = (CItem *)FUN_004064f0();
            iVar12 = CItem::Amount(pCVar10);
            iVar12 = iVar12 + local_21f4;
            pCVar10 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar10,iVar12);
            if (piStack_21b0 == (int *)local_21f4) {
              pCVar10 = (CItem *)FUN_004064f0();
              CItem::TransactDelete(pCVar10);
            }
          }
          iVar12 = FUN_004064f0();
          *(undefined4 *)(iVar12 + 0x4c) = 1;
          iVar12 = FUN_004064f0();
          *(uint *)(iVar12 + 0x54) = local_21f4;
          iVar12 = FUN_004064f0();
          *(undefined4 *)(iVar12 + 0x4c) = 2;
        }
        else {
          local_21a8 = local_21a8 + 1;
          uVar9 = FUN_004b16f0();
          pCVar10 = (CItem *)FUN_004064f0(uVar9);
          CItem::SetWarehouse(pCVar10);
          uVar9 = *(undefined4 *)(pCVar5 + 0x68);
          iVar11 = FUN_004064f0();
          iVar12 = local_21c8;
          *(undefined4 *)(iVar11 + 0x1c) = uVar9;
          iVar11 = FUN_004064f0();
          *(int *)(iVar11 + 0x34) = iVar12;
          iVar12 = FUN_004064f0();
          *(undefined4 *)(iVar12 + 0x4c) = 4;
          iVar12 = FUN_004064f0();
          *(uint *)(iVar12 + 0x54) = local_21f4;
        }
LAB_004ce95e:
        iVar12 = local_21a4;
        iVar11 = Assemble(auStack_2020 + local_21a4,0x2000 - local_21a4,&DAT_00506ab0,local_21ac,
                          local_21f4);
        if (0 < iVar11) {
          local_21a4 = iVar12 + iVar11;
          local_21a0 = local_21a0 + 1;
        }
        local_2150 = local_2150 + 1;
      } while (local_2150 < local_2160 + -1);
    }
    Disassemble(local_2168,&DAT_00506ab0,&local_21ac,&local_21f4);
    puVar8 = (undefined4 *)(**(code **)(*local_21c4 + 0x40))(&pCStack_21b8,local_21ac);
    uVar9 = puVar8[1];
    pCVar10 = (CItem *)*puVar8;
    local_c = CONCAT31(local_c._1_3_,0xe);
    if (local_21fc != (CItem *)0x0) {
      (*(code *)**(undefined4 **)local_21fc)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x56,local_21f8,0);
    }
    if (pCVar10 != (CItem *)0x0) {
      (**(code **)(*(int *)pCVar10 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uVar9);
    }
    local_c._0_1_ = 7;
    if (pCStack_21b8 != (CItem *)0x0) {
      (*(code *)**(undefined4 **)pCStack_21b8)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_21b4,0);
    }
    local_21fc = pCVar10;
    local_21f8 = uVar9;
    if (pCVar10 != (CItem *)0x0) {
      puStack_21e0 = (undefined4 *)*local_21d8;
      puStack_21e4 = local_21dc;
      while( true ) {
        puVar4 = puStack_21e4;
        puStack_2198 = local_21d8;
        if ((puStack_21e4 == (undefined1 *)0x0) || (puStack_21e4 != local_21dc)) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (puStack_21e0 == puStack_2198) break;
        if (puVar4 == (undefined1 *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (puStack_21e0 == *(undefined4 **)(puVar4 + 4)) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((CItem *)puStack_21e0[4] == pCVar10) break;
        FUN_004632b0();
      }
      puStack_2198 = local_21d8;
      if ((puVar4 == (undefined1 *)0x0) || (puVar4 != local_21dc)) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (puStack_21e0 == puStack_2198) {
        CItem::SetTransation(pCVar10);
        if (pCStack_21b8 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)pCStack_21b8)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_21b4,0);
        }
        CItem::Copy(pCVar10);
        local_21c4 = (int *)extraout_EAX_04[1];
        pCVar14 = (CItem *)*extraout_EAX_04;
        local_c = CONCAT31(local_c._1_3_,0xf);
        if (local_21d0 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_21d0)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x56,local_21cc,0);
        }
        local_21cc = local_21c4;
        local_21d0 = pCVar14;
        if (pCVar14 != (CItem *)0x0) {
          (**(code **)(*(int *)pCVar14 + 4))
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_21c4);
        }
        local_c._0_1_ = 7;
        if (pCStack_21b8 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)pCStack_21b8)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_21b4,0);
        }
        if (pCVar14 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        CItem::SetTrasactMode(pCVar14,1);
        (**(code **)(*(int *)pCVar10 + 4))(".\\WareHouse.cpp",0x1a78,0x19);
        if (pCVar14 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        (**(code **)(*(int *)pCVar14 + 4))(".\\WareHouse.cpp",0x1a79,0x19);
        pCStack_21b8 = pCVar14;
        pCStack_21b4 = pCVar10;
        FUN_00497160(auStack_20e0,&pCStack_21b8);
      }
      pCVar14 = local_21d0;
      if (local_21d0 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      *(undefined4 *)(pCVar14 + 0x4c) = 5;
      iVar12 = CItem::Amount(pCVar10);
      if (iVar12 < (int)local_21f4) {
        local_2194 = (CSocket *)0xffffffff;
      }
      else {
        CItem::SetAmount(pCVar10,iVar12 - local_21f4);
        iVar12 = CItem::Amount(pCVar10);
        if (iVar12 == 0) {
          CItem::TransactDelete(pCVar10);
        }
        uVar9 = CItem::ItemID(pCVar10,local_21f4);
        iVar12 = local_21a4;
        iVar11 = Assemble(auStack_2020 + local_21a4,0x2000 - local_21a4,&DAT_00506ab0,uVar9);
        if (0 < iVar11) {
          local_21a4 = iVar12 + iVar11;
          local_21a0 = local_21a0 + 1;
        }
        if (*(int *)(local_218c + 100) + local_21a8 < 0xc9) {
          uVar9 = *(undefined4 *)(pCVar10 + 0x28);
          local_21e5 = 1;
          uVar16 = CItem::Amount(pCVar10,&local_2088,&local_20bc,local_21ac);
          uVar16 = CItem::ItemType(pCVar10,local_21f4,uVar16);
          FUN_00447150(&DAT_008ff138,6,
                       L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,,,%d,%d,%d,%d,%s,%s,,,%d",0x3b3,
                       local_2180,local_216c,local_2174,local_217c,local_2184,local_2188,local_2190,
                       local_2170,local_2178,uVar9,uVar16);
          CSocket::Send(local_215c,local_215c,&DAT_0052c860,0x90,local_2164,local_21a0,local_21a4,
                        auStack_2020);
          puStack_21e0 = (undefined4 *)*local_21d8;
          puStack_21e4 = local_21dc;
          while( true ) {
            puVar8 = puStack_21e0;
            puVar4 = puStack_21e4;
            puStack_2198 = local_21d8;
            if ((puStack_21e4 == (undefined1 *)0x0) || (puStack_21e4 != local_21dc)) {
              FUN_004d7275(0,0,0,0,0);
            }
            if (puVar8 == puStack_2198) break;
            if (puVar4 == (undefined1 *)0x0) {
              FUN_004d7275(0,0,0,0,0);
            }
            if (puVar8 == *(undefined4 **)(puVar4 + 4)) {
              FUN_004d7275(0,0,0,0,0);
            }
            piVar15 = (int *)puVar8[3];
            local_21c4 = piVar15;
            if (puStack_21e0 == *(undefined4 **)(puVar4 + 4)) {
              FUN_004d7275(0,0,0,0,0);
            }
            pCVar10 = (CItem *)puStack_21e0[4];
            if (*(int *)(pCVar10 + 0x4c) == 1) {
              uVar9 = *(undefined4 *)(pCVar10 + 0x28);
              uVar16 = CItem::ItemID(pCVar10);
              uVar16 = CItem::Amount(pCVar10,&local_2088,&local_20bc,uVar16);
              uVar16 = CItem::ItemType(pCVar10,*(undefined4 *)(pCVar10 + 0x54),uVar16);
LAB_004cf094:
              FUN_00447150(&DAT_008ff138,6,
                           L"%d,%u,%u,,,%d,%d,%d,%s,,,%d,%d,%d,%d,%d,,%d,%d,%d,%d,%s,%s,,,%d",0x3b2,
                           local_2180,local_216c,local_2174,local_217c,local_2184,&local_2054,
                           local_2188,local_2190,local_2170,local_2178,local_21c8,uVar9,uVar16);
              piVar15 = local_21c4;
            }
            else if (*(int *)(pCVar10 + 0x4c) - 3U < 2) {
              uVar9 = *(undefined4 *)(pCVar10 + 0x28);
              uVar16 = CItem::ItemID(pCVar10);
              uVar16 = CItem::ItemType(pCVar10,*(undefined4 *)(pCVar10 + 0x54),0,&local_2088,
                                       &local_20bc,uVar16);
              goto LAB_004cf094;
            }
            CItem::CommitTransation(pCVar10);
            (*(code *)**(undefined4 **)pCVar10)(".\\WareHouse.cpp",0x1ad5,0x19,0);
            (**(code **)*piVar15)(".\\WareHouse.cpp",0x1ad6,0x19,0);
            FUN_004632b0();
          }
          goto LAB_004cf0fe;
        }
LAB_004cee12:
        local_2194 = (CSocket *)0xfffffffc;
      }
    }
  }
LAB_004cecb7:
  CSocket::Send(local_2194,local_215c,&PTR_DAT_00505a40,0x90,local_2164,local_2194);
  puStack_21e0 = (undefined4 *)*local_21d8;
  puStack_21e4 = local_21dc;
  while( true ) {
    puVar8 = puStack_21e0;
    puVar4 = puStack_21e4;
    puStack_2198 = local_21d8;
    if ((puStack_21e4 == (undefined1 *)0x0) || (puStack_21e4 != local_21dc)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (puVar8 == puStack_2198) break;
    if (puVar4 == (undefined1 *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (puVar8 == *(undefined4 **)(puVar4 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    puVar3 = (undefined4 *)puVar8[3];
    if (puVar8 == *(undefined4 **)(puStack_21e4 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    pCVar10 = (CItem *)puVar8[4];
    CItem::CancelTransation(pCVar10);
    (*(code *)**(undefined4 **)pCVar10)(".\\WareHouse.cpp",0x1ae3,0x19,0);
    (**(code **)*puVar3)(".\\WareHouse.cpp",0x1ae4,0x19,0);
    FUN_004632b0();
  }
LAB_004cf0fe:
  local_c._0_1_ = 6;
  if (local_214c != (undefined4 *)0x0) {
    (**(code **)*local_214c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2148,0);
    local_214c = (undefined4 *)0x0;
  }
  local_c._0_1_ = 5;
  if (local_21f0 != (CUser *)0x0) {
    (*(code *)**(undefined4 **)local_21f0)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_21ec,0);
    local_21f0 = (CUser *)0x0;
  }
  local_c = CONCAT31(local_c._1_3_,4);
  FUN_00433860(auStack_219c,local_21dc,*local_21d8,local_21dc,local_21d8);
  if (local_21d8 != (undefined4 *)0x0) {
    FUN_0044ab90(local_21d8);
  }
  local_21d8 = (undefined4 *)0x0;
  local_21d4 = 0;
  local_c._0_1_ = 3;
  if (local_21d0 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_21d0)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_21cc,0);
  }
  local_c._0_1_ = 2;
  if (local_21c0 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_21c0)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_21bc,0);
  }
  local_c = CONCAT31(local_c._1_3_,1);
  if (local_21fc != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_21fc)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_21f8,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_2114 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_2114 + 8) * 4) + -1;
  ExceptionList = pvStack_14;
  FUN_004d7999();
  return;
}

