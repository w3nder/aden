// CWareHouse::BuyItems(CSocket* pSocket, const unsigned char* packet, void * pCUserSocket) @ 0x4c02e0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x004c0980) */
/* WARNING: Removing unreachable block (ram,0x004c09a3) */
/* WARNING: Removing unreachable block (ram,0x004c09c3) */
/* WARNING: Removing unreachable block (ram,0x004c09fa) */
/* WARNING: Removing unreachable block (ram,0x004c0a14) */
/* WARNING: Removing unreachable block (ram,0x004c0b9d) */
/* WARNING: Removing unreachable block (ram,0x004c08b4) */
/* WARNING: Removing unreachable block (ram,0x004c0a82) */
/* WARNING: Removing unreachable block (ram,0x004c0ce4) */
/* WARNING: Removing unreachable block (ram,0x004c0d1a) */
/* WARNING: Removing unreachable block (ram,0x004c0d23) */
/* WARNING: Removing unreachable block (ram,0x004c0d2f) */
/* WARNING: Removing unreachable block (ram,0x004c0d4b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWareHouse::BuyItems(CSocket* pSocket, const unsigned char* packet, void * pCUserSocket) */

void __thiscall
CWareHouse::BuyItems(CWareHouse *this,CSocket *param_2,undefined4 param_3,MemoryObject *param_4)

