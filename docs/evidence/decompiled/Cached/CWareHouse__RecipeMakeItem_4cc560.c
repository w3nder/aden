// CWareHouse::RecipeMakeItem(CSocket* pSocket, const unsigned char* packet) @ 0x4cc560 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x004cd650) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWareHouse::RecipeMakeItem(CSocket* pSocket, const unsigned char* packet) */

void __thiscall CWareHouse::RecipeMakeItem(CWareHouse *this,CSocket *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  CWareHouse *pCVar2;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  wchar_t *pwVar3;
  undefined4 *puVar4;
  undefined4 *extraout_EAX_01;
  int iVar5;
  undefined4 extraout_EAX_02;
  undefined4 *extraout_EAX_03;
  undefined4 *extraout_EAX_04;
  undefined4 uVar6;
  CItem *pCVar7;
  undefined4 uVar8;
  CItem *pCVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_21a8 [4];
  int local_21a4;
  CItem *local_21a0;
  undefined4 *local_219c;
  int local_2198;
  CUser *local_2194;
  undefined4 uStack_2190;
  CItem *local_218c;
  undefined4 local_2188;
  undefined4 local_2184;
  undefined4 local_2180;
  undefined4 local_217c;
  undefined4 local_2178;
  undefined4 local_2174;
  undefined4 local_2170;
  undefined4 local_216c;
  int local_2168;
  undefined4 local_2164;
  undefined4 local_2160;
  undefined4 local_215c;
  undefined1 local_2158 [4];
  undefined4 *local_2154;
  undefined4 local_2150;
  CWareHouse *local_214c;
  int local_2148;
  undefined4 local_2144;
  int local_2140;
  undefined4 local_213c;
  int local_2138;
  undefined4 local_2134;
  undefined4 local_2130;
  CSocket *local_212c;
  undefined4 local_2128;
  undefined4 *local_2124;
  undefined4 uStack_2120;
  undefined4 *puStack_211c;
  undefined4 uStack_2118;
  int local_2114;
  undefined4 *puStack_2110;
  undefined4 uStack_210c;
  undefined4 *local_2108;
  undefined4 local_2104;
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
  undefined4 *local_20d8;
  undefined4 uStack_20d4;
  undefined4 *puStack_20d0;
  undefined4 uStack_20cc;
  undefined4 *local_20c8;
  undefined4 uStack_20c4;
  CItem *pCStack_20c0;
  CItem *pCStack_20bc;
  CItem *pCStack_20b8;
  CItem *pCStack_20b4;
  CItem *pCStack_20b0;
  CItem *pCStack_20ac;
  CItem *pCStack_20a8;
  CItem *pCStack_20a4;
  undefined1 auStack_20a0 [12];
  undefined1 auStack_2094 [12];
  undefined1 auStack_2088 [12];
  undefined1 auStack_207c [12];
  wchar_t local_2070 [24];
  wchar_t local_2040 [24];
  undefined1 auStack_2010 [8188];
  undefined1 uStack_14;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fe35d;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_21a8;
  local_212c = param_2;
  ExceptionList = &pvStack_c;
  local_214c = this;
  if ((DAT_01f4dd18 & 1) == 0) {
    DAT_01f4dd18 = DAT_01f4dd18 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dd14 = extraout_EAX;
  }
  local_2114 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(local_2114 + 8);
  iVar12 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar12 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar5 * 1000 + iVar12) * 4) =
       L"CWareHouse::RecipeMakeItem(CSocket* pSocket, const unsigned char* packet)";
  local_4 = 1;
  local_2168 = 0;
  local_2164 = 0;
  local_21a4 = 0;
  local_2198 = 0;
  local_2144 = 0;
  local_2148 = 0;
  local_2140 = 0;
  local_2138 = 0;
  local_2180 = 0;
  local_2184 = 0;
  _memset(local_2040,0,0x30);
  _memset(local_2070,0,0x30);
  uVar8 = 0;
  local_2170 = 0;
  local_2160 = 0;
  local_215c = 0;
  local_2174 = 0;
  local_217c = 0;
  local_2178 = 0;
  local_216c = 0;
  local_2154 = (undefined4 *)FUN_00490ab0();
  *(undefined1 *)((int)local_2154 + 0x15) = 1;
  local_2154[1] = local_2154;
  *local_2154 = local_2154;
  local_2154[2] = local_2154;
  local_2150 = 0;
  local_4._0_1_ = 2;
  local_213c = 0;
  local_2134 = 0;
  local_2130 = 0xffffffff;
  CUserDb::GetUser(&DAT_01e95a58,&local_2194,*(undefined4 *)(this + 0x68),1);
  local_4 = CONCAT31(local_4._1_3_,3);
  if (local_2194 != (CUser *)0x0) {
    local_2174 = FUN_004a0460();
    if (local_2194 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_217c = FUN_004a03c0();
    if (local_2194 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_2178 = FUN_004a0500();
    if (local_2194 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_216c = FUN_004a0b40();
    if (local_2194 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CUser::GetId(local_2194);
    local_2180 = extraout_EAX_00;
    if (local_2194 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_2184 = FUN_004a01e0();
    if (local_2194 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pwVar3 = (wchar_t *)FUN_004a00a0();
    _wcscpy_s(local_2040,0x18,pwVar3);
    if (local_2194 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pwVar3 = (wchar_t *)FUN_004a0140();
    _wcscpy_s(local_2070,0x18,pwVar3);
    if (local_2194 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_2170 = FUN_004a0640();
    if (local_2194 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_2160 = FUN_004a06e0();
    if (local_2194 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    uVar8 = FUN_004a0780();
    local_215c = uVar8;
  }
  local_2128 = Disassemble(param_3,&DAT_005280cc,&local_213c,&local_2134,&local_2130,&local_2168);
  if (local_2168 == 0) {
LAB_004cd550:
    local_219c = (undefined4 *)*local_2154;
    local_21a0 = (CItem *)local_2158;
    while( true ) {
      puVar1 = local_2154;
      puVar4 = local_219c;
      pCVar7 = local_21a0;
      if ((local_21a0 == (CItem *)0x0) || (local_21a0 != (CItem *)local_2158)) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (puVar4 == puVar1) break;
      if (pCVar7 == (CItem *)0x0) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (puVar4 == *(undefined4 **)(pCVar7 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      puVar1 = (undefined4 *)puVar4[3];
      if (puVar4 == *(undefined4 **)(pCVar7 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      pCVar7 = (CItem *)puVar4[4];
      CItem::CancelTransation(pCVar7);
      (**(code **)*puVar1)(".\\WareHouse.cpp",0x185d,0x19,0);
      (*(code *)**(undefined4 **)pCVar7)(".\\WareHouse.cpp",0x185e,0x19,0);
      FUN_004632b0();
    }
    CSocket::Send(local_212c,local_212c,"cdddd",0x87,local_213c,local_2134,local_2130,0);
  }
  else {
    do {
      local_2168 = local_2168 + -1;
      local_2128 = Disassemble(local_2128,"ddddd",&local_2164,&local_21a4,&local_2148,&local_2198,
                               &local_2144);
      pCVar2 = local_214c;
      FUN_00447150(&DAT_008ff138,3,L"request RecipeMakeItem item char[%d] item[%d][%d][%d][%d][%d]",
                   *(int *)(local_214c + 0x68),local_2164,local_21a4,local_2148,local_2198,
                   local_2144);
      local_218c = (CItem *)0x0;
      local_2188 = 0;
      local_21a0 = (CItem *)0x0;
      local_219c = (undefined4 *)0x0;
      local_4._0_1_ = 5;
      if (local_2198 != 0) {
        puVar4 = (undefined4 *)(**(code **)(*(int *)pCVar2 + 0x40))(&local_2124,local_2198);
        pCVar7 = (CItem *)*puVar4;
        local_2188 = puVar4[1];
        local_4._0_1_ = 6;
        local_218c = pCVar7;
        if (pCVar7 != (CItem *)0x0) {
          (**(code **)(*(int *)pCVar7 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_2188)
          ;
        }
        local_4._0_1_ = 5;
        if (local_2124 != (undefined4 *)0x0) {
          (**(code **)*local_2124)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2120,0);
          local_2124 = (undefined4 *)0x0;
        }
        if (pCVar7 == (CItem *)0x0) {
          FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00543438,local_2198,*(int *)(pCVar2 + 0x68));
        }
        else {
          CItem::SetTransation(pCVar7);
          if (puStack_20d0 != (undefined4 *)0x0) {
            (**(code **)*puStack_20d0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20cc,0);
            puStack_20d0 = (undefined4 *)0x0;
          }
          CItem::Copy(pCVar7);
          pCVar9 = (CItem *)*extraout_EAX_01;
          local_219c = (undefined4 *)extraout_EAX_01[1];
          local_4._0_1_ = 7;
          local_21a0 = pCVar9;
          if (pCVar9 != (CItem *)0x0) {
            (**(code **)(*(int *)pCVar9 + 4))
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_219c);
          }
          local_4._0_1_ = 5;
          if (puStack_20e8 != (undefined4 *)0x0) {
            (**(code **)*puStack_20e8)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20e4,0);
            puStack_20e8 = (undefined4 *)0x0;
          }
          if (pCVar9 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          CItem::SetTrasactMode(pCVar9,1);
          (**(code **)(*(int *)pCVar7 + 4))(".\\WareHouse.cpp",0x1737,0x19);
          if (pCVar9 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          (**(code **)(*(int *)pCVar9 + 4))(".\\WareHouse.cpp",0x1738,0x19);
          pCStack_20b8 = pCVar9;
          pCStack_20b4 = pCVar7;
          FUN_00497160(auStack_2088,&pCStack_20b8);
          iVar12 = local_2198;
          if ((local_2148 == 2) || (local_2148 == 3)) {
            if (0 < local_21a4) {
              iVar5 = CItem::Amount(pCVar7);
              CItem::SetAmount(pCVar7,iVar5 + local_21a4);
              uVar10 = 2;
LAB_004cd2f4:
              uVar8 = local_215c;
              goto LAB_004cd2f8;
            }
            if (local_21a4 < 0) {
              iVar5 = CItem::Amount(pCVar7);
              if (iVar5 + local_21a4 < 1) {
                iVar5 = CItem::Amount(pCVar7);
                if (iVar5 + local_21a4 != 0) {
                  pCVar7 = (CItem *)FUN_004064f0();
                  iVar5 = CItem::Amount(pCVar7);
                  pCVar7 = (CItem *)FUN_004064f0(local_21a4,iVar5 + local_21a4);
                  uVar8 = CItem::Amount(pCVar7);
                  pCVar2 = local_214c;
                  FUN_00447150(&DAT_008ff138,2,
                               L"[%S][%d]request RecipeMakeItem item char[%d] result amount[%d][%d][%d] < 0"
                               ,".\\WareHouse.cpp",0x1755,*(int *)(local_214c + 0x68),uVar8);
                  FUN_00447150(&DAT_008ff138,2,
                               L"request RecipeMakeItem item char[%d] item[%d][%d][%d][%d][%d]",
                               *(int *)(pCVar2 + 0x68),local_2164,local_21a4,local_2148,local_2198,
                               local_2144);
                  goto LAB_004cd52e;
                }
                iVar5 = CItem::Amount(pCVar7);
                CItem::SetAmount(pCVar7,iVar5 + local_21a4);
                CItem::TransactDelete(pCVar7);
                local_2198 = CItem::ItemID(pCVar7);
                uVar10 = 4;
              }
              else {
                iVar5 = CItem::Amount(pCVar7);
                CItem::SetAmount(pCVar7,iVar5 + local_21a4);
                uVar10 = 3;
              }
              goto LAB_004cd2f4;
            }
LAB_004cd4e4:
            iVar5 = *(int *)(local_214c + 0x68);
            goto LAB_004cd519;
          }
          if (local_21a4 != 1) {
            if (local_21a4 != -1) goto LAB_004cd4e4;
            iVar5 = CItem::Amount(pCVar7);
            CItem::SetAmount(pCVar7,iVar5 + local_21a4);
            CItem::TransactDelete(pCVar7);
            local_2198 = CItem::ItemID(pCVar7);
            uVar10 = 4;
            goto LAB_004cd2f4;
          }
          iVar5 = *(int *)(local_214c + 0x68);
          iVar11 = 1;
LAB_004cd51a:
          FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00543388,iVar11,iVar12,iVar5,local_2148);
        }
LAB_004cd52e:
        local_4._0_1_ = 4;
        FUN_004072b0();
        local_4 = CONCAT31(local_4._1_3_,3);
        FUN_004072b0();
        goto LAB_004cd550;
      }
      if ((local_2148 == 2) || (local_2148 == 3)) {
        if (0 < local_21a4) {
          puVar4 = (undefined4 *)(**(code **)(*(int *)pCVar2 + 0x3c))(&local_20d8,local_2164,0);
          pCVar7 = (CItem *)*puVar4;
          local_2188 = puVar4[1];
          local_4._0_1_ = 8;
          local_218c = pCVar7;
          if (pCVar7 != (CItem *)0x0) {
            (**(code **)(*(int *)pCVar7 + 4))
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_2188);
          }
          local_4._0_1_ = 5;
          if (local_20d8 != (undefined4 *)0x0) {
            (**(code **)*local_20d8)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20d4,0);
            local_20d8 = (undefined4 *)0x0;
          }
          if (pCVar7 == (CItem *)0x0) {
            puVar4 = (undefined4 *)
                     FUN_004b1f10(&puStack_2100,*(int *)(pCVar2 + 0x68),local_2164,0,0,0,0,0,0,0);
            pCVar7 = (CItem *)*puVar4;
            local_2188 = puVar4[1];
            local_4._0_1_ = 10;
            local_218c = pCVar7;
            if (pCVar7 != (CItem *)0x0) {
              (**(code **)(*(int *)pCVar7 + 4))
                        ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_2188);
            }
            local_4._0_1_ = 5;
            if (puStack_2100 != (undefined4 *)0x0) {
              (**(code **)*puStack_2100)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20fc,0)
              ;
              puStack_2100 = (undefined4 *)0x0;
            }
            if (pCVar7 == (CItem *)0x0) goto LAB_004cd52e;
            CItem::SetTransation(pCVar7);
            if (puStack_20f0 != (undefined4 *)0x0) {
              (**(code **)*puStack_20f0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20ec,0)
              ;
              puStack_20f0 = (undefined4 *)0x0;
            }
            CItem::Copy(pCVar7);
            pCVar9 = (CItem *)*extraout_EAX_04;
            local_219c = (undefined4 *)extraout_EAX_04[1];
            local_4._0_1_ = 0xb;
            local_21a0 = pCVar9;
            if (pCVar9 != (CItem *)0x0) {
              (**(code **)(*(int *)pCVar9 + 4))
                        ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_219c);
            }
            local_4._0_1_ = 5;
            if (puStack_20e0 != (undefined4 *)0x0) {
              (**(code **)*puStack_20e0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20dc,0)
              ;
              puStack_20e0 = (undefined4 *)0x0;
            }
            if (pCVar9 == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            CItem::SetTrasactMode(pCVar9,2);
            (**(code **)(*(int *)pCVar7 + 4))(".\\WareHouse.cpp",0x17ae,0x19);
            if (pCVar9 == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            (**(code **)(*(int *)pCVar9 + 4))(".\\WareHouse.cpp",0x17af,0x19);
            pCStack_20c0 = pCVar9;
            pCStack_20bc = pCVar7;
            FUN_00497160(auStack_2094,&pCStack_20c0);
            CItem::SetAmount(pCVar7,local_21a4);
            local_2198 = CItem::ItemID(pCVar7);
            uVar10 = 1;
          }
          else {
            CItem::SetTransation(pCVar7);
            if (puStack_211c != (undefined4 *)0x0) {
              (**(code **)*puStack_211c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2118,0)
              ;
              puStack_211c = (undefined4 *)0x0;
            }
            CItem::Copy(pCVar7);
            pCVar9 = (CItem *)*extraout_EAX_03;
            local_219c = (undefined4 *)extraout_EAX_03[1];
            local_4._0_1_ = 9;
            local_21a0 = pCVar9;
            if (pCVar9 != (CItem *)0x0) {
              (**(code **)(*(int *)pCVar9 + 4))
                        ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_219c);
            }
            local_4._0_1_ = 5;
            if (puStack_2110 != (undefined4 *)0x0) {
              (**(code **)*puStack_2110)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_210c,0)
              ;
              puStack_2110 = (undefined4 *)0x0;
            }
            if (pCVar9 == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            CItem::SetTrasactMode(pCVar9,1);
            (**(code **)(*(int *)pCVar7 + 4))(".\\WareHouse.cpp",0x1798,0x19);
            if (pCVar9 == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            (**(code **)(*(int *)pCVar9 + 4))(".\\WareHouse.cpp",0x1799,0x19);
            pCStack_20a8 = pCVar9;
            pCStack_20a4 = pCVar7;
            FUN_00497160(auStack_20a0,&pCStack_20a8);
            iVar5 = CItem::Amount(pCVar7);
            CItem::SetAmount(pCVar7,iVar5 + local_21a4);
            local_2198 = CItem::ItemID(pCVar7);
            uVar10 = 2;
          }
          goto LAB_004cd2f4;
        }
        iVar5 = *(int *)(pCVar2 + 0x68);
LAB_004cd518:
        iVar12 = 0;
LAB_004cd519:
        iVar11 = local_21a4;
        goto LAB_004cd51a;
      }
      if (local_21a4 != 1) {
        iVar5 = *(int *)(pCVar2 + 0x68);
        goto LAB_004cd518;
      }
      uVar10 = FUN_004b1f10(&local_2108,*(int *)(pCVar2 + 0x68),local_2164,0,0,0,0,0,0,0);
      local_4._0_1_ = 0xc;
      FUN_00443900(uVar10);
      local_4._0_1_ = 5;
      if (local_2108 != (undefined4 *)0x0) {
        (**(code **)*local_2108)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_2104,0);
        local_2108 = (undefined4 *)0x0;
      }
      pCVar7 = local_218c;
      if (local_218c == (CItem *)0x0) goto LAB_004cd52e;
      CItem::SetTransation(local_218c);
      if (local_20c8 != (undefined4 *)0x0) {
        (**(code **)*local_20c8)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20c4,0);
        local_20c8 = (undefined4 *)0x0;
      }
      CItem::Copy(pCVar7);
      local_4._0_1_ = 0xd;
      FUN_00443900(extraout_EAX_02);
      local_4._0_1_ = 5;
      if (puStack_20f8 != (undefined4 *)0x0) {
        (**(code **)*puStack_20f8)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_20f4,0);
        puStack_20f8 = (undefined4 *)0x0;
      }
      pCVar9 = local_21a0;
      if (local_21a0 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CItem::SetTrasactMode(pCVar9,2);
      (**(code **)(*(int *)pCVar7 + 4))(".\\WareHouse.cpp",0x17cd,0x19);
      if (pCVar9 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      (**(code **)(*(int *)pCVar9 + 4))(".\\WareHouse.cpp",0x17ce,0x19);
      pCStack_20b0 = pCVar9;
      pCStack_20ac = pCVar7;
      FUN_00497160(auStack_207c,&pCStack_20b0);
      CItem::SetAmount(pCVar7,local_21a4);
      local_2198 = CItem::ItemID(pCVar7);
      uVar10 = 1;
LAB_004cd2f8:
      *(undefined4 *)(pCVar7 + 0x4c) = uVar10;
      uVar6 = CItem::Amount(pCVar7,local_2144);
      iVar5 = Assemble(auStack_2010 + local_2140,0x2000 - local_2140,"dddddd",uVar10,local_2164,
                       local_2198,local_21a4,uVar6);
      if (iVar5 < 1) {
        FUN_00447150(&DAT_008ff138,2,
                     L"[%S][%d]request RecipeMakeItem item char[%d] socket buffer overflow",
                     ".\\WareHouse.cpp",0x17f0,*(int *)(local_214c + 0x68));
        goto LAB_004cd52e;
      }
      local_2140 = local_2140 + iVar5;
      local_2138 = local_2138 + 1;
      local_4 = CONCAT31(local_4._1_3_,4);
      (*(code *)**(undefined4 **)pCVar9)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_219c,0);
      uStack_14 = 3;
      (*(code *)**(undefined4 **)pCVar7)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_2198,0);
      local_218c = (CItem *)0x0;
    } while (local_2168 != 0);
    local_2168 = -1;
    local_219c = (undefined4 *)*local_2154;
    local_21a0 = (CItem *)local_2158;
    while( true ) {
      puVar1 = local_2154;
      puVar4 = local_219c;
      pCVar7 = local_21a0;
      if ((local_21a0 == (CItem *)0x0) || (local_21a0 != (CItem *)local_2158)) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (puVar4 == puVar1) break;
      if (pCVar7 == (CItem *)0x0) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (puVar4 == *(undefined4 **)(pCVar7 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      pCVar9 = (CItem *)puVar4[3];
      if (puVar4 == *(undefined4 **)(pCVar7 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      pCVar7 = (CItem *)puVar4[4];
      switch(*(undefined4 *)(pCVar7 + 0x4c)) {
      case 1:
        uVar10 = CItem::ItemID(pCVar7);
        uVar10 = CItem::Amount(pCVar7,local_2040,local_2070,uVar10);
        uVar10 = CItem::Amount(pCVar7,uVar10);
        uVar10 = CItem::ItemType(pCVar7,uVar10);
        uVar6 = CItem::Enchant(pCVar7,uVar10);
        uVar10 = local_2160;
        FUN_00447150(&DAT_008ff138,6,
                     L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,%d,%s,%s,,,%u",0x38a,
                     local_2180,local_2184,local_2170,local_2160,uVar8,local_2174,local_217c,
                     local_2178,local_216c,0,uVar6);
        iVar5 = CItem::ItemType(pCVar7);
        if ((iVar5 == 0x39) && (iVar5 = CItem::Amount(pCVar7), 499999999 < iVar5)) {
          uVar6 = CItem::ItemID(pCVar7);
          uVar6 = CItem::Amount(pCVar7,local_2040,local_2070,uVar6);
          uVar6 = CItem::Amount(pCVar7,uVar6);
          uVar6 = CItem::ItemType(pCVar7,uVar6);
          uVar6 = CItem::Enchant(pCVar7,uVar6);
LAB_004cd76b:
          FUN_00447150(&DAT_008ff138,8,
                       L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,%d,%s,%s,,,%u",0x58b,
                       local_2180,local_2184,local_2170,uVar10,uVar8,local_2174,local_217c,
                       local_2178,local_216c,0,uVar6);
        }
        break;
      case 2:
        uVar10 = CItem::ItemID(pCVar7);
        uVar10 = CItem::Amount(pCVar7,local_2040,local_2070,uVar10);
        iVar5 = CItem::Amount(pCVar7,uVar10);
        iVar12 = CItem::Amount(pCVar9);
        uVar10 = CItem::ItemType(pCVar7,iVar5 - iVar12);
        uVar10 = CItem::Enchant(pCVar7,uVar10);
        FUN_00447150(&DAT_008ff138,6,
                     L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,%d,%s,%s,,,%u",0x38a,
                     local_2180,local_2184,local_2170,local_2160,uVar8,local_2174,local_217c,
                     local_2178,local_216c,0,uVar10);
        iVar5 = CItem::ItemType(pCVar7);
        if (iVar5 == 0x39) {
          iVar5 = CItem::Amount(pCVar7);
          iVar12 = CItem::Amount(pCVar9);
          if (499999999 < iVar5 - iVar12) {
            uVar10 = CItem::ItemID(pCVar7);
            uVar10 = CItem::Amount(pCVar7,local_2040,local_2070,uVar10);
            iVar5 = CItem::Amount(pCVar7,uVar10);
            iVar12 = CItem::Amount(pCVar9);
            uVar10 = CItem::ItemType(pCVar7,iVar5 - iVar12);
            uVar6 = CItem::Enchant(pCVar7,uVar10);
            uVar10 = local_2160;
            goto LAB_004cd76b;
          }
        }
        break;
      case 3:
        uVar10 = CItem::ItemID(pCVar7);
        uVar10 = CItem::Amount(pCVar7,local_2040,local_2070,uVar10);
        iVar5 = CItem::Amount(pCVar7,uVar10);
        iVar12 = CItem::Amount(pCVar9);
        uVar10 = CItem::ItemType(pCVar7,iVar5 - iVar12);
        uVar10 = CItem::Enchant(pCVar7,uVar10);
        goto LAB_004cd982;
      case 4:
        uVar10 = CItem::ItemID(pCVar7);
        iVar5 = CItem::Amount(pCVar9,0,local_2040,local_2070,uVar10);
        uVar10 = CItem::ItemType(pCVar7,-iVar5);
        uVar10 = CItem::Enchant(pCVar7,uVar10);
LAB_004cd982:
        FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,,,%d,%u,%d,%d,%s,%s,,,%u",
                     0x38b,local_2180,local_2184,local_2170,local_2160,uVar8,local_2174,local_217c,
                     local_2178,local_216c,uVar10);
      }
      if ((*(int *)(pCVar7 + 0x4c) == 1) || (*(int *)(pCVar7 + 0x4c) == 2)) {
        uVar10 = CItem::ItemType(pCVar7);
        iVar5 = CWatchList::CheckWatchList(&DAT_01f4dd88,2,uVar10);
        if (iVar5 != 0) {
          uVar10 = CItem::ItemID(pCVar7);
          uVar10 = CItem::Enchant(pCVar7,local_2040,local_2070,uVar10);
          uVar10 = CItem::ItemType(pCVar7,uVar10);
          FUN_00447150(&DAT_008ff138,8,L"%d,%u,%u,,,%d,%d,%d,%s,,,%d,%d,%d,%d,%d,%d,,,,,%s,%s,,,%d",
                       0x57c,local_2180,local_2184,local_2170,local_2160,uVar8,iVar5 + 8,local_2174,
                       local_217c,local_2178,local_216c,uVar10);
        }
      }
      CItem::CommitTransation(pCVar7);
      (*(code *)**(undefined4 **)pCVar9)(".\\WareHouse.cpp",0x1850,0x19,0);
      (*(code *)**(undefined4 **)pCVar7)(".\\WareHouse.cpp",0x1851,0x19,0);
      FUN_004632b0();
    }
    CSocket::Send(local_212c,local_212c,"cddddb",0x87,local_213c,local_2134,local_2130,local_2138,
                  local_2140,auStack_2010);
  }
  local_4._0_1_ = 2;
  if (local_2194 != (CUser *)0x0) {
    (*(code *)**(undefined4 **)local_2194)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2190,0);
    local_2194 = (CUser *)0x0;
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00433860(&pCStack_20c0,local_2158,*local_2154,local_2158,local_2154);
  if (local_2154 != (undefined4 *)0x0) {
    FUN_0044ab90(local_2154);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_2114 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_2114 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

