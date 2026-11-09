// CWareHouse::ManipulateItems(CSocket* pSocket, const unsigned char* packet) @ 0x4c9af0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWareHouse::ManipulateItems(CSocket* pSocket, const unsigned char* packet) */

void __thiscall CWareHouse::ManipulateItems(CWareHouse *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  CWareHouse *pCVar2;
  char cVar3;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  wchar_t *pwVar4;
  int iVar5;
  CItem *pCVar6;
  undefined4 extraout_EAX_01;
  undefined4 extraout_EAX_02;
  undefined4 extraout_EAX_03;
  undefined4 *puVar7;
  undefined4 *extraout_EAX_04;
  undefined4 *extraout_EAX_05;
  undefined4 uVar8;
  int iVar9;
  CItem *this_00;
  uint uVar10;
  int *unaff_EBX;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  CItem *pCVar14;
  uint uVar15;
  undefined *puVar16;
  undefined *puVar17;
  int local_2618;
  int local_2614;
  CItem *local_2610;
  undefined4 *local_260c;
  int local_2608;
  uint local_2604;
  CItem *local_2600;
  undefined4 local_25fc;
  CUser *local_25f8;
  undefined4 uStack_25f4;
  undefined4 local_25f0;
  undefined4 local_25ec;
  undefined4 local_25e8;
  undefined4 local_25e4;
  undefined4 local_25e0;
  undefined4 local_25dc;
  undefined4 local_25d8;
  undefined4 local_25d4;
  int local_25d0;
  undefined4 local_25cc;
  undefined4 local_25c8;
  int local_25c4;
  CWareHouse *local_25c0;
  int local_25bc;
  int local_25b8;
  undefined1 local_25b4 [4];
  undefined4 *local_25b0;
  undefined4 local_25ac;
  uint local_25a8;
  int local_25a4;
  uint local_25a0;
  undefined4 local_259c;
  int local_2598;
  undefined4 local_2594;
  int local_2590;
  int local_258c;
  int local_2588;
  undefined4 local_2584;
  CSocket *local_2580;
  CSocket *local_257c;
  CItem *pCStack_2578;
  CItem *local_2574;
  undefined4 local_2570;
  uint local_256c;
  undefined4 *puStack_2568;
  undefined4 uStack_2564;
  undefined4 *local_2560;
  undefined4 uStack_255c;
  undefined4 *puStack_2558;
  undefined4 uStack_2554;
  undefined4 *puStack_2550;
  undefined4 uStack_254c;
  undefined4 *local_2548;
  undefined4 uStack_2544;
  undefined4 *puStack_2540;
  undefined4 uStack_253c;
  undefined4 *local_2538;
  undefined4 uStack_2534;
  undefined4 *puStack_2530;
  undefined4 uStack_252c;
  int local_2528;
  undefined4 *puStack_2524;
  undefined4 uStack_2520;
  undefined4 *puStack_251c;
  undefined4 uStack_2518;
  undefined4 *puStack_2514;
  undefined4 uStack_2510;
  undefined4 *local_250c;
  undefined4 local_2508;
  undefined4 *puStack_2504;
  undefined4 uStack_2500;
  undefined4 *puStack_24fc;
  undefined4 uStack_24f8;
  undefined4 local_24f4;
  undefined4 *puStack_24f0;
  CItem *pCStack_24ec;
  CItem *pCStack_24e8;
  CItem *pCStack_24e4;
  CItem *pCStack_24e0;
  CItem *pCStack_24dc;
  CItem *pCStack_24d8;
  CItem *pCStack_24d4;
  CItem *pCStack_24d0;
  undefined1 auStack_24cc [12];
  undefined1 auStack_24c0 [12];
  undefined1 auStack_24b4 [12];
  undefined1 auStack_24a8 [12];
  undefined1 auStack_249c [12];
  undefined1 auStack_2490 [1040];
  wchar_t local_2080 [24];
  wchar_t local_2050 [24];
  undefined1 auStack_2020 [8196];
  uint local_1c;
  CWareHouse *pCStack_18;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 uStack_8;
  undefined1 auStack_7 [3];
  
  puStack_10 = &LAB_004fe209;
  pvStack_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_7 + 3);
  local_2594 = param_2;
  ExceptionList = &pvStack_14;
  local_25c0 = this;
  pCStack_18 = this;
  if ((DAT_01f4dd08 & 1) == 0) {
    DAT_01f4dd08 = DAT_01f4dd08 | 1;
    local_c = 0;
    ExceptionList = &pvStack_14;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dd04 = extraout_EAX;
  }
  local_2528 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(local_2528 + 8);
  iVar9 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar5 * 1000 + iVar9) * 4) =
       L"CWareHouse::ManipulateItems(CSocket* pSocket, const unsigned char* packet)";
  local_c = 1;
  local_25bc = 0;
  local_2608 = 0;
  local_2614 = 0;
  local_2618 = 0;
  local_25e0 = 0;
  local_25d0 = 0;
  local_25ec = 0;
  local_259c = 0;
  local_25a8 = 0;
  local_2588 = 0;
  local_2590 = 0;
  local_25b8 = 0;
  local_25dc = 0;
  local_25f0 = 0;
  _memset(local_2050,0,0x30);
  _memset(local_2080,0,0x30);
  local_25cc = 0;
  local_25e4 = 0;
  local_2604 = 0;
  local_25e8 = 0;
  local_25d8 = 0;
  local_25d4 = 0;
  local_25c8 = 0;
  local_25b0 = (undefined4 *)FUN_00490ab0();
  *(undefined1 *)((int)local_25b0 + 0x15) = 1;
  local_25b0[1] = local_25b0;
  *local_25b0 = local_25b0;
  local_25b0[2] = local_25b0;
  local_25ac = 0;
  local_c._0_1_ = 2;
  local_2580 = (CSocket *)0x0;
  local_257c = (CSocket *)0x0;
  local_256c = 0;
  local_2570 = 0;
  local_25c4 = 0;
  local_2584 = 0;
  local_25a0 = 0;
  local_2598 = 0;
  local_258c = 0;
  CUserDb::GetUser(&DAT_01e95a58,&local_25f8,*(undefined4 *)(this + 0x68),1);
  local_c = CONCAT31(local_c._1_3_,3);
  if (local_25f8 != (CUser *)0x0) {
    local_25e8 = FUN_004a0460();
    if (local_25f8 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_25d8 = FUN_004a03c0();
    if (local_25f8 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_25d4 = FUN_004a0500();
    if (local_25f8 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_25c8 = FUN_004a0b40();
    if (local_25f8 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CUser::GetId(local_25f8);
    local_25dc = extraout_EAX_00;
    if (local_25f8 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_25f0 = FUN_004a01e0();
    if (local_25f8 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pwVar4 = (wchar_t *)FUN_004a00a0();
    _wcscpy_s(local_2050,0x18,pwVar4);
    if (local_25f8 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pwVar4 = (wchar_t *)FUN_004a0140();
    _wcscpy_s(local_2080,0x18,pwVar4);
    if (local_25f8 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_25cc = FUN_004a0640();
    if (local_25f8 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_25e4 = FUN_004a06e0();
    if (local_25f8 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_2604 = FUN_004a0780();
  }
  iVar5 = Disassemble(param_3,&PTR_DAT_005063ac,&local_2580,&local_257c,&local_25bc);
  if (local_25bc != 0) {
    do {
      pCVar2 = local_25c0;
      local_25bc = local_25bc + -1;
      local_25a4 = Disassemble(iVar5,"ddddddddd",&local_2608,&local_2614,&local_25d0,&local_2618,
                               &local_25e0,&local_25ec,&local_259c,&local_25a8,&local_2588);
      FUN_00447150(&DAT_008ff138,3,L"request manipulate item char[%d] item[%d][%d][%d][%d][%d][%d]",
                   *(int *)(pCVar2 + 0x68),local_2608,local_2614,local_25d0,local_2618,local_25e0,
                   local_25ec);
      local_2600 = (CItem *)0x0;
      local_25fc = 0;
      local_2610 = (CItem *)0x0;
      local_260c = (undefined4 *)0x0;
      local_c._0_1_ = 5;
      if ((local_25d0 == 2) || (local_25d0 == 3)) {
        puVar7 = (undefined4 *)(**(code **)(*(int *)pCVar2 + 0x3c))(&local_2560,local_2608,0);
        pCVar6 = (CItem *)*puVar7;
        local_25fc = puVar7[1];
        local_c._0_1_ = 6;
        local_2600 = pCVar6;
        if (pCVar6 != (CItem *)0x0) {
          (**(code **)(*(int *)pCVar6 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_25fc)
          ;
        }
        local_c._0_1_ = 5;
        if (local_2560 != (undefined4 *)0x0) {
          (**(code **)*local_2560)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_255c,0);
          local_2560 = (undefined4 *)0x0;
        }
        if (pCVar6 == (CItem *)0x0) {
          if (local_2614 < 1) {
            FUN_00447150(&DAT_008ff138,2,
                         L"[%S][%d]request manipulate item char[%d] change amount[%d] <= 0",
                         ".\\WareHouse.cpp",0x11e6,*(int *)(pCVar2 + 0x68),local_2614);
            iVar5 = *(int *)(pCVar2 + 0x68);
LAB_004cacee:
            FUN_00447150(&DAT_008ff138,2,
                         L"request manipulate item char[%d] item[%d][%d][%d][%d][%d][%d]",iVar5,
                         local_2608,local_2614,local_25d0,local_2618,local_25e0,local_25ec);
            goto LAB_004cad02;
          }
          puVar7 = (undefined4 *)
                   FUN_004b1f10(&puStack_2530,*(int *)(pCVar2 + 0x68),local_2608,0,0,0,0,0,0,0);
          pCVar6 = (CItem *)*puVar7;
          local_25fc = puVar7[1];
          local_c._0_1_ = 8;
          local_2600 = pCVar6;
          if (pCVar6 != (CItem *)0x0) {
            (**(code **)(*(int *)pCVar6 + 4))
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_25fc);
          }
          local_c._0_1_ = 5;
          if (puStack_2530 != (undefined4 *)0x0) {
            (**(code **)*puStack_2530)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_252c,0);
            puStack_2530 = (undefined4 *)0x0;
          }
          if (pCVar6 == (CItem *)0x0) goto LAB_004cad02;
          CItem::SetTransation(pCVar6);
          if (puStack_2524 != (undefined4 *)0x0) {
            (**(code **)*puStack_2524)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2520,0);
            puStack_2524 = (undefined4 *)0x0;
          }
          CItem::Copy(pCVar6);
          pCVar14 = (CItem *)*extraout_EAX_05;
          local_260c = (undefined4 *)extraout_EAX_05[1];
          local_c._0_1_ = 9;
          local_2610 = pCVar14;
          if (pCVar14 != (CItem *)0x0) {
            (**(code **)(*(int *)pCVar14 + 4))
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_260c);
          }
          local_c._0_1_ = 5;
          if (puStack_2514 != (undefined4 *)0x0) {
            (**(code **)*puStack_2514)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2510,0);
            puStack_2514 = (undefined4 *)0x0;
          }
          if (pCVar14 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          CItem::SetTrasactMode(pCVar14,2);
          (**(code **)(*(int *)pCVar6 + 4))(".\\WareHouse.cpp",0x11db,0x19);
          if (unaff_EBX == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          (**(code **)(*unaff_EBX + 4))(".\\WareHouse.cpp",0x11dc,0x19);
          pCStack_2578 = pCVar14;
          local_2574 = pCVar6;
          FUN_00497160(auStack_24c0,&pCStack_2578);
          CItem::SetAmount(pCVar6,local_2614);
          local_2618 = CItem::ItemID(pCVar6);
LAB_004cab14:
          uVar11 = 1;
        }
        else {
          CItem::SetTransation(pCVar6);
          if (puStack_2550 != (undefined4 *)0x0) {
            (**(code **)*puStack_2550)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_254c,0);
            puStack_2550 = (undefined4 *)0x0;
          }
          CItem::Copy(pCVar6);
          pCVar14 = (CItem *)*extraout_EAX_04;
          local_260c = (undefined4 *)extraout_EAX_04[1];
          local_c._0_1_ = 7;
          local_2610 = pCVar14;
          if (pCVar14 != (CItem *)0x0) {
            (**(code **)(*(int *)pCVar14 + 4))
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_260c);
          }
          local_c._0_1_ = 5;
          if (puStack_2540 != (undefined4 *)0x0) {
            (**(code **)*puStack_2540)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_253c,0);
            puStack_2540 = (undefined4 *)0x0;
          }
          if (pCVar14 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          CItem::SetTrasactMode(pCVar14,1);
          (**(code **)(*(int *)pCVar6 + 4))(".\\WareHouse.cpp",0x119e,0x19);
          if (unaff_EBX == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          (**(code **)(*unaff_EBX + 4))(".\\WareHouse.cpp",0x119f,0x19);
          pCStack_24dc = pCVar14;
          pCStack_24d8 = pCVar6;
          FUN_00497160(auStack_24b4,&pCStack_24dc);
          pCVar2 = local_25c0;
          if (local_2614 < 1) {
            if (-1 < local_2614) {
              FUN_00447150(&DAT_008ff138,2,
                           L"[%S][%d]request manipulate item char[%d] change amount[%d] = 0",
                           ".\\WareHouse.cpp",0x11c5,*(int *)(local_25c0 + 0x68),local_2614);
              iVar5 = *(int *)(pCVar2 + 0x68);
              goto LAB_004cacee;
            }
            iVar5 = CItem::Amount(pCVar6);
            if (iVar5 + local_2614 < 1) {
              iVar5 = CItem::Amount(pCVar6);
              if (iVar5 + local_2614 == 0) {
                iVar5 = CItem::Amount(pCVar6);
                iVar5 = iVar5 + local_2614;
                goto LAB_004ca657;
              }
              pCVar6 = (CItem *)FUN_004064f0();
              iVar5 = CItem::Amount(pCVar6);
              pCVar6 = (CItem *)FUN_004064f0(local_2614,iVar5 + local_2614);
              uVar11 = CItem::Amount(pCVar6);
              pCVar2 = local_25c0;
              FUN_00447150(&DAT_008ff138,2,
                           L"[%S][%d]request manipulate item char[%d] result amount[%d][%d][%d] < 0"
                           ,".\\WareHouse.cpp",0x11bc,*(int *)(local_25c0 + 0x68),uVar11);
              iVar5 = *(int *)(pCVar2 + 0x68);
              goto LAB_004cae79;
            }
            iVar5 = CItem::Amount(pCVar6);
            CItem::SetAmount(pCVar6,iVar5 + local_2614);
            local_2618 = CItem::ItemID(pCVar6);
            uVar11 = 3;
          }
          else {
            iVar5 = CItem::Amount(pCVar6);
            CItem::SetAmount(pCVar6,iVar5 + local_2614);
            local_2618 = CItem::ItemID(pCVar6);
            uVar11 = 2;
          }
        }
LAB_004cab19:
        *(undefined4 *)(pCVar6 + 0x4c) = uVar11;
      }
      else {
        if (local_2614 != 1) {
          if (local_2614 == -1) {
            uVar11 = (**(code **)(*(int *)pCVar2 + 0x40))(&local_2538,local_2618);
            local_c._0_1_ = 0xe;
            FUN_00443900(uVar11);
            local_c._0_1_ = 5;
            if (local_2538 != (undefined4 *)0x0) {
              (**(code **)*local_2538)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2534,0);
              local_2538 = (undefined4 *)0x0;
            }
            pCVar6 = local_2600;
            if ((local_2600 != (CItem *)0x0) && (iVar5 = CItem::Amount(local_2600), iVar5 == 1)) {
              CItem::SetTransation(pCVar6);
              if (puStack_24fc != (undefined4 *)0x0) {
                (**(code **)*puStack_24fc)
                          ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_24f8,0);
                puStack_24fc = (undefined4 *)0x0;
              }
              CItem::Copy(pCVar6);
              local_c._0_1_ = 0xf;
              FUN_00443900(extraout_EAX_03);
              local_c._0_1_ = 5;
              if (puStack_2568 != (undefined4 *)0x0) {
                (**(code **)*puStack_2568)
                          ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2564,0);
                puStack_2568 = (undefined4 *)0x0;
              }
              pCVar14 = local_2610;
              if (local_2610 == (CItem *)0x0) {
                FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                             "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
                FUN_00430f10(2);
              }
              CItem::SetTrasactMode(pCVar14,1);
              (**(code **)(*(int *)pCVar6 + 4))(".\\WareHouse.cpp",0x1247,0x19);
              if (pCVar14 == (CItem *)0x0) {
                FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                             "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
                FUN_00430f10(2);
              }
              (**(code **)(*(int *)pCVar14 + 4))(".\\WareHouse.cpp",0x1248,0x19);
              pCStack_24d4 = pCVar14;
              pCStack_24d0 = pCVar6;
              FUN_00497160(auStack_24cc,&pCStack_24d4);
              iVar5 = 0;
LAB_004ca657:
              CItem::SetAmount(pCVar6,iVar5);
              CItem::TransactDelete(pCVar6);
              local_2618 = CItem::ItemID(pCVar6);
              uVar11 = 4;
              goto LAB_004cab19;
            }
            iVar5 = *(int *)(pCVar2 + 0x68);
            uVar11 = 0x124d;
            pwVar4 = 
            L"[%S][%d]request manipulate item char[%d] Cannot find for delete item. class id[%d]";
            iVar9 = local_2608;
            goto LAB_004cacbd;
          }
          FUN_00447150(&DAT_008ff138,2,
                       L"[%S][%d]request manipulate item char[%d] change amount is invalid. class[%d], dbdi[%d], change amount[%d]"
                       ,".\\WareHouse.cpp",0x125c,*(int *)(pCVar2 + 0x68),local_2608,local_2618,
                       local_2614);
          iVar5 = *(int *)(pCVar2 + 0x68);
LAB_004cae79:
          FUN_00447150(&DAT_008ff138,2,
                       L"request manipulate item char[%d] item[%d][%d][%d][%d][%d][%d]",iVar5,
                       local_2608,local_2614,local_25d0,local_2618,local_25e0,local_25ec);
LAB_004cad02:
          local_c._0_1_ = 4;
          FUN_004072b0();
          local_c = CONCAT31(local_c._1_3_,3);
          FUN_004072b0();
          break;
        }
        if (local_2618 != 0) {
          pCVar6 = CItem::Load(this_00,(uint)&local_24f4);
          uStack_8 = 10;
          FUN_00443900(pCVar6);
          uStack_8 = 5;
          if (puStack_24f0 != (undefined4 *)0x0) {
            (**(code **)*puStack_24f0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_24ec,0);
            local_24f4 = 0;
          }
          pCVar6 = local_2600;
          if ((local_2600 != (CItem *)0x0) && (iVar5 = CItem::Amount(local_2600), 0 < iVar5)) {
            CItem::SetTransation(pCVar6);
            if (puStack_2558 != (undefined4 *)0x0) {
              (**(code **)*puStack_2558)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2554,0)
              ;
              puStack_2558 = (undefined4 *)0x0;
            }
            CItem::Copy(pCVar6);
            local_c._0_1_ = 0xb;
            FUN_00443900(extraout_EAX_01);
            local_c._0_1_ = 5;
            if (puStack_2504 != (undefined4 *)0x0) {
              (**(code **)*puStack_2504)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2500,0)
              ;
              puStack_2504 = (undefined4 *)0x0;
            }
            pCVar14 = local_2610;
            if (local_2610 == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            CItem::SetTrasactMode(pCVar14,2);
            (**(code **)(*(int *)pCVar6 + 4))(".\\WareHouse.cpp",0x11fc,0x19);
            if (pCVar14 == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            (**(code **)(*(int *)pCVar14 + 4))(".\\WareHouse.cpp",0x11fd,0x19);
            pCStack_24ec = pCVar14;
            pCStack_24e8 = pCVar6;
            FUN_00497160(auStack_249c,&pCStack_24ec);
            *(int *)(pCVar6 + 0x1c) = *(int *)(local_25c0 + 0x68);
            CItem::SetWarehouse(pCVar6);
            goto LAB_004cab14;
          }
          iVar5 = *(int *)(pCVar2 + 0x68);
          uVar11 = 0x1202;
          pwVar4 = L"[%S][%d]request manipulate item char[%d] Cannot find item. nDbid[%d]";
          iVar9 = local_2618;
LAB_004cacbd:
          FUN_00447150(&DAT_008ff138,2,pwVar4,".\\WareHouse.cpp",uVar11,iVar5,iVar9);
          iVar5 = *(int *)(pCVar2 + 0x68);
          goto LAB_004cacee;
        }
        uVar11 = FUN_004b1f10(&local_250c,*(int *)(pCVar2 + 0x68),local_2608,0,0,0,0,0,0,0);
        local_c._0_1_ = 0xc;
        FUN_00443900(uVar11);
        local_c._0_1_ = 5;
        if (local_250c != (undefined4 *)0x0) {
          (**(code **)*local_250c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_2508,0);
          local_250c = (undefined4 *)0x0;
        }
        pCVar6 = local_2600;
        if (local_2600 == (CItem *)0x0) {
          iVar5 = *(int *)(pCVar2 + 0x68);
          uVar11 = 0x121e;
          pwVar4 = L"[%S][%d]request manipulate item char[%d] Cannot create item. class id[%d]";
          iVar9 = local_2608;
          goto LAB_004cacbd;
        }
        CItem::SetTransation(local_2600);
        if (local_2548 != (undefined4 *)0x0) {
          (**(code **)*local_2548)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2544,0);
          local_2548 = (undefined4 *)0x0;
        }
        CItem::Copy(pCVar6);
        local_c._0_1_ = 0xd;
        FUN_00443900(extraout_EAX_02);
        local_c._0_1_ = 5;
        if (puStack_251c != (undefined4 *)0x0) {
          (**(code **)*puStack_251c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2518,0);
          puStack_251c = (undefined4 *)0x0;
        }
        pCVar14 = local_2610;
        if (local_2610 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        CItem::SetTrasactMode(pCVar14,2);
        (**(code **)(*(int *)pCVar6 + 4))(".\\WareHouse.cpp",0x1218,0x19);
        if (pCVar14 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        (**(code **)(*(int *)pCVar14 + 4))(".\\WareHouse.cpp",0x1219,0x19);
        pCStack_24e4 = pCVar14;
        pCStack_24e0 = pCVar6;
        FUN_00497160(auStack_24a8,&pCStack_24e4);
        CItem::SetAmount(pCVar6,local_2614);
        *(undefined4 *)(pCVar6 + 0x28) = local_259c;
        *(uint *)(pCVar6 + 0x30) = local_25a8 & 0xff;
        *(int *)(pCVar6 + 0x2c) = local_2588;
        local_2618 = CItem::ItemID(pCVar6);
        uVar11 = 1;
        *(undefined4 *)(pCVar6 + 0x4c) = 1;
        if (local_2608 == 0x115a) {
          local_256c = local_25a8;
          local_2570 = local_259c;
          local_25c4 = local_2618;
        }
        else if ((local_2608 == 0x115b) || (local_2608 == 0x115c)) {
          local_25a0 = local_25a8;
          local_25a8 = local_25a8 & 0xff;
          local_2584 = local_259c;
          local_2598 = local_2588;
          local_258c = local_2618;
        }
      }
      uVar8 = CItem::Amount(pCVar6,local_25e0,local_25ec,local_259c,local_25a8,local_2588);
      iVar5 = Assemble(auStack_2020 + local_2590,0x2000 - local_2590,"dddddddddd",uVar11,local_2608,
                       local_2618,local_2614,uVar8);
      if (iVar5 < 1) {
        FUN_00447150(&DAT_008ff138,2,
                     L"[%S][%d]request manipulate item char[%d] socket buffer overflow",
                     ".\\WareHouse.cpp",0x1275,*(int *)(local_25c0 + 0x68));
        local_c._0_1_ = 4;
        FUN_004072b0();
        local_c = CONCAT31(local_c._1_3_,3);
        FUN_004072b0();
        break;
      }
      local_2590 = local_2590 + iVar5;
      local_25b8 = local_25b8 + 1;
      local_c = CONCAT31(local_c._1_3_,4);
      (*(code *)**(undefined4 **)pCVar14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_260c,0)
      ;
      local_1c = CONCAT31(local_1c._1_3_,3);
      (*(code *)**(undefined4 **)pCVar6)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_260c,0);
      local_2600 = (CItem *)0x0;
      if (local_25bc == 0) goto code_r0x004cabe2;
      iVar5 = local_25a4;
    } while( true );
  }
  local_260c = (undefined4 *)*local_25b0;
  local_2610 = (CItem *)local_25b4;
  while( true ) {
    puVar7 = local_260c;
    pCVar6 = local_2610;
    local_2574 = (CItem *)local_25b0;
    if ((local_2610 == (CItem *)0x0) || (local_2610 != (CItem *)local_25b4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if ((CItem *)puVar7 == local_2574) break;
    if (pCVar6 == (CItem *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (puVar7 == *(undefined4 **)(pCVar6 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    puVar1 = (undefined4 *)puVar7[3];
    if (puVar7 == *(undefined4 **)(local_2610 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    pCVar6 = (CItem *)puVar7[4];
    CItem::CancelTransation(pCVar6);
    (**(code **)*puVar1)(".\\WareHouse.cpp",0x1338,0x19,0);
    (*(code *)**(undefined4 **)pCVar6)(".\\WareHouse.cpp",0x1339,0x19,0);
    FUN_004632b0();
  }
  CSocket::Send(local_2580,local_2594,&DAT_005080e0,0x1a,local_2580,local_257c,0);
  goto LAB_004cb804;
code_r0x004cabe2:
  local_25bc = -1;
  if (local_25c0[0x6d] == (CWareHouse)0x0) {
    local_25c0[0x6d] = (CWareHouse)0x1;
  }
  local_260c = (undefined4 *)*local_25b0;
  local_2610 = (CItem *)local_25b4;
  uVar15 = local_2604;
  while( true ) {
    puVar7 = local_260c;
    local_2574 = (CItem *)local_25b0;
    if ((local_2610 == (CItem *)0x0) || (local_2610 != (CItem *)local_25b4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if ((CItem *)puVar7 == local_2574) break;
    if (local_2610 == (CItem *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (puVar7 == *(undefined4 **)(local_2610 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    pCVar6 = (CItem *)puVar7[3];
    if (puVar7 == *(undefined4 **)(local_2610 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    pCVar14 = (CItem *)puVar7[4];
    switch(*(undefined4 *)(pCVar14 + 0x4c)) {
    case 1:
      uVar11 = CItem::ItemID(pCVar14);
      uVar11 = CItem::Amount(pCVar14,local_2050,local_2080,uVar11);
      uVar11 = CItem::Amount(pCVar14,uVar11);
      uVar11 = CItem::ItemType(pCVar14,uVar11);
      uVar11 = CItem::Enchant(pCVar14,uVar11);
      FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,%d,%s,%s,,,%u",
                   0x38a,local_25dc,local_25f0,local_25cc,local_25e4,uVar15,local_25e8,local_25d8,
                   local_25d4,local_25c8,0,uVar11);
      iVar5 = CItem::ItemType(pCVar14);
      if ((iVar5 == 0x39) && (iVar5 = CItem::Amount(pCVar14), 499999999 < iVar5)) {
        uVar11 = CItem::ItemID(pCVar14);
        uVar11 = CItem::Amount(pCVar14,local_2050,local_2080,uVar11);
        uVar11 = CItem::Amount(pCVar14,uVar11);
        uVar11 = CItem::ItemType(pCVar14,uVar11);
        uVar11 = CItem::Enchant(pCVar14,uVar11);
LAB_004cb0f7:
        FUN_00447150(&DAT_008ff138,8,
                     L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,%d,%s,%s,,,%u",0x58b,
                     local_25dc,local_25f0,local_25cc,local_25e4,uVar15,local_25e8,local_25d8,
                     local_25d4,local_25c8,0,uVar11);
      }
      break;
    case 2:
      uVar11 = CItem::ItemID(pCVar14);
      uVar11 = CItem::Amount(pCVar14,local_2050,local_2080,uVar11);
      iVar5 = CItem::Amount(pCVar14,uVar11);
      iVar9 = CItem::Amount(pCVar6);
      uVar11 = CItem::ItemType(pCVar14,iVar5 - iVar9);
      uVar11 = CItem::Enchant(pCVar14,uVar11);
      uVar15 = local_2604;
      FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,%d,%s,%s,,,%u",
                   0x38a,local_25dc,local_25f0,local_25cc,local_25e4,local_2604,local_25e8,
                   local_25d8,local_25d4,local_25c8,0,uVar11);
      iVar5 = CItem::ItemType(pCVar14);
      if (iVar5 == 0x39) {
        iVar5 = CItem::Amount(pCVar14);
        iVar9 = CItem::Amount(pCVar6);
        if (499999999 < iVar5 - iVar9) {
          uVar11 = CItem::ItemID(pCVar14);
          uVar11 = CItem::Amount(pCVar14,local_2050,local_2080,uVar11);
          iVar5 = CItem::Amount(pCVar14,uVar11);
          iVar9 = CItem::Amount(pCVar6);
          uVar11 = CItem::ItemType(pCVar14,iVar5 - iVar9);
          uVar11 = CItem::Enchant(pCVar14,uVar11);
          uVar15 = local_2604;
          goto LAB_004cb0f7;
        }
        uVar15 = local_2604;
      }
      break;
    case 3:
      uVar11 = CItem::ItemID(pCVar14);
      uVar11 = CItem::Amount(pCVar14,local_2050,local_2080,uVar11);
      iVar5 = CItem::Amount(pCVar14,uVar11);
      iVar9 = CItem::Amount(pCVar6);
      uVar11 = CItem::ItemType(pCVar14,iVar5 - iVar9);
      uVar11 = CItem::Enchant(pCVar14,uVar11);
      uVar15 = local_2604;
      goto LAB_004cb2d6;
    case 4:
      uVar11 = CItem::ItemID(pCVar14);
      iVar5 = CItem::Amount(pCVar6,0,local_2050,local_2080,uVar11);
      uVar11 = CItem::ItemType(pCVar14,-iVar5);
      uVar11 = CItem::Enchant(pCVar14,uVar11);
LAB_004cb2d6:
      FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,,,%d,%u,%d,%d,%s,%s,,,%u",
                   0x38b,local_25dc,local_25f0,local_25cc,local_25e4,uVar15,local_25e8,local_25d8,
                   local_25d4,local_25c8,uVar11);
    }
    if ((*(int *)(pCVar14 + 0x4c) == 1) || (*(int *)(pCVar14 + 0x4c) == 2)) {
      uVar11 = CItem::ItemType(pCVar14);
      local_25a4 = CWatchList::CheckWatchList(&DAT_01f4dd88,2,uVar11);
      if (local_25a4 != 0) {
        uVar11 = CItem::ItemID(pCVar14);
        uVar11 = CItem::Enchant(pCVar14,local_2050,local_2080,uVar11);
        uVar11 = CItem::ItemType(pCVar14,uVar11);
        FUN_00447150(&DAT_008ff138,8,L"%d,%u,%u,,,%d,%d,%d,%s,,,%d,%d,%d,%d,%d,%d,,,,,%s,%s,,,%d",
                     0x57c,local_25dc,local_25f0,local_25cc,local_25e4,uVar15,local_25a4 + 8,
                     local_25e8,local_25d8,local_25d4,local_25c8,uVar11);
      }
    }
    if ((DAT_00561b6c != '\0') && (local_25c0[0x6d] == (CWareHouse)0x0)) {
      local_25c0[0x6d] = (CWareHouse)0x1;
    }
    CItem::CommitTransation(pCVar14);
    (*(code *)**(undefined4 **)pCVar6)(".\\WareHouse.cpp",0x12e4,0x19,0);
    (*(code *)**(undefined4 **)pCVar14)(".\\WareHouse.cpp",0x12e5,0x19,0);
    FUN_004632b0();
  }
  CSocket::Send(local_257c,local_2594,"cdddb",0x1a,local_2580,local_257c,local_25b8,local_2590,
                auStack_2020);
  if (0 < local_25c4) {
    FUN_00428a80();
    local_c = CONCAT31(local_c._1_3_,0x10);
    local_25b8 = 0;
    FUN_0042a720(&local_25b8);
    uVar10 = local_256c;
    cVar3 = FUN_0042aff0(auStack_2490,PTR_u_EXEC_lin_AddLottoItem__d___d___d_0056b1e4,local_256c,
                         local_25c4,local_2570);
    if ((cVar3 == '\0') || (cVar3 = FUN_0042a140(), cVar3 == '\0')) {
      FUN_00447150(&DAT_008ff138,2,L"[%s][%d] Lotto db update failed !!!",&PTR_DAT_0053f304,0x12f5);
    }
    else {
      uVar8 = 0;
      uVar11 = 4;
      puVar17 = &DAT_005080e0;
      puVar16 = &DAT_008ce788;
      uVar12 = uVar10;
      iVar5 = local_25b8;
      CNpcServer::Send();
      FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,,,,%s,%s,,,%d",
                   0x3c3,local_25dc,local_25f0,local_25cc,local_25e4,uVar15,local_25e8,local_25d8,
                   local_25d4,local_25c8,uVar10,local_2570,local_25b8,local_2050,local_2080,
                   local_25c4,puVar16,puVar17,uVar11,uVar8,uVar12,iVar5);
    }
    local_c = CONCAT31(local_c._1_3_,3);
    FUN_00428e00();
  }
  if (0 < local_258c) {
    FUN_00428a80();
    local_c = CONCAT31(local_c._1_3_,0x11);
    local_2594 = 0;
    local_25a4 = -1;
    DBConn::BindNullable(auStack_2490,&local_2594,&local_25a4);
    local_2604 = local_25a0 & 0xf;
    uVar10 = local_25a0 >> 8 & 0xff;
    uVar12 = (int)local_25a0 >> 4 & 0xf;
    if (uVar12 == 0) {
      uVar13 = local_25a0 & 0xff;
      local_25c4 = 1;
      local_2604 = 0;
    }
    else {
      local_25c4 = 2;
      uVar13 = uVar12;
      if (local_2604 < uVar12) {
        uVar13 = local_2604;
        local_2604 = uVar12;
      }
    }
    if (DAT_01e9494c == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (local_2598 * DAT_01e9494c) / 100;
    }
    if (uVar10 == 0) {
      iVar9 = 0;
    }
    else {
      iVar9 = (int)(uVar10 * local_2598) / 100;
    }
    local_25a0 = uVar10;
    cVar3 = FUN_0042aff0(auStack_2490,PTR_PTR_0056b1f0,local_2584,local_25c4,uVar13,local_2604,0,
                         local_2598,iVar5,local_258c,iVar9);
    if (cVar3 != '\0') {
      FUN_0042a140();
    }
    if (local_25c4 != 1) {
      uVar13 = uVar13 * 100 + local_2604;
    }
    FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,,%d,,%s,%s,,,%d",
                 0x3c5,local_25dc,local_25f0,local_25cc,local_25e4,uVar15,local_25e8,local_25d8,
                 local_25d4,local_25c8,local_2584,local_25c4,uVar13,local_2598,local_2050,local_2080
                 ,local_258c);
    local_c = CONCAT31(local_c._1_3_,3);
    FUN_00428e00();
  }
LAB_004cb804:
  local_c._0_1_ = 2;
  if (local_25f8 != (CUser *)0x0) {
    (*(code *)**(undefined4 **)local_25f8)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_25f4,0);
    local_25f8 = (CUser *)0x0;
  }
  local_c = CONCAT31(local_c._1_3_,1);
  FUN_00433860(&pCStack_2578,local_25b4,*local_25b0,local_25b4,local_25b0);
  if (local_25b0 != (undefined4 *)0x0) {
    FUN_0044ab90(local_25b0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_2528 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_2528 + 8) * 4) + -1;
  ExceptionList = pvStack_14;
  FUN_004d7999();
  return;
}

