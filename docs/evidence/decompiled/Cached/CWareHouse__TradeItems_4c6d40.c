// CWareHouse::TradeItems(CSocket* pSocket, const unsigned char* packet, CWareHouse * pWarehouse2) @ 0x4c6d40 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWareHouse::TradeItems(CSocket* pSocket, const unsigned char* packet, CWareHouse * pWarehouse2)
    */

void __thiscall
CWareHouse::TradeItems
          (CWareHouse *this,undefined4 param_2,MemoryObject *param_3,CWareHouse *param_4)

{
  CWareHouse *pCVar1;
  int *piVar2;
  undefined4 extraout_EAX;
  undefined4 uVar3;
  int iVar4;
  undefined4 *extraout_EAX_00;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_EAX_01;
  undefined4 extraout_EAX_02;
  CItem *pCVar10;
  undefined4 extraout_EAX_03;
  CItem *pCVar11;
  int *extraout_EAX_04;
  int *extraout_EAX_05;
  int *extraout_EAX_06;
  int *extraout_EAX_07;
  int iVar12;
  undefined4 *puVar13;
  undefined4 extraout_EAX_08;
  undefined4 extraout_EAX_09;
  int iVar14;
  int *piVar15;
  undefined4 extraout_EAX_10;
  undefined4 extraout_EAX_11;
  undefined4 uVar16;
  undefined4 unaff_EBX;
  CUser *this_00;
  CItem *unaff_ESI;
  CUser *pCVar17;
  bool bVar18;
  CItem *pCVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  wchar_t *pwVar24;
  undefined4 uVar25;
  CItem *local_432c;
  int *piStack_4328;
  CItem *pCStack_4324;
  undefined4 uStack_4320;
  CWareHouse *local_431c;
  int local_4318;
  int local_4314;
  undefined1 local_430d;
  undefined4 local_430c;
  undefined4 local_4308;
  undefined4 local_4304;
  undefined4 local_4300;
  undefined4 local_42fc;
  undefined4 local_42f8;
  undefined4 local_42f4;
  undefined4 local_42f0;
  CItem *local_42ec;
  CItem *local_42e8;
  undefined4 local_42e4;
  undefined4 *local_42e0;
  undefined4 local_42dc;
  undefined4 local_42d8;
  CUser *pCStack_42d4;
  int iStack_42d0;
  CItem *local_42cc;
  CItem *local_42c8;
  CItem *local_42c4;
  int local_42c0;
  CItem *local_42bc;
  CItem local_42b8 [4];
  int *local_42b4;
  int local_42b0;
  int local_42ac;
  CItem *pCStack_42a8;
  undefined4 local_42a4;
  CItem *local_42a0;
  CWareHouse *local_429c;
  int local_4298;
  CWareHouse *local_4294;
  int local_4290;
  CWareHouse *local_428c;
  CItem *local_4288;
  undefined4 *local_4284;
  undefined4 *local_4280;
  CItem *local_427c;
  undefined4 local_4278;
  CItem local_4274 [4];
  int *local_4270;
  undefined4 local_426c;
  CItem *pCStack_4268;
  int *piStack_4264;
  CItem *local_4260;
  int *local_425c;
  int local_4258;
  MemoryObject *local_4254;
  undefined4 *puStack_4250;
  undefined4 *local_424c;
  undefined4 uStack_4248;
  int iStack_4244;
  CUser *local_4240 [5];
  int local_422c;
  uint local_4228;
  CUser *pCStack_4224;
  undefined4 *local_4220 [2];
  int local_4218;
  uint local_4214;
  CUser *pCStack_4210;
  undefined4 *puStack_420c;
  undefined4 uStack_4208;
  CUser *local_4204;
  int local_4200;
  undefined4 *puStack_41fc;
  undefined4 uStack_41f8;
  CItem *pCStack_41f4;
  undefined4 *puStack_41f0;
  undefined4 local_41ec;
  CItem *local_41e8;
  undefined4 *local_41e4;
  undefined4 local_41e0;
  undefined1 auStack_41dc [4];
  int *piStack_41d8;
  CItem *pCStack_41d4;
  int iStack_41d0;
  undefined4 local_41cc;
  CUser *pCStack_41c8;
  CUser *pCStack_41c4;
  CSocket *local_41c0;
  undefined4 local_41bc;
  undefined4 local_41b8;
  CSocket *local_41b4;
  undefined4 local_41b0;
  int local_41ac [2];
  undefined4 *puStack_41a4;
  undefined4 uStack_41a0;
  undefined4 *puStack_419c;
  undefined4 uStack_4198;
  undefined4 *puStack_4194;
  undefined4 uStack_4190;
  undefined4 *puStack_418c;
  undefined4 uStack_4188;
  undefined4 *puStack_4184;
  undefined4 uStack_4180;
  undefined4 *puStack_417c;
  undefined4 uStack_4178;
  undefined4 *puStack_4174;
  undefined4 uStack_4170;
  undefined4 *puStack_416c;
  undefined4 uStack_4168;
  int local_4164;
  CItem *pCStack_4160;
  CUser *pCStack_415c;
  CItem *pCStack_4158;
  CItem *pCStack_4154;
  CItem *pCStack_4150;
  CItem *pCStack_414c;
  CItem *pCStack_4140;
  CItem *pCStack_413c;
  undefined1 auStack_4138 [4];
  undefined1 auStack_4134 [4];
  undefined1 auStack_4130 [8];
  undefined1 auStack_4128 [12];
  undefined1 auStack_411c [12];
  undefined1 auStack_4110 [24];
  undefined1 auStack_40f8 [12];
  undefined1 auStack_40ec [12];
  wchar_t local_40e0 [24];
  wchar_t local_40b0 [24];
  wchar_t local_4080 [24];
  wchar_t local_4050 [12];
  undefined1 auStack_4038 [24];
  undefined1 auStack_4020 [8192];
  undefined1 auStack_2020 [8156];
  undefined1 uStack_44;
  undefined1 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_24;
  uint local_1c;
  CWareHouse *pCStack_18;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fe12e;
  pvStack_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  local_41ec = param_2;
  local_4254 = param_3;
  local_429c = param_4;
  ExceptionList = &pvStack_14;
  local_4294 = this;
  pCStack_18 = this;
  if ((DAT_01f4dd00 & 1) == 0) {
    DAT_01f4dd00 = DAT_01f4dd00 | 1;
    local_c = 0;
    ExceptionList = &pvStack_14;
    MemoryObject::CastItem(param_3);
    _DAT_01f4dcfc = extraout_EAX;
  }
  local_4164 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(local_4164 + 8);
  iVar14 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar14 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar14) * 4) =
       L"CWareHouse::TradeItems(CSocket* pSocket, const unsigned char* packet, CWareHouse * pWarehouse2)"
  ;
  local_41c0 = *(CSocket **)(this + 0x68);
  local_41b4 = *(CSocket **)(param_4 + 0x68);
  local_c = 1;
  local_430d = 0;
  local_42d8 = 0;
  local_42e0 = (undefined4 *)0x0;
  local_4300 = 0;
  local_42f0 = 0;
  local_41cc = 0;
  local_41e4 = (undefined4 *)0x0;
  local_430c = 0;
  local_42f8 = 0;
  local_42f4 = 0;
  local_4304 = 0;
  local_4308 = 0;
  local_42fc = 0;
  _memset(local_4050,0,0x30);
  _memset(local_40e0,0,0x30);
  _memset(local_4080,0,0x30);
  _memset(local_40b0,0,0x30);
  local_42e4 = 0;
  local_42dc = 0;
  local_42ec = (CItem *)0x0;
  local_41b0 = 0;
  local_41e0 = 0;
  local_41e8 = (CItem *)0x0;
  local_4260 = (CItem *)0x0;
  local_425c = (int *)0x0;
  local_41bc = 0;
  local_41b8 = 0;
  local_42b4 = (int *)FUN_00490ab0();
  *(undefined1 *)((int)local_42b4 + 0x15) = 1;
  local_42b4[1] = (int)local_42b4;
  *local_42b4 = (int)local_42b4;
  local_42b4[2] = (int)local_42b4;
  local_42b0 = 0;
  local_c._0_1_ = 2;
  local_4270 = (int *)FUN_00490ab0();
  *(undefined1 *)((int)local_4270 + 0x15) = 1;
  local_4270[1] = (int)local_4270;
  *local_4270 = (int)local_4270;
  local_4270[2] = (int)local_4270;
  local_426c = 0;
  local_42c4 = (CItem *)0x0;
  local_42c0 = 0;
  local_c = CONCAT31(local_c._1_3_,4);
  local_4220[0] = (undefined4 *)0x0;
  local_4220[1] = (undefined4 *)0x0;
  local_4240[0] = (CUser *)0x0;
  local_4240[1] = (CUser *)0x0;
  local_41ac[0] = 0;
  local_41ac[1] = 0;
  local_4298 = 0;
  do {
    local_42ac = 0;
    local_4254 = (MemoryObject *)Disassemble(local_4254,&DAT_00505ae0,&local_42ac);
    bVar18 = local_4298 != 0;
    if (bVar18) {
      local_428c = local_429c;
      local_431c = this;
    }
    else {
      local_431c = local_429c;
      local_428c = this;
    }
    local_4214 = (uint)!bVar18;
    local_4228 = (uint)bVar18;
    local_42a0 = (CItem *)0x0;
    if (0 < local_42ac) {
      do {
        pCVar1 = local_428c;
        local_42e8 = (CItem *)0x0;
        local_42a4 = 0;
        local_42bc = (CItem *)0x0;
        local_4290 = 0;
        local_42cc = (CItem *)0x0;
        local_4284 = (undefined4 *)0x0;
        local_42c8 = (CItem *)0x0;
        local_4278 = 0;
        local_4254 = (MemoryObject *)
                     Disassemble(local_4254,"ddddddd",&local_4218,&local_427c,&local_4288,
                                 &local_4258,&local_4318,&local_4280,&local_4314);
        FUN_00447150(&DAT_008ff138,3,L"trade [%d][%d][%d][%d][%d][%d][%d]",local_4218,local_427c,
                     local_4288,local_4258,local_4318,local_4280,local_4314);
        (**(code **)(*(int *)pCVar1 + 0x40))(&local_432c,local_427c);
        pCStack_41f4 = (CItem *)0x0;
        puStack_41f0 = (undefined4 *)0x0;
        pCStack_41c8 = (CUser *)0x0;
        pCStack_41c4 = (CUser *)0x0;
        pCStack_41d4 = (CItem *)0x0;
        iStack_41d0 = 0;
        local_c._0_1_ = 8;
        if (local_432c == (CItem *)0x0) {
          FUN_00447150(&DAT_008ff138,2,L"[%S][%d]cannot find item. by dbid[%d]",".\\WareHouse.cpp",
                       0xdc7,local_427c);
LAB_004c8b2c:
          local_c._0_1_ = 4;
          if (local_432c != (CItem *)0x0) {
LAB_004c8b3e:
            local_c._0_1_ = 4;
            (*(code *)**(undefined4 **)local_432c)
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4328,0);
          }
LAB_004c8b53:
          local_425c = (int *)*local_42b4;
          local_4260 = local_42b8;
          while( true ) {
            piVar2 = local_425c;
            pCVar11 = local_4260;
            piVar15 = local_42b4;
            if ((local_4260 == (CItem *)0x0) || (local_4260 != local_42b8)) {
              FUN_004d7275(0,0,0,0,0);
            }
            if (piVar2 == piVar15) break;
            if (pCVar11 == (CItem *)0x0) {
              FUN_004d7275(0,0,0,0,0);
            }
            if (piVar2 == *(int **)(pCVar11 + 4)) {
              FUN_004d7275(0,0,0,0,0);
            }
            puVar13 = (undefined4 *)piVar2[3];
            if (piVar2 == *(int **)(pCVar11 + 4)) {
              FUN_004d7275(0,0,0,0,0);
            }
            pCVar11 = (CItem *)piVar2[4];
            CItem::CancelTransation(pCVar11);
            (*(code *)**(undefined4 **)pCVar11)(".\\WareHouse.cpp",0xfb4,0x19,0);
            (**(code **)*puVar13)(".\\WareHouse.cpp",0xfb5,0x19,0);
            FUN_004632b0();
          }
          CSocket::Send(local_41b4,local_41ec,"cdddd",0x2d,local_41c0,local_41b4,0,0);
          goto LAB_004c99d4;
        }
        piVar15 = local_41ac + local_4298;
        uVar3 = CItem::ItemType();
        iVar4 = FUN_0045c790(uVar3);
        *piVar15 = *piVar15 + iVar4 * local_4314;
        if (local_432c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        CItem::SetTransation(local_432c);
        if (puStack_4184 != (undefined4 *)0x0) {
          (**(code **)*puStack_4184)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4180,0);
          puStack_4184 = (undefined4 *)0x0;
        }
        if (local_432c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        CItem::Copy(local_432c);
        pCVar11 = (CItem *)*extraout_EAX_00;
        puVar13 = (undefined4 *)extraout_EAX_00[1];
        local_c._0_1_ = 9;
        pCStack_42a8 = pCVar11;
        puStack_4250 = puVar13;
        pCStack_41f4 = pCVar11;
        puStack_41f0 = puVar13;
        if (pCVar11 != (CItem *)0x0) {
          (**(code **)(*(int *)pCVar11 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,puVar13);
        }
        local_c = CONCAT31(local_c._1_3_,8);
        if (puStack_4174 != (undefined4 *)0x0) {
          (**(code **)*puStack_4174)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4170,0);
          puStack_4174 = (undefined4 *)0x0;
        }
        if (pCVar11 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        CItem::SetTrasactMode(pCVar11,1);
        if (local_432c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        (**(code **)(*(int *)local_432c + 4))(".\\WareHouse.cpp",0xdd3,0x19);
        if (pCVar11 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        (**(code **)(*(int *)pCVar11 + 4))(".\\WareHouse.cpp",0xdd4,0x19);
        pCStack_414c = local_432c;
        pCStack_4150 = pCVar11;
        FUN_00497160(auStack_40f8,&pCStack_4150);
        pCStack_4324 = (CItem *)0x0;
        uStack_4320 = 0;
        pCStack_42d4 = (CUser *)0x0;
        iStack_42d0 = 0;
        local_4240[2] = (CUser *)0x0;
        local_4240[3] = (CUser *)0x0;
        local_c._0_1_ = 0xc;
        if (local_4218 != 1) {
          if (local_4218 == 3) {
            if (local_4258 == 1) {
              if (local_432c == (CItem *)0x0) {
                FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                             "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
                FUN_00430f10(2);
              }
              iVar4 = CItem::Amount(local_432c);
              if (iVar4 < local_4314) {
                uVar3 = 0xe51;
                goto LAB_004c8c95;
              }
              if (local_432c == (CItem *)0x0) {
                FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                             "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
                FUN_00430f10(2);
              }
              CItem::TransactDelete(local_432c);
              if (local_4318 == 0) {
                local_4318 = 0;
                uVar3 = 0xe59;
                goto LAB_004c8e04;
              }
              uVar3 = (**(code **)(*(int *)local_431c + 0x40))(auStack_4130,local_4318);
              local_c._0_1_ = 0x11;
              FUN_00443900(uVar3);
              local_c._0_1_ = 0xc;
              FUN_004072b0();
              pCVar11 = pCStack_4324;
              if (pCStack_4324 == (CItem *)0x0) {
                FUN_00447150(&DAT_008ff138,2,
                             L"[%S][%d]cannot find item. pItemTarget = null by dbid[%d]",
                             ".\\WareHouse.cpp",0xe65,local_4318);
                local_c._0_1_ = 0xb;
                FUN_004072b0();
                local_c._0_1_ = 10;
                FUN_004072b0();
                local_c._0_1_ = 8;
                FUN_004072b0();
                local_c._0_1_ = 7;
                FUN_004072b0();
                local_c._0_1_ = 6;
                FUN_004072b0();
                local_c._0_1_ = 5;
                FUN_004072b0();
                local_c._0_1_ = 4;
                FUN_004072b0();
                goto LAB_004c8b53;
              }
              pCVar10 = (CItem *)FUN_004064f0(auStack_4138);
              CItem::SetTransation(pCVar10);
              FUN_004072b0();
              pCVar10 = (CItem *)FUN_004064f0(auStack_41dc);
              CItem::Copy(pCVar10);
              local_c._0_1_ = 0x12;
              FUN_00443900(extraout_EAX_03);
              local_c._0_1_ = 0xc;
              FUN_004072b0();
              uVar3 = 1;
              pCVar10 = (CItem *)FUN_004064f0(1);
              CItem::SetTrasactMode(pCVar10,uVar3);
              local_4240[local_4228] = local_4240[local_4228] + 1;
              piVar15 = (int *)FUN_004064f0();
              (**(code **)(*piVar15 + 4))(".\\WareHouse.cpp",0xe6f,0x19);
              piVar15 = (int *)FUN_004064f0();
              (**(code **)(*piVar15 + 4))(".\\WareHouse.cpp",0xe70,0x19);
              pCStack_4140 = local_42c4;
              pCStack_413c = pCVar11;
              FUN_00497160(auStack_4110,&pCStack_4140);
              pCVar11 = (CItem *)FUN_004064f0();
              iVar4 = CItem::Amount(pCVar11);
              iVar4 = iVar4 + local_4314;
              pCVar11 = (CItem *)FUN_004064f0();
              CItem::SetAmount(pCVar11,iVar4);
              local_42e8 = (CItem *)0x3;
              local_42a4 = 1;
              pCVar11 = (CItem *)FUN_004064f0();
              local_42bc = (CItem *)CItem::ItemID(pCVar11);
              pCVar11 = (CItem *)FUN_004064f0();
              local_4290 = CItem::ItemID(pCVar11);
              local_42cc = local_4288;
              local_4284 = local_4280;
              local_42c8 = (CItem *)0x0;
              pCVar11 = (CItem *)FUN_004064f0();
              local_4278 = CItem::Amount(pCVar11);
              iVar4 = FUN_004064f0();
              *(undefined4 *)(iVar4 + 0x4c) = 2;
              iVar4 = FUN_004064f0();
              *(undefined4 *)(iVar4 + 0x4c) = 3;
            }
            else {
              if (local_4258 == 2) {
                uVar3 = 0xe86;
                pwVar24 = L"[%S][%d]cannot find item. this will not occur by dbid[%d]";
                goto LAB_004c8c9f;
              }
              if (local_4258 == 4) {
                if (local_432c == (CItem *)0x0) {
                  FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                               "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
                  FUN_00430f10(2);
                }
                iVar4 = CItem::Amount(local_432c);
                if (iVar4 < local_4314) {
                  uVar3 = 0xe92;
                  goto LAB_004c8c95;
                }
                iVar4 = *(int *)(local_431c + 0x68);
                if (local_432c == (CItem *)0x0) {
                  FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                               "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
                  FUN_00430f10(2);
                }
                *(int *)(local_432c + 0x1c) = iVar4;
                local_42e8 = (CItem *)0x3;
                local_42a4 = 4;
                local_42bc = (CItem *)0x0;
                local_4290 = CItem::ItemID(local_432c);
                local_42cc = local_4288;
                local_4284 = local_4280;
                local_42c8 = (CItem *)0x0;
                if (local_432c == (CItem *)0x0) {
                  FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                               "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
                  FUN_00430f10(2);
                }
                local_4278 = CItem::Amount(local_432c);
                local_4240[local_4228] = local_4240[local_4228] + 1;
                local_4220[local_4214] = (undefined4 *)((int)local_4220[local_4214] + 1);
                *(undefined4 *)(pCVar11 + 0x4c) = 5;
              }
            }
            goto LAB_004c7f81;
          }
          uVar3 = 0xeab;
LAB_004c8e04:
          FUN_00447150(&DAT_008ff138,2,L"[%S][%d]cannot find item. this will not occur by dbid[%d]",
                       ".\\WareHouse.cpp",uVar3,local_4318);
          if (pCVar11 != (CItem *)0x0) {
LAB_004c8d0b:
            local_c._0_1_ = 5;
            (*(code *)**(undefined4 **)pCVar11)
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,puVar13,0);
          }
LAB_004c8d1d:
          local_c._0_1_ = 4;
          if (local_432c != (CItem *)0x0) {
            (*(code *)**(undefined4 **)local_432c)
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4328,0);
          }
          goto LAB_004c8b53;
        }
        if (local_4258 == 1) {
          if (local_432c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar4 = CItem::Amount(local_432c);
          if (iVar4 < local_4314) {
            uVar3 = 0xde3;
LAB_004c8c95:
            pwVar24 = L"[%S][%d] Try hack ? . dbid[%d]";
LAB_004c8c9f:
            FUN_00447150(&DAT_008ff138,2,pwVar24,".\\WareHouse.cpp",uVar3,local_4318);
            local_c._0_1_ = 5;
            if (pCVar11 != (CItem *)0x0) {
              (*(code *)**(undefined4 **)pCVar11)
                        ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,puVar13,0);
            }
            goto LAB_004c8b2c;
          }
          if (local_432c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          local_42e8 = local_432c;
          if (local_432c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pCVar10 = local_432c;
          iVar4 = CItem::Amount(local_42e8);
          CItem::SetAmount(pCVar10,iVar4 - local_4314);
          if (local_4318 == 0) {
            FUN_00447150(&DAT_008ff138,2,L"[%S][%d]cannot find item. by dbid[%d]",".\\WareHouse.cpp"
                         ,0xdec,0);
            if (pCVar11 != (CItem *)0x0) {
              puVar13 = puStack_4250;
              goto LAB_004c8d0b;
            }
            goto LAB_004c8d1d;
          }
          uVar3 = (**(code **)(*(int *)local_431c + 0x40))(&puStack_419c,local_4318);
          local_c._0_1_ = 0xd;
          FUN_00443900(uVar3);
          local_c._0_1_ = 0xc;
          if (puStack_419c != (undefined4 *)0x0) {
            (**(code **)*puStack_419c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4198,0);
            puStack_419c = (undefined4 *)0x0;
          }
          pCVar10 = pCStack_4324;
          if (pCStack_4324 != (CItem *)0x0) {
            CItem::SetTransation(pCStack_4324);
            if (puStack_4194 != (undefined4 *)0x0) {
              (**(code **)*puStack_4194)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4190,0)
              ;
              puStack_4194 = (undefined4 *)0x0;
            }
            CItem::Copy(pCVar10);
            local_c._0_1_ = 0xe;
            FUN_00443900(extraout_EAX_02);
            local_c._0_1_ = 0xc;
            if (puStack_41a4 != (undefined4 *)0x0) {
              (**(code **)*puStack_41a4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_41a0,0)
              ;
              puStack_41a4 = (undefined4 *)0x0;
            }
            pCVar11 = local_42c4;
            if (local_42c4 == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            CItem::SetTrasactMode(pCVar11,1);
            (**(code **)(*(int *)pCVar10 + 4))(".\\WareHouse.cpp",0xe00,0x19);
            if (pCVar11 == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            (**(code **)(*(int *)pCVar11 + 4))(".\\WareHouse.cpp",0xe01,0x19);
            pCStack_4160 = pCVar11;
            pCStack_415c = (CUser *)pCVar10;
            FUN_00497160(auStack_4128,&pCStack_4160);
            iVar4 = CItem::Amount(pCVar10);
            CItem::SetAmount(pCVar10,iVar4 + local_4314);
            local_42e8 = (CItem *)0x1;
            local_42a4 = 1;
            local_42bc = local_427c;
            local_4290 = local_4318;
            local_42cc = local_4288;
            local_4284 = local_4280;
            if (local_432c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            local_42c8 = (CItem *)CItem::Amount(local_432c);
            local_4278 = CItem::Amount(pCVar10);
            *(undefined4 *)(pCStack_42a8 + 0x4c) = 1;
            *(undefined4 *)(pCVar11 + 0x4c) = 3;
            goto LAB_004c7f81;
          }
          FUN_00447150(&DAT_008ff138,2,L"[%S][%d] Try hack ? . dbid[%d]",".\\WareHouse.cpp",0xdf7,
                       local_4318);
          local_c._0_1_ = 5;
          if (pCVar11 != (CItem *)0x0) {
            (*(code *)**(undefined4 **)pCVar11)
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,puStack_4250,0);
          }
          local_c._0_1_ = 4;
          if (local_432c != (CItem *)0x0) {
            (*(code *)**(undefined4 **)local_432c)
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4328,0);
          }
          goto LAB_004c8b53;
        }
        if (local_4258 == 2) {
          if (local_432c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar4 = CItem::Amount(local_432c);
          if (iVar4 < local_4314) {
            uVar3 = 0xe1b;
            goto LAB_004c8c95;
          }
          if (local_432c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pCVar11 = local_432c;
          if (local_432c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pCVar10 = local_432c;
          iVar4 = CItem::Amount(pCVar11);
          CItem::SetAmount(pCVar10,iVar4 - local_4314);
          if (local_432c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          local_42e8 = local_432c;
          if (local_432c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          local_42bc = local_432c;
          if (local_432c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          local_42cc = local_432c;
          if (local_432c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          local_42c8 = local_432c;
          if (local_432c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pCVar11 = local_432c;
          if (local_432c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pCVar10 = local_432c;
          iVar4 = *(int *)(local_431c + 0x68);
          uVar25 = 0;
          uVar3 = CItem::Wished(local_42e8,0);
          uVar5 = CItem::Ident(local_42bc,uVar3);
          uVar6 = CItem::Bless(local_42cc,uVar5);
          uVar7 = CItem::Damaged(local_42c8,uVar6);
          uVar8 = CItem::Enchant(pCVar11,uVar7);
          iVar14 = local_4314;
          uVar9 = CItem::ItemType(pCVar10,local_4314,uVar8);
          puVar13 = (undefined4 *)
                    FUN_004b1f10(&puStack_417c,iVar4,uVar9,iVar14,uVar8,uVar7,uVar6,uVar5,uVar3,
                                 uVar25);
          pCVar11 = (CItem *)*puVar13;
          uStack_4320 = puVar13[1];
          local_c._0_1_ = 0xf;
          pCStack_4324 = pCVar11;
          if (pCVar11 != (CItem *)0x0) {
            (**(code **)(*(int *)pCVar11 + 4))
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uStack_4320);
          }
          local_c._0_1_ = 0xc;
          if (puStack_417c != (undefined4 *)0x0) {
            (**(code **)*puStack_417c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4178,0);
            puStack_417c = (undefined4 *)0x0;
          }
          if (pCVar11 != (CItem *)0x0) {
            CItem::SetTransation(pCVar11);
            if (puStack_418c != (undefined4 *)0x0) {
              (**(code **)*puStack_418c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4188,0)
              ;
              puStack_418c = (undefined4 *)0x0;
            }
            CItem::Copy(pCVar11);
            local_c._0_1_ = 0x10;
            FUN_00443900(extraout_EAX_01);
            local_c._0_1_ = 0xc;
            if (puStack_416c != (undefined4 *)0x0) {
              (**(code **)*puStack_416c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4168,0)
              ;
              puStack_416c = (undefined4 *)0x0;
            }
            pCVar10 = local_42c4;
            if (local_42c4 == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            CItem::SetTrasactMode(pCVar10,2);
            local_4220[local_4214] = (undefined4 *)((int)local_4220[local_4214] + 1);
            (**(code **)(*(int *)pCVar11 + 4))(".\\WareHouse.cpp",0xe2a,0x19);
            if (pCVar10 == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            (**(code **)(*(int *)pCVar10 + 4))(".\\WareHouse.cpp",0xe2b,0x19);
            pCStack_4158 = pCVar10;
            pCStack_4154 = pCVar11;
            FUN_00497160(auStack_40ec,&pCStack_4158);
            local_42e8 = (CItem *)0x1;
            local_42a4 = 2;
            local_42bc = local_427c;
            local_4290 = CItem::ItemID(pCVar11);
            local_42cc = local_4288;
            local_4284 = local_4280;
            if (local_432c == (CItem *)0x0) {
              FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                           "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
              FUN_00430f10(2);
            }
            local_42c8 = (CItem *)CItem::Amount(local_432c);
            local_4278 = CItem::Amount(pCVar11);
            *(undefined4 *)(pCStack_42a8 + 0x4c) = 1;
            *(undefined4 *)(pCVar10 + 0x4c) = 4;
            goto LAB_004c7f81;
          }
          local_c._0_1_ = 5;
          if (pCStack_42a8 != (CItem *)0x0) {
            (*(code *)**(undefined4 **)pCStack_42a8)
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,puStack_4250,0);
          }
          local_c._0_1_ = 4;
          if (local_432c == (CItem *)0x0) goto LAB_004c8b53;
          goto LAB_004c8b3e;
        }
        if (local_4258 == 4) {
          uVar3 = 0xe3f;
          pwVar24 = L"[%S][%d]cannot find item. this will not occur by dbid[%d]";
          goto LAB_004c8c9f;
        }
LAB_004c7f81:
        if (local_432c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        CItem::Copy(local_432c);
        pCVar17 = (CUser *)*extraout_EAX_04;
        pCStack_4210 = (CUser *)extraout_EAX_04[1];
        local_c._0_1_ = 0x13;
        pCStack_4224 = pCVar17;
        pCStack_41c8 = pCVar17;
        pCStack_41c4 = pCStack_4210;
        if (pCVar17 != (CUser *)0x0) {
          (**(code **)(*(int *)pCVar17 + 4))
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,pCStack_4210);
        }
        local_c._0_1_ = 0xc;
        if (puStack_420c != (undefined4 *)0x0) {
          (**(code **)*puStack_420c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4208,0);
          puStack_420c = (undefined4 *)0x0;
        }
        CItem::Copy(pCStack_42a8);
        pCVar11 = (CItem *)*extraout_EAX_05;
        iStack_4244 = extraout_EAX_05[1];
        local_c._0_1_ = 0x14;
        pCStack_4268 = pCVar11;
        pCStack_41d4 = pCVar11;
        iStack_41d0 = iStack_4244;
        if (pCVar11 != (CItem *)0x0) {
          (**(code **)(*(int *)pCVar11 + 4))
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,iStack_4244);
        }
        local_c = CONCAT31(local_c._1_3_,0xc);
        if (puStack_41fc != (undefined4 *)0x0) {
          (**(code **)*puStack_41fc)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_41f8,0);
          puStack_41fc = (undefined4 *)0x0;
        }
        if (pCVar17 == (CUser *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        iVar4 = 0x19;
        (**(code **)(*(int *)pCVar17 + 4))(".\\WareHouse.cpp",0xeb2);
        if (pCVar11 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        (**(code **)(*(int *)pCVar11 + 4))(".\\WareHouse.cpp",0xeb3,0x19);
        if (iVar4 == 0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        *(int *)(pCVar17 + 0x4c) = *(int *)(iVar4 + 0x4c);
        *(int *)(pCVar11 + 0x4c) = *(int *)(local_42c0 + 0x4c);
        pCStack_4160 = pCVar11;
        pCStack_415c = pCVar17;
        FUN_00497160(auStack_411c,&pCStack_4160);
        if ((local_4240[4] != (CUser *)0x3) || (local_4270 != (int *)0x4)) {
          if (unaff_ESI == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          CItem::Copy(unaff_ESI);
          pCVar11 = (CItem *)*extraout_EAX_06;
          local_42e8 = (CItem *)extraout_EAX_06[1];
          uStack_24 = 0x15;
          local_42ec = pCVar11;
          if (pCVar11 != (CItem *)0x0) {
            (**(code **)(*(int *)pCVar11 + 4))
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_42e8);
          }
          uStack_24 = 0xc;
          if (local_4220[1] != (undefined4 *)0x0) {
            (**(code **)*local_4220[1])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_4218,0);
            local_4220[1] = (undefined4 *)0x0;
          }
          if (pCVar11 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          (**(code **)(*(int *)pCVar11 + 4))(".\\WareHouse.cpp",0xebb,0x19);
          if (local_42e8 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pCVar10 = local_42e8;
          CItem::Copy(local_42e8);
          piVar15 = (int *)*extraout_EAX_07;
          local_4258 = extraout_EAX_07[1];
          uStack_30 = 0x16;
          local_425c = piVar15;
          if (piVar15 != (int *)0x0) {
            (**(code **)(*piVar15 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_4258);
          }
          uStack_30 = 0xc;
          if (local_4254 != (MemoryObject *)0x0) {
            (*(code *)**(undefined4 **)local_4254)
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,puStack_4250,0);
            local_4254 = (MemoryObject *)0x0;
          }
          if (piVar15 == (int *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          (**(code **)(*piVar15 + 4))(".\\WareHouse.cpp",0xebd,0x19);
          if (unaff_ESI == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          *(int *)(pCVar11 + 0x4c) = *(int *)(unaff_ESI + 0x4c);
          if (pCVar10 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          piVar15[0x13] = *(int *)(pCVar10 + 0x4c);
          piStack_4264 = piVar15;
          local_4260 = pCVar11;
          FUN_00497160(auStack_4134,&piStack_4264);
        }
        iVar14 = local_42b0;
        iVar4 = local_41ac[local_42b0 + -10];
        iVar12 = Assemble(auStack_4038 + local_42b0 * 0x2000 + iVar4,0x2000 - iVar4,"dddddddd",
                          local_4300,pCStack_42d4,local_42e4,local_42e0,local_42bc,pCStack_42a8,
                          local_429c,local_4290);
        if (0 < iVar12) {
          *(int *)(local_4274 + iVar14 * 4 + -4) = *(int *)(local_4274 + iVar14 * 4 + -4) + 1;
          local_41ac[iVar14 + -10] = iVar4 + iVar12;
        }
        uStack_24 = 0xb;
        if (puStack_4250 != (undefined4 *)0x0) {
          (**(code **)*puStack_4250)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_424c,0);
          puStack_4250 = (undefined4 *)0x0;
        }
        uStack_24 = 10;
        if (local_42ec != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_42ec)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_42e8,0);
          local_42ec = (CItem *)0x0;
        }
        uStack_24 = 8;
        if (unaff_ESI != (CItem *)0x0) {
          (*(code *)**(undefined4 **)unaff_ESI)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,unaff_EBX,0);
          unaff_ESI = (CItem *)0x0;
        }
        uStack_24 = 7;
        (**(code **)*local_4280)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_425c,0);
        puStack_41fc = (undefined4 *)0x0;
        uStack_34 = 6;
        (**(code **)*local_424c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_4240[2],0);
        local_4200 = 0;
        uStack_44 = 5;
        (**(code **)*local_42e0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_4288,0);
        pCStack_41f4 = (CItem *)0x0;
        local_c = CONCAT31(local_c._1_3_,4);
        if (local_432c != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_432c)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4328,0);
          local_432c = (CItem *)0x0;
        }
        local_42a0 = local_42a0 + 1;
      } while ((int)local_42a0 < local_42ac);
      this = local_4294;
    }
    local_4298 = local_4298 + 1;
  } while (local_4298 < 2);
  local_430d = 1;
  local_4240[4] = (CUser *)0x0;
  local_422c = 0;
  local_4204 = (CUser *)0x0;
  local_4200 = 0;
  local_c._0_1_ = 0x18;
  puVar13 = (undefined4 *)CUserDb::GetUser(&DAT_01e95a58,&local_424c,*(int *)(local_4294 + 0x68),1);
  pCVar17 = (CUser *)*puVar13;
  iStack_4244 = puVar13[1];
  local_c._0_1_ = 0x19;
  local_4240[4] = pCVar17;
  local_422c = iStack_4244;
  pCStack_4224 = pCVar17;
  if (pCVar17 != (CUser *)0x0) {
    (**(code **)(*(int *)pCVar17 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,iStack_4244);
  }
  local_c._0_1_ = 0x18;
  if (local_424c != (undefined4 *)0x0) {
    (**(code **)*local_424c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4248,0);
  }
  puVar13 = (undefined4 *)CUserDb::GetUser(&DAT_01e95a58,&local_424c,*(int *)(local_429c + 0x68),1);
  this_00 = (CUser *)*puVar13;
  local_42ac = puVar13[1];
  local_c._0_1_ = 0x1a;
  pCStack_4210 = this_00;
  local_4204 = this_00;
  local_4200 = local_42ac;
  if (this_00 != (CUser *)0x0) {
    (**(code **)(*(int *)this_00 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_42ac);
  }
  local_c = CONCAT31(local_c._1_3_,0x18);
  if (local_424c != (undefined4 *)0x0) {
    (**(code **)*local_424c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4248,0);
  }
  if ((pCVar17 != (CUser *)0x0) && (this_00 != (CUser *)0x0)) {
    uVar3 = FUN_004a0140();
    uVar3 = FUN_004a00a0(uVar3);
    uVar3 = FUN_004a0140(uVar3);
    uVar3 = FUN_004a00a0(uVar3);
    uVar3 = FUN_004a0280(local_41ac[0],local_41ac[1],uVar3);
    uVar3 = FUN_004a0280(uVar3);
    uVar3 = FUN_004a0b40(uVar3);
    uVar3 = FUN_004a0500(uVar3);
    uVar3 = FUN_004a0b40(uVar3);
    uVar3 = FUN_004a0500(uVar3);
    uVar3 = FUN_004a03c0(uVar3);
    uVar3 = FUN_004a0460(uVar3);
    uVar3 = FUN_004a0780(uVar3);
    uVar3 = FUN_004a06e0(uVar3);
    uVar3 = FUN_004a0640(uVar3);
    uVar3 = FUN_004a01e0(uVar3);
    CUser::GetId(this_00);
    uVar3 = FUN_004a01e0(extraout_EAX_08,uVar3);
    CUser::GetId(pCVar17);
    FUN_00447150(&DAT_008ff138,6,
                 L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%d,%d,%d,%s,%s,%s,%s,",0x3b9,
                 extraout_EAX_09,uVar3);
  }
  CSocket::Send(local_41c0,local_41ec,"cdddbdb",0x2d,local_41c0,local_41b4,local_4260,local_41bc,
                auStack_4020,local_425c,local_41b8,auStack_2020);
  piStack_4328 = (int *)*local_42b4;
  local_432c = local_42b8;
  piStack_4264 = (int *)*local_4270;
  pCStack_4268 = local_4274;
  do {
    piStack_41d8 = local_42b4;
    if ((local_432c == (CItem *)0x0) || (local_432c != local_42b8)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (piStack_4328 == piStack_41d8) {
      local_c._0_1_ = 0x17;
      if (this_00 != (CUser *)0x0) {
        (*(code *)**(undefined4 **)this_00)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_42ac,0);
      }
      local_c._0_1_ = 4;
      if (pCVar17 != (CUser *)0x0) {
        (*(code *)**(undefined4 **)pCVar17)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,iStack_4244,0);
      }
LAB_004c99d4:
      local_c._0_1_ = 3;
      if (local_42c4 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_42c4)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_42c0,0);
      }
      local_c = CONCAT31(local_c._1_3_,2);
      FUN_00433860(auStack_41dc,local_4274,*local_4270,local_4274,local_4270);
      if (local_4270 != (int *)0x0) {
        FUN_0044ab90(local_4270);
      }
      local_4270 = (int *)0x0;
      local_426c = 0;
      local_c = CONCAT31(local_c._1_3_,1);
      FUN_00433860(auStack_41dc,local_42b8,*local_42b4,local_42b8,local_42b4);
      if (local_42b4 != (int *)0x0) {
        FUN_0044ab90(local_42b4);
      }
      *(int *)(&DAT_008ea678 + *(int *)(local_4164 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(local_4164 + 8) * 4) + -1;
      ExceptionList = pvStack_14;
      FUN_004d7999();
      return;
    }
    if (local_432c == (CItem *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (piStack_4328 == *(int **)(local_432c + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    local_428c = (CWareHouse *)piStack_4328[3];
    if (piStack_4328 == *(int **)(local_432c + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    local_42a0 = (CItem *)piStack_4328[4];
    if (pCStack_4268 == (CItem *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (piStack_4264 == *(int **)(pCStack_4268 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    local_431c = (CWareHouse *)piStack_4264[3];
    if (piStack_4264 == *(int **)(pCStack_4268 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    pCVar11 = (CItem *)piStack_4264[4];
    pCStack_4324 = (CItem *)0x0;
    uStack_4320 = 0;
    pCStack_42d4 = (CUser *)0x0;
    iStack_42d0 = 0;
    iVar4 = *(int *)(local_4294 + 0x68);
    local_c._0_1_ = 0x1c;
    iVar14 = CItem::OwnerID((CItem *)local_431c);
    if (iVar14 == iVar4) {
      puVar13 = (undefined4 *)
                CUserDb::GetUser(&DAT_01e95a58,&puStack_41fc,*(int *)(local_4294 + 0x68),1);
      pCVar10 = (CItem *)*puVar13;
      uStack_4320 = puVar13[1];
      local_c._0_1_ = 0x1d;
      pCStack_4324 = pCVar10;
      if (pCVar10 != (CItem *)0x0) {
        (**(code **)(*(int *)pCVar10 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uStack_4320)
        ;
      }
      local_c._0_1_ = 0x1c;
      if (puStack_41fc != (undefined4 *)0x0) {
        (**(code **)*puStack_41fc)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_41f8,0);
        puStack_41fc = (undefined4 *)0x0;
      }
      piVar15 = (int *)CUserDb::GetUser(&DAT_01e95a58,&puStack_420c,*(int *)(local_429c + 0x68),1);
      pCVar17 = (CUser *)*piVar15;
      iStack_42d0 = piVar15[1];
      local_c._0_1_ = 0x1e;
      pCStack_42d4 = pCVar17;
      if (pCVar17 != (CUser *)0x0) {
        (**(code **)(*(int *)pCVar17 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,iStack_42d0)
        ;
      }
      local_c = CONCAT31(local_c._1_3_,0x1c);
      if (puStack_420c != (undefined4 *)0x0) {
        (**(code **)*puStack_420c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4208,0);
        puStack_420c = (undefined4 *)0x0;
      }
    }
    else {
      puVar13 = (undefined4 *)
                CUserDb::GetUser(&DAT_01e95a58,local_4240,*(int *)(local_429c + 0x68),1);
      pCVar10 = (CItem *)*puVar13;
      uStack_4320 = puVar13[1];
      local_c._0_1_ = 0x1f;
      pCStack_4324 = pCVar10;
      if (pCVar10 != (CItem *)0x0) {
        (**(code **)(*(int *)pCVar10 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uStack_4320)
        ;
      }
      local_c._0_1_ = 0x1c;
      if (local_4240[0] != (CUser *)0x0) {
        (*(code *)**(undefined4 **)local_4240[0])
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_4240[1],0);
        local_4240[0] = (CUser *)0x0;
      }
      puVar13 = (undefined4 *)
                CUserDb::GetUser(&DAT_01e95a58,local_4220,*(int *)(local_4294 + 0x68),1);
      pCVar17 = (CUser *)*puVar13;
      iStack_42d0 = puVar13[1];
      local_c._0_1_ = 0x20;
      pCStack_42d4 = pCVar17;
      if (pCVar17 != (CUser *)0x0) {
        (**(code **)(*(int *)pCVar17 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,iStack_42d0)
        ;
      }
      local_c = CONCAT31(local_c._1_3_,0x1c);
      if (local_4220[0] != (undefined4 *)0x0) {
        (**(code **)*local_4220[0])("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_4220[1],0);
        local_4220[0] = (undefined4 *)0x0;
      }
    }
    if (pCVar10 != (CItem *)0x0) {
      CUser::GetId((CUser *)pCVar10);
      local_42f4 = extraout_EAX_10;
      local_4304 = FUN_004a01e0();
      pwVar24 = (wchar_t *)FUN_004a00a0();
      _wcscpy_s(local_4050,0x18,pwVar24);
      pwVar24 = (wchar_t *)FUN_004a0140();
      _wcscpy_s(local_40e0,0x18,pwVar24);
      local_42e4 = FUN_004a0640();
      local_42dc = FUN_004a06e0();
      local_42ec = (CItem *)FUN_004a0780();
      local_42d8 = FUN_004a0460();
      local_42e0 = (undefined4 *)FUN_004a03c0();
      local_4300 = FUN_004a0500();
      local_42f0 = FUN_004a0b40();
    }
    if (pCVar17 != (CUser *)0x0) {
      CUser::GetId(pCVar17);
      local_4308 = extraout_EAX_11;
      local_42fc = FUN_004a01e0();
      pwVar24 = (wchar_t *)FUN_004a00a0();
      _wcscpy_s(local_4080,0x18,pwVar24);
      pwVar24 = (wchar_t *)FUN_004a0140();
      _wcscpy_s(local_40b0,0x18,pwVar24);
      local_41b0 = FUN_004a0640();
      local_41e0 = FUN_004a06e0();
      local_41e8 = (CItem *)FUN_004a0780();
      local_41cc = FUN_004a0460();
      local_41e4 = (undefined4 *)FUN_004a03c0();
      local_430c = FUN_004a0500();
      local_42f8 = FUN_004a0b40();
    }
    switch(*(int *)(local_431c + 0x4c)) {
    case 1:
      uVar3 = CItem::ItemID(pCVar11);
      uVar3 = CItem::Amount(pCVar11,local_4050,local_40e0,local_4080,local_40b0,uVar3);
      iVar4 = CItem::Amount(pCVar11,uVar3);
      iVar14 = CItem::Amount((CItem *)local_431c);
      uVar3 = CItem::ItemType(pCVar11,iVar4 - iVar14);
      uVar3 = CItem::Enchant(pCVar11,uVar3);
      FUN_00447150(&DAT_008ff138,6,
                   L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,%s,%s,%u",0x38d,
                   local_42f4,local_4304,local_4308,local_42fc,local_42e4,local_42dc,local_42ec,
                   local_42d8,local_42e0,local_4300,local_42f0,local_430c,local_42f8,uVar3);
      iVar4 = CItem::ItemType(pCVar11);
      if (iVar4 == 0x39) {
        iVar4 = CItem::Amount(pCVar11);
        iVar14 = CItem::Amount((CItem *)local_431c);
        if (499999999 < iVar14 - iVar4) {
          uVar3 = CItem::ItemID(pCVar11);
          uVar3 = CItem::Amount(pCVar11,local_4050,local_40e0,local_4080,local_40b0,uVar3);
          iVar4 = CItem::Amount(pCVar11,uVar3);
          iVar14 = CItem::Amount((CItem *)local_431c);
          uVar3 = CItem::ItemType(pCVar11,iVar4 - iVar14);
          uVar3 = CItem::Enchant(pCVar11,uVar3);
          uVar6 = 0x58a;
          uVar5 = 8;
          goto LAB_004c9306;
        }
      }
      goto LAB_004c9313;
    case 2:
      uVar3 = CItem::ItemID(pCVar11);
      iVar4 = CItem::Amount(pCVar11,0,local_4050,local_40e0,local_4080,local_40b0,uVar3);
      uVar3 = CItem::ItemType(pCVar11,-iVar4);
      uVar3 = CItem::Enchant(pCVar11,uVar3);
      FUN_00447150(&DAT_008ff138,6,
                   L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,%s,%s,%u",0x38d,
                   local_42f4,local_4304,local_4308,local_42fc,local_42e4,local_42dc,local_42ec,
                   local_42d8,local_42e0,local_4300,local_42f0,local_430c,local_42f8,uVar3);
      iVar4 = CItem::ItemType(pCVar11);
      if ((iVar4 == 0x39) && (iVar4 = CItem::Amount(pCVar11), 499999999 < iVar4)) {
        uVar3 = CItem::ItemID(pCVar11);
        iVar4 = CItem::Amount(pCVar11,0,local_4050,local_40e0,local_4080,local_40b0,uVar3);
        uVar3 = CItem::ItemType(pCVar11,-iVar4);
        uVar3 = CItem::Enchant(pCVar11,uVar3);
        FUN_00447150(&DAT_008ff138,8,
                     L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,%s,%s,%u",
                     0x58a,local_42f4,local_4304,local_4308,local_42fc,local_42e4,local_42dc,
                     local_42ec,local_42d8,local_42e0,local_4300,local_42f0,local_430c,local_42f8,
                     uVar3);
      }
      break;
    case 3:
      uVar3 = CItem::ItemID(pCVar11);
      uVar3 = CItem::Amount(pCVar11,local_4050,local_40e0,local_4080,local_40b0,uVar3);
      iVar4 = CItem::Amount(pCVar11,uVar3);
      iVar14 = CItem::Amount((CItem *)local_431c);
      uVar3 = CItem::ItemType(pCVar11,iVar4 - iVar14);
      uVar3 = CItem::Enchant(pCVar11,uVar3);
      uVar6 = 0x38e;
      uVar5 = 6;
LAB_004c9306:
      FUN_00447150(&DAT_008ff138,uVar5,
                   L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,%s,%s,%u",uVar6,
                   local_42f4,local_4304,local_4308,local_42fc,local_42e4,local_42dc,local_42ec,
                   local_42d8,local_42e0,local_4300,local_42f0,local_430c,local_42f8,uVar3);
LAB_004c9313:
      pCVar10 = pCStack_4324;
      break;
    case 4:
      uVar3 = CItem::ItemID(pCVar11);
      uVar3 = CItem::Amount(pCVar11,local_4050,local_40e0,local_4080,local_40b0,uVar3);
      uVar3 = CItem::Amount(pCVar11,uVar3);
      uVar3 = CItem::ItemType(pCVar11,uVar3);
      uVar16 = CItem::Enchant(pCVar11,uVar3);
      uVar3 = local_4308;
      uVar5 = local_4304;
      uVar6 = local_42f4;
      uVar7 = local_42fc;
      uVar8 = local_42e4;
      uVar9 = local_42dc;
      pCVar19 = local_42ec;
      uVar25 = local_42d8;
      puVar13 = local_42e0;
      uVar20 = local_4300;
      uVar21 = local_42f0;
      uVar22 = local_430c;
      uVar23 = local_42f8;
      goto LAB_004c9705;
    case 5:
      uVar3 = CItem::ItemID(pCVar11);
      iVar4 = CItem::Amount(pCVar11,0,local_4050,local_40e0,local_4080,local_40b0,uVar3);
      uVar3 = CItem::ItemType(pCVar11,-iVar4);
      uVar3 = CItem::Enchant(pCVar11,uVar3);
      FUN_00447150(&DAT_008ff138,6,
                   L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,%s,%s,%u",0x38d,
                   local_42f4,local_4304,local_4308,local_42fc,local_42e4,local_42dc,local_42ec,
                   local_42d8,local_42e0,local_4300,local_42f0,local_430c,local_42f8,uVar3);
      iVar4 = CItem::ItemType(pCVar11);
      if ((iVar4 == 0x39) && (iVar4 = CItem::Amount(pCVar11), 499999999 < iVar4)) {
        uVar3 = CItem::ItemID(pCVar11);
        iVar4 = CItem::Amount(pCVar11,0,local_4050,local_40e0,local_4080,local_40b0,uVar3);
        uVar3 = CItem::ItemType(pCVar11,-iVar4);
        uVar3 = CItem::Enchant(pCVar11,uVar3);
        FUN_00447150(&DAT_008ff138,8,
                     L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,%s,%s,%u",
                     0x58a,local_42f4,local_4304,local_4308,local_42fc,local_42e4,local_42dc,
                     local_42ec,local_42d8,local_42e0,local_4300,local_42f0,local_430c,local_42f8,
                     uVar3);
      }
      uVar3 = CItem::ItemID(pCVar11);
      uVar3 = CItem::Amount(pCVar11,local_4080,local_40b0,local_4050,local_40e0,uVar3);
      uVar3 = CItem::Amount(pCVar11,uVar3);
      uVar3 = CItem::ItemType(pCVar11,uVar3);
      uVar16 = CItem::Enchant(pCVar11,uVar3);
      uVar3 = local_42f4;
      uVar5 = local_42fc;
      uVar6 = local_4308;
      uVar7 = local_4304;
      uVar8 = local_41b0;
      uVar9 = local_41e0;
      pCVar19 = local_41e8;
      uVar25 = local_41cc;
      puVar13 = local_41e4;
      uVar20 = local_430c;
      uVar21 = local_42f8;
      uVar22 = local_4300;
      uVar23 = local_42f0;
LAB_004c9705:
      FUN_00447150(&DAT_008ff138,6,
                   L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,%s,%s,%u",0x38e,
                   uVar6,uVar5,uVar3,uVar7,uVar8,uVar9,pCVar19,uVar25,puVar13,uVar20,uVar21,uVar22,
                   uVar23,uVar16);
    }
    CItem::CommitTransation(local_42a0);
    puVar13 = (undefined4 *)0xfa5;
    (*(code *)**(undefined4 **)local_42a0)(".\\WareHouse.cpp",0xfa5,0x19,0);
    (*(code *)**(undefined4 **)local_429c)(".\\WareHouse.cpp",0xfa6,0x19,0);
    (*(code *)**(undefined4 **)pCVar11)(".\\WareHouse.cpp",0xfa8,0x19,0);
    (**(code **)*puVar13)(".\\WareHouse.cpp",0xfa9,0x19,0);
    local_c._0_1_ = 0x1b;
    if (pCVar17 != (CUser *)0x0) {
      (*(code *)**(undefined4 **)pCVar17)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,iStack_42d0,0);
      pCStack_42d4 = (CUser *)0x0;
    }
    local_c = CONCAT31(local_c._1_3_,0x18);
    if (pCVar10 != (CItem *)0x0) {
      (*(code *)**(undefined4 **)pCVar10)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_4320,0);
      pCStack_4324 = (CItem *)0x0;
    }
    FUN_004632b0();
    FUN_004632b0();
    this_00 = pCStack_4210;
    pCVar17 = pCStack_4224;
  } while( true );
}