{
  CItem *pCVar1;
  undefined4 *puVar2;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  int iVar3;
  CItem *pCVar4;
  undefined4 uVar5;
  CItem *extraout_EAX_01;
  wchar_t *pwVar6;
  int iVar7;
  undefined4 uVar8;
  CUser *pCStack_2184;
  undefined4 uStack_2180;
  CItem *local_217c;
  CItem *local_2178;
  undefined4 local_2174;
  CItem *local_2170;
  undefined4 uStack_216c;
  undefined4 local_2168;
  CItem local_2164 [4];
  undefined4 *local_2160;
  undefined4 local_215c;
  CWareHouse *local_2158;
  undefined4 local_2154;
  int iStack_2150;
  undefined4 uStack_214c;
  CItem *pCStack_2148;
  int local_2140;
  undefined4 local_213c;
  int iStack_2138;
  int local_2134;
  undefined4 *puStack_2130;
  undefined4 uStack_212c;
  undefined4 uStack_2128;
  CSocket *local_2120;
  int local_211c;
  CUser *pCStack_2118;
  undefined4 uStack_2114;
  undefined4 local_2110 [3];
  MemoryObject *local_2104;
  undefined4 uStack_2100;
  CItem *local_20f8;
  undefined4 local_20f4;
  undefined4 uStack_20f0;
  undefined4 uStack_20ec;
  undefined4 local_20e8;
  undefined1 auStack_20e4 [4];
  undefined4 *puStack_20e0;
  int local_20d8;
  undefined4 local_20c4;
  undefined4 local_20c0;
  undefined4 local_20bc;
  undefined4 local_20b8;
  wchar_t awStack_2080 [24];
  wchar_t awStack_2050 [24];
  undefined1 auStack_2020 [8196];
  uint local_1c;
  CWareHouse *pCStack_18;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fdcae;
  pvStack_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  local_2120 = param_2;
  local_2104 = param_4;
  ExceptionList = &pvStack_14;
  local_2158 = this;
  pCStack_18 = this;
  if ((DAT_01f4dcd8 & 1) == 0) {
    DAT_01f4dcd8 = DAT_01f4dcd8 | 1;
    local_c = 0;
    ExceptionList = &pvStack_14;
    MemoryObject::CastItem(param_4);
    _DAT_01f4dcd4 = extraout_EAX;
  }
  local_20d8 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(local_20d8 + 8);
  iVar7 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar7) * 4) =
       L"CWareHouse::BuyItems(CSocket* pSocket, const unsigned char* packet, void * pCUserSocket)";
  local_2140 = 0;
  local_213c = 0;
  local_20e8 = 0xffffffff;
  local_2134 = 0;
  local_20c4 = 0;
  local_20c0 = 0;
  local_20bc = 0;
  local_20b8 = 0;
  local_c = 3;
  local_2168 = 0;
  local_211c = 0;
  local_2154 = 0;
  local_2110[0] = 0;
  local_2160 = (undefined4 *)FUN_00490ab0();
  *(undefined1 *)((int)local_2160 + 0x15) = 1;
  local_2160[1] = local_2160;
  *local_2160 = local_2160;
  local_2160[2] = local_2160;
  local_215c = 0;
  local_c._0_1_ = 4;
  local_2174 = Disassemble(param_3,"ddddd",local_2110,&local_2140,&local_213c,&local_20e8,
                           &local_2134);
  GetAdena(this,&local_2170);
  local_20f8 = (CItem *)0x0;
  local_20f4 = 0;
  local_c._0_1_ = 6;
  if (local_2170 == (CItem *)0x0) {
LAB_004c12fd:
    local_2174 = 0xffffffff;
  }
  else {
    CItem::SetTransation(local_2170);
    if (local_217c != (CItem *)0x0) {
      (*(code *)**(undefined4 **)local_217c)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_2178,0);
    }
    if (local_2170 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::Copy(local_2170);
    local_c._0_1_ = 7;
    FUN_00443900(extraout_EAX_00);
    local_c._0_1_ = 6;
    if (local_217c != (CItem *)0x0) {
      (*(code *)**(undefined4 **)local_217c)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_2178,0);
    }
    pCVar4 = local_20f8;
    if (local_20f8 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::SetTrasactMode(pCVar4,1);
    if (local_2170 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    (**(code **)(*(int *)local_2170 + 4))(".\\WareHouse.cpp",0x6fe,0x19);
    if (pCVar4 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    (**(code **)(*(int *)pCVar4 + 4))(".\\WareHouse.cpp",0x6ff,0x19);
    local_217c = pCVar4;
    local_2178 = local_2170;
    FUN_00497160(auStack_20e4,&local_217c);
    if (local_2170 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    iVar3 = CItem::Amount(local_2170);
    if (iVar3 < local_2140) goto LAB_004c12fd;
    if (local_2170 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCStack_2148 = local_2170;
    if (local_2170 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCVar4 = local_2170;
    iVar3 = CItem::Amount(pCStack_2148);
    CItem::SetAmount(pCVar4,iVar3 - local_2140);
    if (local_2170 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    iVar3 = CItem::Amount(local_2170);
    if (iVar3 == 0) {
      pCVar4 = (CItem *)FUN_004064f0();
      CItem::TransactDelete(pCVar4);
    }
    if (local_2170 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    uStack_20ec = CItem::Amount(local_2170);
    if (local_2170 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    uStack_20f0 = CItem::ItemID(local_2170);
    if (local_2134 < 1) {
      uStack_214c = 0;
      local_2174 = 1;
      pCStack_2148 = (CItem *)0x0;
      puStack_2130 = (undefined4 *)0x0;
      _memset(awStack_2050,0,0x30);
      _memset(awStack_2080,0,0x30);
      uStack_2128 = 0;
      uStack_2100 = 0;
      uStack_214c = 0;
      CUserDb::GetUser(&DAT_01e95a58,&pCStack_2184,*(undefined4 *)(this + 0x68),1);
      local_c = CONCAT31(local_c._1_3_,0x10);
      if (pCStack_2184 != (CUser *)0x0) {
        CUser::GetId(pCStack_2184);
        pCStack_2148 = extraout_EAX_01;
        if (pCStack_2184 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        puStack_2130 = (undefined4 *)FUN_004a01e0();
        if (pCStack_2184 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        pwVar6 = (wchar_t *)FUN_004a00a0();
        _wcscpy_s(awStack_2050,0x18,pwVar6);
        if (pCStack_2184 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        pwVar6 = (wchar_t *)FUN_004a0140();
        _wcscpy_s(awStack_2080,0x18,pwVar6);
        if (pCStack_2184 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        uStack_2128 = FUN_004a0640();
        if (pCStack_2184 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        uStack_2100 = FUN_004a06e0();
        if (pCStack_2184 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        uStack_214c = FUN_004a0780();
      }
      local_2178 = (CItem *)*local_2160;
      local_217c = local_2164;
      while( true ) {
        puVar2 = local_2160;
        pCVar4 = local_217c;
        if ((local_217c == (CItem *)0x0) || (local_217c != local_2164)) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (local_2178 == (CItem *)puVar2) break;
        if (pCVar4 == (CItem *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (local_2178 == (CItem *)*(undefined4 **)(pCVar4 + 4)) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar1 = *(CItem **)((int)local_2178 + 0xc);
        if (local_2178 == (CItem *)*(undefined4 **)(pCVar4 + 4)) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar4 = *(CItem **)((int)local_2178 + 0x10);
        iVar3 = CItem::Amount(pCVar4);
        iVar7 = CItem::Amount(pCVar1);
        if (iVar3 == iVar7) {
          local_2158 = (CWareHouse *)0x1;
        }
        else {
          iVar3 = CItem::Amount(pCVar4);
          iVar7 = CItem::Amount(pCVar1);
          local_2158 = (CWareHouse *)(iVar3 - iVar7);
        }
        if (pCStack_2184 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        if (pCStack_2184 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        pCStack_2118 = pCStack_2184;
        if (pCStack_2184 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        if (pCStack_2184 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        uVar5 = CItem::ItemID(pCVar4);
        uVar5 = CItem::Amount(pCVar4,awStack_2050,awStack_2080,uVar5);
        uVar5 = CItem::ItemType(pCVar4,local_2158,uVar5);
        uVar5 = CItem::Enchant(pCVar4,uVar5);
        uVar5 = FUN_004a0b40(local_2110[0],uVar5);
        uVar5 = FUN_004a0500(uVar5);
        uVar5 = FUN_004a03c0(uVar5);
        uVar5 = FUN_004a0460(uVar5);
        FUN_00447150(&DAT_008ff138,6,
                     L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,%d,%s,%s,,,%u",0x385,
                     pCStack_2148,puStack_2130,uStack_2128,uStack_2100,uStack_214c,uVar5);
        CItem::CommitTransation(pCVar4);
        (*(code *)**(undefined4 **)pCVar1)(".\\WareHouse.cpp",0x7b1,0x19,0);
        (*(code *)**(undefined4 **)pCVar4)(".\\WareHouse.cpp",0x7b2,0x19,0);
        FUN_004632b0();
      }
      CSocket::Send((CSocket *)local_2104,local_2120,"cddddddb",0x11,local_2104,uStack_20f0,
                    uStack_20ec,local_213c,1,local_2154,local_2168,auStack_2020);
      local_c._0_1_ = 6;
      if (pCStack_2184 != (CUser *)0x0) {
        (*(code *)**(undefined4 **)pCStack_2184)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2180,0);
      }
      goto LAB_004c1404;
    }
    uStack_214c = 0;
    pCStack_2184 = (CUser *)0x0;
    uStack_2180 = 0;
    local_c._0_1_ = 9;
    local_2174 = Disassemble(local_2174,&PTR_DAT_005063ac,&iStack_2150,&iStack_2138,&local_211c);
    if (local_211c == 2) {
      if (iStack_2150 == 0) {
        uVar5 = *(undefined4 *)(this + 0x68);
        iStack_2150 = 0;
        uVar8 = 0x71d;
        iVar3 = 2;
        goto LAB_004c1026;
      }
      uVar5 = (**(code **)(*(int *)this + 0x3c))(&local_217c,iStack_2150,0);
      local_c._0_1_ = 10;
      FUN_00443900(uVar5);
      local_c._0_1_ = 9;
      if (local_217c != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_217c)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_2178,0);
        local_217c = (CItem *)0x0;
      }
      uVar5 = FUN_004b1f10(&pCStack_2118,*(undefined4 *)(this + 0x68),iStack_2150,0,0,0,0,0,0,0);
      local_c._0_1_ = 0xb;
      FUN_00443900(uVar5);
      local_c._0_1_ = 9;
      if (pCStack_2118 != (CUser *)0x0) {
        (*(code *)**(undefined4 **)pCStack_2118)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2114,0);
        pCStack_2118 = (CUser *)0x0;
      }
LAB_004c1072:
      local_2174 = 0xfffffffe;
      local_c._0_1_ = 8;
      FUN_004072b0();
      local_c._0_1_ = 6;
      FUN_004072b0();
    }
    else {
      if ((iStack_2138 == 1) && (iStack_2150 != 0)) {
        uVar5 = FUN_004b1f10(&puStack_2130,*(undefined4 *)(this + 0x68),iStack_2150,1,0,0,0,0,0,0);
        local_c._0_1_ = 0xe;
        FUN_00443900(uVar5);
        local_c._0_1_ = 9;
        if (puStack_2130 != (undefined4 *)0x0) {
          (**(code **)*puStack_2130)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_212c,0);
          puStack_2130 = (undefined4 *)0x0;
        }
        FUN_00447150(&DAT_008ff138,2,L"[%S][%d]BuyItems error.",".\\WareHouse.cpp",0x76d);
        goto LAB_004c1072;
      }
      uVar5 = *(undefined4 *)(this + 0x68);
      uVar8 = 0x75b;
      iVar3 = local_211c;
LAB_004c1026:
      FUN_00447150(&DAT_008ff138,2,L"[%S][%d]BuyItems error.[%d][%d][%d][%d]",".\\WareHouse.cpp",
                   uVar8,uVar5,iStack_2150,iStack_2138,iVar3);
      local_2174 = 0xfffffffe;
      local_c._0_1_ = 6;
    }
  }
  local_2178 = (CItem *)*local_2160;
  local_217c = local_2164;
  while( true ) {
    pCVar1 = local_2178;
    pCVar4 = local_217c;
    puStack_20e0 = local_2160;
    if ((local_217c == (CItem *)0x0) || (local_217c != local_2164)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (pCVar1 == (CItem *)puStack_20e0) break;
    if (pCVar4 == (CItem *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (pCVar1 == (CItem *)*(undefined4 **)(pCVar4 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    puVar2 = *(undefined4 **)((int)pCVar1 + 0xc);
    if (pCVar1 == (CItem *)*(undefined4 **)(local_217c + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    pCVar4 = *(CItem **)((int)pCVar1 + 0x10);
    CItem::CancelTransation(pCVar4);
    (**(code **)*puVar2)(".\\WareHouse.cpp",0x7be,0x19,0);
    (*(code *)**(undefined4 **)pCVar4)(".\\WareHouse.cpp",0x7bf,0x19,0);
    FUN_004632b0();
  }
  CSocket::Send(local_2120,local_2120,"cdddddd",0x11,local_2104,0,0,local_213c,local_2174,0);
LAB_004c1404:
  local_c._0_1_ = 5;
  if (local_20f8 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_20f8)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_20f4,0);
  }
  local_c._0_1_ = 4;
  if (local_2170 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_2170)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_216c,0);
    local_2170 = (CItem *)0x0;
  }
  local_c = CONCAT31(local_c._1_3_,3);
  FUN_00433860(auStack_20e4,local_2164,*local_2160,local_2164,local_2160);
  if (local_2160 != (undefined4 *)0x0) {
    FUN_0044ab90(local_2160);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_20d8 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_20d8 + 8) * 4) + -1;
  ExceptionList = pvStack_14;
  FUN_004d7999();
  return;
}

