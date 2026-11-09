// CWareHouse::PrivateStoreCommit(CSocket* pSocket, const unsigned char* packet, CWareHouse * pWarehouse2) @ 0x4c4320 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWareHouse::PrivateStoreCommit(CSocket* pSocket, const unsigned char* packet, CWareHouse *
   pWarehouse2) */

void __thiscall
CWareHouse::PrivateStoreCommit
          (CWareHouse *this,undefined4 param_2,undefined4 param_3,MemoryObject *param_4)

{
  CItem *pCVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_EAX;
  int *extraout_EAX_00;
  undefined4 extraout_EAX_01;
  undefined4 extraout_EAX_02;
  undefined4 extraout_EAX_03;
  int iVar4;
  undefined4 *extraout_EAX_04;
  int iVar5;
  CItem *pCVar6;
  undefined4 extraout_EAX_05;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_EAX_06;
  undefined4 extraout_EAX_07;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 extraout_EAX_08;
  wchar_t *pwVar12;
  undefined4 extraout_EAX_09;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  CUser *this_00;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  CItem *local_427c;
  int *piStack_4278;
  CItem *local_4274;
  int *piStack_4270;
  CUser *pCStack_426c;
  CUser *pCStack_4268;
  CItem *pCStack_4264;
  CItem *pCStack_4260;
  CItem *local_425c;
  undefined4 local_4258;
  int local_4254;
  CItem *pCStack_4250;
  CItem *pCStack_424c;
  undefined4 local_4248;
  undefined1 local_4241;
  CWareHouse *local_4240;
  int local_423c;
  undefined4 local_4238;
  int local_4234;
  undefined4 local_4230;
  undefined4 local_422c;
  undefined4 local_4228;
  undefined4 local_4224;
  undefined4 local_4220;
  undefined4 local_421c;
  undefined4 local_4218;
  undefined4 local_4214;
  int local_4210;
  undefined4 local_420c;
  undefined4 local_4208;
  undefined4 local_4204;
  undefined4 local_4200;
  undefined4 local_41fc;
  undefined4 local_41f8;
  undefined1 auStack_41f4 [4];
  undefined4 *puStack_41f0;
  undefined1 local_41ec [4];
  undefined4 *local_41e8;
  undefined4 local_41e4;
  MemoryObject *local_41e0;
  undefined4 local_41dc;
  undefined1 *puStack_41d8;
  undefined4 *local_41d4;
  undefined4 local_41d0;
  undefined4 local_41cc;
  undefined4 local_41c8;
  undefined4 *local_41c4;
  undefined4 local_41c0;
  undefined4 local_41bc;
  int local_41b8;
  int local_41b4;
  undefined4 *puStack_41b0;
  undefined4 uStack_41ac;
  undefined4 *puStack_41a8;
  undefined4 uStack_41a4;
  undefined4 *puStack_41a0;
  undefined4 uStack_419c;
  CSocket *local_4198;
  CSocket *local_4194;
  int local_4190;
  undefined4 local_418c;
  undefined4 local_4188;
  undefined4 local_4184;
  undefined4 local_4180;
  int local_417c;
  undefined4 local_4178;
  undefined4 local_4174;
  undefined4 local_4170;
  int local_416c;
  int local_4168;
  int local_4164;
  undefined1 auStack_4160 [12];
  CItem *pCStack_4154;
  CItem *pCStack_4150;
  CItem *pCStack_414c;
  CItem *pCStack_4148;
  CItem *pCStack_4144;
  CItem *pCStack_4140;
  undefined1 auStack_413c [8];
  undefined1 auStack_4134 [8];
  undefined1 auStack_412c [8];
  undefined1 auStack_4124 [8];
  undefined1 auStack_411c [8];
  undefined1 auStack_4114 [8];
  undefined1 auStack_410c [8];
  undefined1 auStack_4104 [12];
  undefined1 auStack_40f8 [12];
  undefined1 auStack_40ec [12];
  wchar_t local_40e0 [24];
  wchar_t local_40b0 [24];
  wchar_t local_4080 [24];
  wchar_t local_4050 [24];
  undefined1 auStack_4020 [8192];
  undefined1 auStack_2020 [8196];
  uint local_1c;
  CWareHouse *pCStack_18;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fdfad;
  pvStack_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  local_4184 = param_2;
  local_41e0 = param_4;
  ExceptionList = &pvStack_14;
  local_4240 = this;
  pCStack_18 = this;
  if ((DAT_01f4dcf8 & 1) == 0) {
    DAT_01f4dcf8 = DAT_01f4dcf8 | 1;
    local_c = 0;
    ExceptionList = &pvStack_14;
    MemoryObject::CastItem(param_4);
    _DAT_01f4dcf4 = extraout_EAX;
  }
  local_4168 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(local_4168 + 8);
  iVar5 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar5) * 4) =
       L"CWareHouse::PrivateStoreCommit(CSocket* pSocket, const unsigned char* packet, CWareHouse * pWarehouse2)"
  ;
  local_4198 = *(CSocket **)(local_4240 + 0x68);
  local_4194 = *(CSocket **)(local_41e0 + 0x68);
  uVar16 = 0;
  local_c = 1;
  local_4241 = 0;
  local_41fc = 0;
  local_4200 = 0;
  local_4218 = 0;
  local_4228 = 0;
  local_418c = 0;
  local_4178 = 0;
  local_421c = 0;
  local_4224 = 0;
  local_420c = 0;
  local_4214 = 0;
  local_41bc = 0;
  local_4220 = 0;
  _memset(local_40e0,0,0x30);
  _memset(local_4050,0,0x30);
  _memset(local_4080,0,0x30);
  _memset(local_40b0,0,0x30);
  local_4208 = 0;
  local_4204 = 0;
  local_41f8 = 0;
  local_4188 = 0;
  local_4170 = 0;
  local_4180 = 0;
  local_41c4 = (undefined4 *)0x0;
  local_41c0 = 0;
  local_41b8 = 0;
  local_41b4 = 0;
  local_41e8 = (undefined4 *)FUN_00490ab0();
  *(undefined1 *)((int)local_41e8 + 0x15) = 1;
  local_41e8[1] = local_41e8;
  *local_41e8 = local_41e8;
  local_41e8[2] = local_41e8;
  local_41e4 = 0;
  local_425c = (CItem *)0x0;
  local_4258 = 0;
  local_c = CONCAT31(local_c._1_3_,3);
  local_41d4 = (undefined4 *)0x0;
  local_4190 = 0;
  local_4210 = 0;
  local_4174 = Disassemble(param_3,&DAT_00506ab0,&local_4210,&local_4190);
  uVar17 = 0;
  uVar15 = 0;
  local_423c = 0;
  local_422c = 0;
  local_4238 = 0;
  local_4248 = 0;
  local_4230 = 0;
  local_416c = 0;
  if (0 < local_4190) {
    do {
      uVar16 = 0;
      uVar17 = 0;
      uVar15 = 0;
      local_423c = 0;
      local_422c = 0;
      local_4238 = 0;
      local_4248 = 0;
      local_4230 = 0;
      local_41dc = 0;
      local_4174 = Disassemble(local_4174,"dddddddd",&local_4164,&local_41d0,&local_41cc,&local_417c
                               ,&local_4254,&local_41c8,&local_4234,&local_41dc);
      (**(code **)(*(int *)local_4240 + 0x40))(&local_4274,local_41d0);
      pCStack_4268 = (CUser *)0x0;
      pCStack_4264 = (CItem *)0x0;
      local_c._0_1_ = 5;
      if (local_4274 == (CItem *)0x0) {
        FUN_00447150(&DAT_008ff138,2,L"[%S][%d]cannot find item. by dbid[%d]",".\\WareHouse.cpp",
                     0xa9a,local_41d0);
        local_c = CONCAT31(local_c._1_3_,3);
        if (local_4274 == (CItem *)0x0) goto LAB_004c52d3;
        puVar11 = *(undefined4 **)local_4274;
        piVar10 = piStack_4270;
        goto LAB_004c52c4;
      }
      CItem::SetTransation(local_4274);
      if (puStack_41a0 != (undefined4 *)0x0) {
        (**(code **)*puStack_41a0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_419c,0);
        puStack_41a0 = (undefined4 *)0x0;
      }
      if (local_4274 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CItem::Copy(local_4274);
      pCStack_4264 = (CItem *)extraout_EAX_00[1];
      pCStack_426c = (CUser *)*extraout_EAX_00;
      local_c._0_1_ = 6;
      pCStack_4268 = pCStack_426c;
      pCStack_4260 = pCStack_4264;
      if (pCStack_426c != (CUser *)0x0) {
        (**(code **)(*(int *)pCStack_426c + 4))
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,pCStack_4264);
      }
      local_c = CONCAT31(local_c._1_3_,5);
      if (puStack_41b0 != (undefined4 *)0x0) {
        (**(code **)*puStack_41b0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_41ac,0);
        puStack_41b0 = (undefined4 *)0x0;
      }
      if (pCStack_426c == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CItem::SetTrasactMode((CItem *)pCStack_426c,1);
      if (local_4274 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      (**(code **)(*(int *)local_4274 + 4))(".\\WareHouse.cpp",0xaa3,0x19);
      if (piStack_4278 == (int *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      (**(code **)(*piStack_4278 + 4))(".\\WareHouse.cpp",0xaa4,0x19);
      pCStack_4154 = (CItem *)pCStack_426c;
      pCStack_4150 = local_4274;
      FUN_00497160(auStack_40ec,&pCStack_4154);
      local_427c = (CItem *)0x0;
      piStack_4278 = (int *)0x0;
      local_c._0_1_ = 7;
      if (local_4164 == 1) {
        if (local_417c == 1) {
          if (local_4274 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar4 = CItem::Amount(local_4274);
          if (iVar4 < local_4234) {
            FUN_00447150(&DAT_008ff138,2,L"[%S][%d] Try hack ? . dbid[%d]",".\\WareHouse.cpp",0xab0,
                         local_4254);
            local_c._0_1_ = 4;
            if (pCStack_426c != (CUser *)0x0) {
              (*(code *)**(undefined4 **)pCStack_426c)
                        ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_4260,0);
            }
            local_c = CONCAT31(local_c._1_3_,3);
            if (local_4274 != (CItem *)0x0) {
              (*(code *)**(undefined4 **)local_4274)
                        ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4270,0);
            }
            goto LAB_004c52d3;
          }
          pCVar6 = (CItem *)FUN_004064f0();
          iVar4 = CItem::Amount(pCVar6);
          iVar4 = iVar4 - local_4234;
          pCVar6 = (CItem *)FUN_004064f0();
          CItem::SetAmount(pCVar6,iVar4);
          if (local_4254 == 0) {
            local_4254 = 0;
            uVar15 = 0xab7;
            pwVar12 = L"[%S][%d]cannot find item. by dbid[%d]";
          }
          else {
            uVar15 = (**(code **)(*(int *)local_41e0 + 0x40))(auStack_411c,local_4254);
            local_c._0_1_ = 8;
            FUN_00443900(uVar15);
            local_c._0_1_ = 7;
            FUN_004072b0();
            if (local_427c != (CItem *)0x0) {
              pCVar6 = (CItem *)FUN_004064f0(auStack_413c);
              CItem::SetTransation(pCVar6);
              FUN_004072b0();
              pCVar6 = (CItem *)FUN_004064f0(auStack_410c);
              CItem::Copy(pCVar6);
              local_c._0_1_ = 9;
              FUN_00443900(extraout_EAX_02);
              local_c._0_1_ = 7;
              FUN_004072b0();
              uVar15 = 1;
              pCVar6 = (CItem *)FUN_004064f0(1);
              CItem::SetTrasactMode(pCVar6,uVar15);
              piVar10 = (int *)FUN_004064f0();
              (**(code **)(*piVar10 + 4))(".\\WareHouse.cpp",0xacb,0x19);
              piVar10 = (int *)FUN_004064f0();
              (**(code **)(*piVar10 + 4))(".\\WareHouse.cpp",0xacc,0x19);
              pCStack_414c = local_425c;
              pCStack_4148 = local_427c;
              FUN_00497160(auStack_40f8,&pCStack_414c);
              pCVar6 = (CItem *)FUN_004064f0();
              iVar4 = CItem::Amount(pCVar6);
              iVar4 = iVar4 + local_4234;
              pCVar6 = (CItem *)FUN_004064f0();
              CItem::SetAmount(pCVar6,iVar4);
              uVar15 = local_41d0;
              local_4238 = local_41c8;
              uVar16 = 1;
              uVar17 = 1;
              local_423c = local_4254;
              local_422c = local_41cc;
              pCVar6 = (CItem *)FUN_004064f0();
              local_4248 = CItem::Amount(pCVar6);
              pCVar6 = (CItem *)FUN_004064f0();
              local_4230 = CItem::Amount(pCVar6);
              iVar4 = FUN_004064f0();
              *(undefined4 *)(iVar4 + 0x4c) = 1;
              iVar4 = FUN_004064f0();
              *(undefined4 *)(iVar4 + 0x50) = local_41dc;
              iVar4 = FUN_004064f0();
              *(undefined4 *)(iVar4 + 0x4c) = 3;
              iVar4 = FUN_004064f0();
              *(undefined4 *)(iVar4 + 0x50) = local_41dc;
              goto LAB_004c50f0;
            }
            uVar15 = 0xac2;
            pwVar12 = L"[%S][%d] Try hack ? . dbid[%d]";
          }
LAB_004c54f2:
          FUN_00447150(&DAT_008ff138,2,pwVar12,".\\WareHouse.cpp",uVar15,local_4254);
        }
        else {
          if (local_417c != 2) {
            if (local_417c != 4) goto LAB_004c50f0;
            FUN_00447150(&DAT_008ff138,2,
                         L"[%S][%d]cannot find item. this will not occur by dbid[%d]",
                         ".\\WareHouse.cpp",0xb0c,local_4254);
            local_c._0_1_ = 4;
            if (pCStack_426c != (CUser *)0x0) {
              (*(code *)**(undefined4 **)pCStack_426c)
                        ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_4260,0);
            }
            local_c = CONCAT31(local_c._1_3_,3);
            if (local_4274 != (CItem *)0x0) {
              (*(code *)**(undefined4 **)local_4274)
                        ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4270,0);
            }
            goto LAB_004c52d3;
          }
          if (local_4274 == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar4 = CItem::Amount(local_4274);
          if (iVar4 < local_4234) {
            FUN_00447150(&DAT_008ff138,2,L"[%S][%d] Try hack ? . dbid[%d]",".\\WareHouse.cpp",0xae7,
                         local_4254);
            local_c._0_1_ = 4;
            if (pCStack_426c != (CUser *)0x0) {
              (*(code *)**(undefined4 **)pCStack_426c)
                        ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_4260,0);
            }
            local_c = CONCAT31(local_c._1_3_,3);
            if (local_4274 != (CItem *)0x0) {
              (*(code *)**(undefined4 **)local_4274)
                        ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4270,0);
            }
            goto LAB_004c52d3;
          }
          pCVar6 = (CItem *)FUN_004064f0();
          iVar4 = CItem::Amount(pCVar6);
          iVar4 = iVar4 - local_4234;
          pCVar6 = (CItem *)FUN_004064f0();
          CItem::SetAmount(pCVar6,iVar4);
          uVar25 = 0;
          pCVar6 = (CItem *)FUN_004064f0(0);
          uVar15 = CItem::Wished(pCVar6);
          pCVar6 = (CItem *)FUN_004064f0(uVar15);
          uVar16 = CItem::Ident(pCVar6);
          pCVar6 = (CItem *)FUN_004064f0(uVar16);
          uVar17 = CItem::Bless(pCVar6);
          pCVar6 = (CItem *)FUN_004064f0(uVar17);
          uVar7 = CItem::Damaged(pCVar6);
          pCVar6 = (CItem *)FUN_004064f0(uVar7);
          uVar8 = CItem::Enchant(pCVar6);
          iVar4 = local_4234;
          pCVar6 = (CItem *)FUN_004064f0(local_4234,uVar8);
          uVar9 = CItem::ItemType(pCVar6);
          uVar15 = FUN_004b1f10(&puStack_41a8,local_4194,uVar9,iVar4,uVar8,uVar7,uVar17,uVar16,
                                uVar15,uVar25);
          local_c._0_1_ = 10;
          FUN_00443900(uVar15);
          local_c._0_1_ = 7;
          if (puStack_41a8 != (undefined4 *)0x0) {
            (**(code **)*puStack_41a8)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_41a4,0);
            puStack_41a8 = (undefined4 *)0x0;
          }
          if (local_427c != (CItem *)0x0) {
            pCVar6 = (CItem *)FUN_004064f0(auStack_4114);
            CItem::SetTransation(pCVar6);
            FUN_004072b0();
            pCVar6 = (CItem *)FUN_004064f0(auStack_412c);
            CItem::Copy(pCVar6);
            local_c._0_1_ = 0xb;
            FUN_00443900(extraout_EAX_01);
            local_c._0_1_ = 7;
            FUN_004072b0();
            uVar15 = 2;
            pCVar6 = (CItem *)FUN_004064f0(2);
            CItem::SetTrasactMode(pCVar6,uVar15);
            uVar16 = 1;
            local_41d4 = (undefined4 *)((int)local_41d4 + 1);
            piVar10 = (int *)FUN_004064f0();
            (**(code **)(*piVar10 + 4))(".\\WareHouse.cpp",0xaf5,0x19);
            piVar10 = (int *)FUN_004064f0();
            (**(code **)(*piVar10 + 4))(".\\WareHouse.cpp",0xaf6,0x19);
            pCStack_4144 = local_425c;
            pCStack_4140 = local_427c;
            FUN_00497160(auStack_4104,&pCStack_4144);
            uVar15 = local_41d0;
            uVar17 = 2;
            pCVar6 = (CItem *)FUN_004064f0();
            local_423c = CItem::ItemID(pCVar6);
            local_422c = local_41cc;
            local_4238 = local_41c8;
            pCVar6 = (CItem *)FUN_004064f0();
            local_4248 = CItem::Amount(pCVar6);
            pCVar6 = (CItem *)FUN_004064f0();
            local_4230 = CItem::Amount(pCVar6);
            iVar4 = FUN_004064f0();
            *(undefined4 *)(iVar4 + 0x4c) = 1;
            iVar4 = FUN_004064f0();
            *(undefined4 *)(iVar4 + 0x50) = local_41dc;
            iVar4 = FUN_004064f0();
            *(undefined4 *)(iVar4 + 0x4c) = 4;
            goto LAB_004c50e1;
          }
        }
        local_c._0_1_ = 5;
        FUN_004072b0();
        local_c._0_1_ = 4;
        FUN_004072b0();
        local_c = CONCAT31(local_c._1_3_,3);
        FUN_004072b0();
        goto LAB_004c52d3;
      }
      if (local_4164 != 3) {
        FUN_00447150(&DAT_008ff138,2,L"[%S][%d]cannot find item. this will not occur by dbid[%d]",
                     ".\\WareHouse.cpp",0xb7a,local_4254);
        local_c._0_1_ = 4;
        if (pCStack_426c != (CUser *)0x0) {
          (*(code *)**(undefined4 **)pCStack_426c)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_4260,0);
        }
        local_c = CONCAT31(local_c._1_3_,3);
        if (local_4274 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_4274)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4270,0);
        }
        goto LAB_004c52d3;
      }
      if (local_417c == 1) {
        pCVar6 = (CItem *)FUN_004064f0();
        iVar4 = CItem::Amount(pCVar6);
        if (iVar4 < local_4234) {
          uVar15 = 0xb1d;
          pwVar12 = L"[%S][%d] Try hack ? . dbid[%d]";
        }
        else {
          pCVar6 = (CItem *)FUN_004064f0();
          CItem::TransactDelete(pCVar6);
          if (local_4254 == 0) {
            local_4254 = 0;
            uVar15 = 0xb25;
            pwVar12 = L"[%S][%d]cannot find item. this will not occur by dbid[%d]";
          }
          else {
            uVar15 = (**(code **)(*(int *)local_41e0 + 0x40))(auStack_4124,local_4254);
            local_c._0_1_ = 0xc;
            FUN_00443900(uVar15);
            local_c._0_1_ = 7;
            FUN_004072b0();
            if (local_427c != (CItem *)0x0) {
              pCVar6 = (CItem *)FUN_004064f0(auStack_4134);
              CItem::SetTransation(pCVar6);
              FUN_004072b0();
              pCVar6 = (CItem *)FUN_004064f0(auStack_41f4);
              CItem::Copy(pCVar6);
              local_c._0_1_ = 0xd;
              FUN_00443900(extraout_EAX_03);
              local_c._0_1_ = 7;
              FUN_004072b0();
              uVar15 = 1;
              pCVar6 = (CItem *)FUN_004064f0(1);
              CItem::SetTrasactMode(pCVar6,uVar15);
              piVar10 = (int *)FUN_004064f0();
              (**(code **)(*piVar10 + 4))(".\\WareHouse.cpp",0xb3b,0x19);
              piVar10 = (int *)FUN_004064f0();
              (**(code **)(*piVar10 + 4))(".\\WareHouse.cpp",0xb3c,0x19);
              pCStack_4250 = local_425c;
              pCStack_424c = local_427c;
              FUN_00497160(auStack_4160,&pCStack_4250);
              pCVar6 = (CItem *)FUN_004064f0();
              iVar4 = CItem::Amount(pCVar6);
              iVar4 = iVar4 + local_4234;
              pCVar6 = (CItem *)FUN_004064f0();
              CItem::SetAmount(pCVar6,iVar4);
              uVar16 = 3;
              uVar17 = 1;
              pCVar6 = (CItem *)FUN_004064f0();
              uVar15 = CItem::ItemID(pCVar6);
              pCVar6 = (CItem *)FUN_004064f0();
              local_423c = CItem::ItemID(pCVar6);
              local_422c = local_41cc;
              local_4238 = local_41c8;
              local_4248 = 0;
              pCVar6 = (CItem *)FUN_004064f0();
              local_4230 = CItem::Amount(pCVar6);
              iVar4 = FUN_004064f0();
              *(undefined4 *)(iVar4 + 0x4c) = 2;
              iVar4 = FUN_004064f0();
              *(undefined4 *)(iVar4 + 0x50) = local_41dc;
              iVar4 = FUN_004064f0();
              *(undefined4 *)(iVar4 + 0x4c) = 3;
              goto LAB_004c50e1;
            }
            uVar15 = 0xb31;
            pwVar12 = L"[%S][%d]cannot find item. pItemTarget = null by dbid[%d]";
          }
        }
        goto LAB_004c54f2;
      }
      if (local_417c == 2) {
        FUN_00447150(&DAT_008ff138,2,L"[%S][%d]cannot find item. this will not occur by dbid[%d]",
                     ".\\WareHouse.cpp",0xb54,local_4254);
        local_c._0_1_ = 4;
        if (pCStack_426c != (CUser *)0x0) {
          (*(code *)**(undefined4 **)pCStack_426c)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_4260,0);
        }
        local_c = CONCAT31(local_c._1_3_,3);
        if (local_4274 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_4274)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4270,0);
        }
        goto LAB_004c52d3;
      }
      if (local_417c == 4) {
        pCVar6 = (CItem *)FUN_004064f0();
        iVar4 = CItem::Amount(pCVar6);
        if (iVar4 < local_4234) {
          uVar15 = 0xb60;
          pwVar12 = L"[%S][%d] Try hack ? . dbid[%d]";
          goto LAB_004c54f2;
        }
        iVar4 = *(int *)(local_41e0 + 0x68);
        iVar5 = FUN_004064f0();
        *(int *)(iVar5 + 0x1c) = iVar4;
        uVar16 = 3;
        uVar17 = 4;
        uVar15 = 0;
        pCVar6 = (CItem *)FUN_004064f0();
        local_423c = CItem::ItemID(pCVar6);
        local_4238 = local_41c8;
        local_422c = local_41cc;
        local_4248 = 0;
        pCVar6 = (CItem *)FUN_004064f0();
        local_4230 = CItem::Amount(pCVar6);
        local_41d4 = (undefined4 *)((int)local_41d4 + 1);
        iVar4 = FUN_004064f0();
        *(undefined4 *)(iVar4 + 0x4c) = 5;
LAB_004c50e1:
        iVar4 = FUN_004064f0();
        *(undefined4 *)(iVar4 + 0x50) = local_41dc;
      }
LAB_004c50f0:
      iVar4 = Assemble(auStack_4020 + local_41b8,0x2000 - local_41b8,"ddddddddd",uVar16,uVar15,
                       local_422c,local_4248,uVar17,local_423c,local_4238,local_4230,local_4234);
      if (0 < iVar4) {
        local_41b8 = local_41b8 + iVar4;
        local_41c4 = (undefined4 *)((int)local_41c4 + 1);
      }
      local_c._0_1_ = 5;
      if (local_427c != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_427c)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4278,0);
        local_427c = (CItem *)0x0;
      }
      local_c._0_1_ = 4;
      (*(code *)**(undefined4 **)pCStack_426c)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_4260,0);
      pCStack_4268 = (CUser *)0x0;
      local_c = CONCAT31(local_c._1_3_,3);
      if (local_4274 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_4274)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4270,0);
        local_4274 = (CItem *)0x0;
      }
      local_416c = local_416c + 1;
    } while (local_416c < local_4190);
  }
  if (local_4210 < 1) {
LAB_004c5fdf:
    local_4241 = 1;
    CSocket::Send(local_4194,local_4184,"cdddbdb",0x67,local_4198,local_4194,local_41c4,local_41b8,
                  auStack_4020,local_41c0,local_41b4,auStack_2020);
    local_41d4 = (undefined4 *)*local_41e8;
    puStack_41d8 = local_41ec;
    uVar15 = local_41bc;
    while( true ) {
      puVar11 = local_41d4;
      puVar2 = puStack_41d8;
      puStack_41f0 = local_41e8;
      if ((puStack_41d8 == (undefined1 *)0x0) || (puStack_41d8 != local_41ec)) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (puVar11 == puStack_41f0) break;
      if (puVar2 == (undefined1 *)0x0) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (puVar11 == *(undefined4 **)(puVar2 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      pCStack_4260 = (CItem *)puVar11[3];
      if (puVar11 == *(undefined4 **)(puVar2 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      pCVar6 = (CItem *)puVar11[4];
      local_427c = (CItem *)0x0;
      piStack_4278 = (int *)0x0;
      pCStack_4268 = (CUser *)0x0;
      pCStack_4264 = (CItem *)0x0;
      iVar4 = *(int *)(local_4240 + 0x68);
      local_c._0_1_ = 0x19;
      iVar5 = CItem::OwnerID(pCStack_4260);
      if (iVar5 == iVar4) {
        piVar10 = (int *)CUserDb::GetUser(&DAT_01e95a58,&puStack_41a8,*(int *)(local_4240 + 0x68),1)
        ;
        local_427c = (CItem *)*piVar10;
        piStack_4278 = (int *)piVar10[1];
        local_c._0_1_ = 0x1a;
        if (local_427c != (CItem *)0x0) {
          (**(code **)(*(int *)local_427c + 4))
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,piStack_4278);
        }
        local_c._0_1_ = 0x19;
        if (puStack_41a8 != (undefined4 *)0x0) {
          (**(code **)*puStack_41a8)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_41a4,0);
          puStack_41a8 = (undefined4 *)0x0;
        }
        puVar11 = (undefined4 *)
                  CUserDb::GetUser(&DAT_01e95a58,&puStack_41b0,*(int *)(local_41e0 + 0x68),1);
        this_00 = (CUser *)*puVar11;
        pCStack_4264 = (CItem *)puVar11[1];
        local_c._0_1_ = 0x1b;
        pCStack_4268 = this_00;
        if (this_00 != (CUser *)0x0) {
          (**(code **)(*(int *)this_00 + 4))
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,pCStack_4264);
        }
        local_c = CONCAT31(local_c._1_3_,0x19);
        if (puStack_41b0 != (undefined4 *)0x0) {
          (**(code **)*puStack_41b0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_41ac,0);
          puStack_41b0 = (undefined4 *)0x0;
        }
      }
      else {
        piVar10 = (int *)CUserDb::GetUser(&DAT_01e95a58,&puStack_41a0,*(int *)(local_41e0 + 0x68),1)
        ;
        local_427c = (CItem *)*piVar10;
        piStack_4278 = (int *)piVar10[1];
        local_c._0_1_ = 0x1c;
        if (local_427c != (CItem *)0x0) {
          (**(code **)(*(int *)local_427c + 4))
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,piStack_4278);
        }
        local_c._0_1_ = 0x19;
        if (puStack_41a0 != (undefined4 *)0x0) {
          (**(code **)*puStack_41a0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_419c,0);
          puStack_41a0 = (undefined4 *)0x0;
        }
        puVar11 = (undefined4 *)
                  CUserDb::GetUser(&DAT_01e95a58,&local_41c4,*(int *)(local_4240 + 0x68),1);
        this_00 = (CUser *)*puVar11;
        pCStack_4264 = (CItem *)puVar11[1];
        local_c._0_1_ = 0x1d;
        pCStack_4268 = this_00;
        if (this_00 != (CUser *)0x0) {
          (**(code **)(*(int *)this_00 + 4))
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,pCStack_4264);
        }
        local_c = CONCAT31(local_c._1_3_,0x19);
        if (local_41c4 != (undefined4 *)0x0) {
          (**(code **)*local_41c4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_41c0,0);
          local_41c4 = (undefined4 *)0x0;
        }
      }
      if (local_427c != (CItem *)0x0) {
        CUser::GetId((CUser *)local_427c);
        local_420c = extraout_EAX_08;
        local_4214 = FUN_004a01e0();
        pwVar12 = (wchar_t *)FUN_004a00a0();
        _wcscpy_s(local_40e0,0x18,pwVar12);
        pwVar12 = (wchar_t *)FUN_004a0140();
        _wcscpy_s(local_4050,0x18,pwVar12);
        local_4208 = FUN_004a0640();
        local_4204 = FUN_004a06e0();
        local_41f8 = FUN_004a0780();
        local_41fc = FUN_004a0460();
        local_4200 = FUN_004a03c0();
        local_4218 = FUN_004a0500();
        local_4228 = FUN_004a0b40();
      }
      if (this_00 != (CUser *)0x0) {
        CUser::GetId(this_00);
        local_41bc = extraout_EAX_09;
        local_4220 = FUN_004a01e0();
        pwVar12 = (wchar_t *)FUN_004a00a0();
        _wcscpy_s(local_4080,0x18,pwVar12);
        pwVar12 = (wchar_t *)FUN_004a0140();
        _wcscpy_s(local_40b0,0x18,pwVar12);
        local_4188 = FUN_004a0640();
        local_4170 = FUN_004a06e0();
        local_4180 = FUN_004a0780();
        local_418c = FUN_004a0460();
        local_4178 = FUN_004a03c0();
        local_421c = FUN_004a0500();
        local_4224 = FUN_004a0b40();
        uVar15 = extraout_EAX_09;
      }
      iVar4 = *(int *)(pCStack_4260 + 0x50);
      uVar16 = uVar15;
      switch(*(undefined4 *)(pCStack_4260 + 0x4c)) {
      case 1:
        uVar15 = CItem::ItemID(pCVar6);
        iVar5 = CItem::Amount(pCVar6,iVar4,local_40e0,local_4050,local_4080,local_40b0,uVar15);
        iVar13 = CItem::Amount(pCStack_4260);
        uVar15 = CItem::ItemType(pCVar6,iVar5 - iVar13);
        uVar16 = CItem::Enchant(pCVar6,uVar15);
        uVar15 = local_41bc;
        FUN_00447150(&DAT_008ff138,6,
                     L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,%s,%s,%u",
                     0x3a3,local_420c,local_4214,local_41bc,local_4220,local_4208,local_4204,
                     local_41f8,local_41fc,local_4200,local_4218,local_4228,local_421c,local_4224,
                     uVar16);
        if (499999999 < iVar4) {
          uVar15 = CItem::ItemID(pCVar6);
          iVar5 = CItem::Amount(pCVar6,iVar4,local_40e0,local_4050,local_4080,local_40b0,uVar15);
          iVar13 = CItem::Amount(pCStack_4260);
          uVar15 = CItem::ItemType(pCVar6,iVar5 - iVar13);
          uVar16 = CItem::Enchant(pCVar6,uVar15);
          uVar15 = local_41bc;
LAB_004c664f:
          FUN_00447150(&DAT_008ff138,8,
                       L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,%s,%s,%u",
                       0x58c,local_420c,local_4214,uVar15,local_4220,local_4208,local_4204,
                       local_41f8,local_41fc,local_4200,local_4218,local_4228,local_421c,local_4224,
                       uVar16);
        }
        goto LAB_004c6668;
      case 2:
        uVar16 = CItem::ItemID(pCVar6);
        iVar5 = CItem::Amount(pCVar6,iVar4,local_40e0,local_4050,local_4080,local_40b0,uVar16);
        uVar16 = CItem::ItemType(pCVar6,-iVar5);
        uVar16 = CItem::Enchant(pCVar6,uVar16);
        FUN_00447150(&DAT_008ff138,6,
                     L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,%s,%s,%u",
                     0x3a3,local_420c,local_4214,uVar15,local_4220,local_4208,local_4204,local_41f8,
                     local_41fc,local_4200,local_4218,local_4228,local_421c,local_4224,uVar16);
        if (499999999 < iVar4) {
          uVar16 = CItem::ItemID(pCVar6);
          iVar5 = CItem::Amount(pCVar6,iVar4,local_40e0,local_4050,local_4080,local_40b0,uVar16);
          uVar16 = CItem::ItemType(pCVar6,-iVar5);
          uVar16 = CItem::Enchant(pCVar6,uVar16);
          goto LAB_004c664f;
        }
LAB_004c6668:
        UpdateMarketPrice(local_4240,pCVar6,iVar4);
        goto switchD_004c64b7_default;
      case 3:
        uVar17 = CItem::ItemID(pCVar6);
        iVar4 = CItem::Amount(pCVar6,iVar4,local_40e0,local_4050,local_4080,local_40b0,uVar17);
        iVar5 = CItem::Amount(pCStack_4260);
        uVar17 = CItem::ItemType(pCVar6,iVar4 - iVar5);
        uVar14 = CItem::Enchant(pCVar6,uVar17);
        uVar17 = local_420c;
        uVar7 = local_4214;
        uVar8 = local_4220;
        uVar9 = local_4208;
        uVar25 = local_4204;
        uVar18 = local_41f8;
        uVar19 = local_41fc;
        uVar20 = local_4200;
        uVar21 = local_4218;
        uVar22 = local_4228;
        uVar23 = local_421c;
        uVar24 = local_4224;
        break;
      case 4:
        uVar17 = CItem::ItemID(pCVar6);
        uVar17 = CItem::Amount(pCVar6,iVar4,local_40e0,local_4050,local_4080,local_40b0,uVar17);
        uVar17 = CItem::ItemType(pCVar6,uVar17);
        uVar14 = CItem::Enchant(pCVar6,uVar17);
        uVar17 = local_420c;
        uVar7 = local_4214;
        uVar8 = local_4220;
        uVar9 = local_4208;
        uVar25 = local_4204;
        uVar18 = local_41f8;
        uVar19 = local_41fc;
        uVar20 = local_4200;
        uVar21 = local_4218;
        uVar22 = local_4228;
        uVar23 = local_421c;
        uVar24 = local_4224;
        break;
      case 5:
        uVar16 = CItem::ItemID(pCVar6);
        iVar5 = CItem::Amount(pCVar6,iVar4,local_40e0,local_4050,local_4080,local_40b0,uVar16);
        uVar16 = CItem::ItemType(pCVar6,-iVar5);
        uVar16 = CItem::Enchant(pCVar6,uVar16);
        FUN_00447150(&DAT_008ff138,6,
                     L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,%s,%s,%u",
                     0x3a3,local_420c,local_4214,uVar15,local_4220,local_4208,local_4204,local_41f8,
                     local_41fc,local_4200,local_4218,local_4228,local_421c,local_4224,uVar16);
        if (499999999 < iVar4) {
          uVar16 = CItem::ItemID(pCVar6);
          iVar5 = CItem::Amount(pCVar6,iVar4,local_40e0,local_4050,local_4080,local_40b0,uVar16);
          uVar16 = CItem::ItemType(pCVar6,-iVar5);
          uVar16 = CItem::Enchant(pCVar6,uVar16);
          FUN_00447150(&DAT_008ff138,8,
                       L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,%s,%s,%u",
                       0x58c,local_420c,local_4214,uVar15,local_4220,local_4208,local_4204,
                       local_41f8,local_41fc,local_4200,local_4218,local_4228,local_421c,local_4224,
                       uVar16);
        }
        UpdateMarketPrice(local_4240,pCVar6,iVar4);
        uVar16 = CItem::ItemID(pCVar6);
        uVar16 = CItem::Amount(pCVar6,iVar4,local_4080,local_40b0,local_40e0,local_4050,uVar16);
        uVar16 = CItem::ItemType(pCVar6,uVar16);
        uVar14 = CItem::Enchant(pCVar6,uVar16);
        uVar17 = uVar15;
        uVar7 = local_4220;
        uVar16 = local_420c;
        uVar8 = local_4214;
        uVar9 = local_4188;
        uVar25 = local_4170;
        uVar18 = local_4180;
        uVar19 = local_418c;
        uVar20 = local_4178;
        uVar21 = local_421c;
        uVar22 = local_4224;
        uVar23 = local_4218;
        uVar24 = local_4228;
        break;
      default:
        goto switchD_004c64b7_default;
      }
      FUN_00447150(&DAT_008ff138,6,
                   L"%d,%u,%u,%u,%u,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,%s,%s,%u",0x3a4,
                   uVar17,uVar7,uVar16,uVar8,uVar9,uVar25,uVar18,uVar19,uVar20,uVar21,uVar22,uVar23,
                   uVar24,uVar14);
switchD_004c64b7_default:
      pCVar1 = pCStack_4260;
      CItem::CommitTransation(pCVar6);
      (*(code *)**(undefined4 **)pCVar6)(".\\WareHouse.cpp",0xd00,0x19,0);
      (*(code *)**(undefined4 **)pCVar1)(".\\WareHouse.cpp",0xd01,0x19,0);
      local_c._0_1_ = 0x18;
      if (pCStack_4268 != (CUser *)0x0) {
        (*(code *)**(undefined4 **)pCStack_4268)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_4264,0);
        pCStack_4268 = (CUser *)0x0;
      }
      local_c = CONCAT31(local_c._1_3_,3);
      if (local_427c != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_427c)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4278,0);
        local_427c = (CItem *)0x0;
      }
      FUN_004632b0();
    }
  }
  else {
    GetAdena((CWareHouse *)local_41e0,&local_427c);
    pCStack_4268 = (CUser *)0x0;
    pCStack_4264 = (CItem *)0x0;
    local_4274 = (CItem *)0x0;
    piStack_4270 = (int *)0x0;
    local_c._0_1_ = 0x10;
    if (local_427c == (CItem *)0x0) {
      FUN_00447150(&DAT_008ff138,2,L"[%S][%d]cannot find item. by dbid[%d]",".\\WareHouse.cpp",0xb94
                   ,local_41d0);
      local_c = CONCAT31(local_c._1_3_,3);
      if (local_427c != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_427c)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4278,0);
      }
    }
    else {
      CItem::SetTransation(local_427c);
      if (pCStack_4250 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)pCStack_4250)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_424c,0);
      }
      if (local_427c == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CItem::Copy(local_427c);
      pCStack_4264 = (CItem *)extraout_EAX_04[1];
      pCStack_426c = (CUser *)*extraout_EAX_04;
      local_c._0_1_ = 0x11;
      pCStack_4268 = pCStack_426c;
      pCStack_4260 = pCStack_4264;
      if (pCStack_426c != (CUser *)0x0) {
        (**(code **)(*(int *)pCStack_426c + 4))
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,pCStack_4264);
      }
      local_c._0_1_ = 0x10;
      if (pCStack_4250 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)pCStack_4250)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_424c,0);
      }
      if (pCStack_426c == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CItem::SetTrasactMode((CItem *)pCStack_426c,1);
      if (local_427c == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      (**(code **)(*(int *)local_427c + 4))(".\\WareHouse.cpp",0xb9d,0x19);
      if (piStack_4278 == (int *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      (**(code **)(*piStack_4278 + 4))(".\\WareHouse.cpp",0xb9e,0x19);
      pCStack_4250 = (CItem *)pCStack_426c;
      pCStack_424c = local_427c;
      FUN_00497160(auStack_4160,&pCStack_4250);
      if (local_427c == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      iVar4 = CItem::Amount(local_427c);
      if (local_4210 <= iVar4) {
        if (local_427c == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        iVar4 = CItem::Amount(local_427c);
        if (iVar4 == local_4210) {
          uVar15 = GetAdena(local_4240,&pCStack_4250);
          local_c._0_1_ = 0x12;
          FUN_00443900(uVar15);
          local_c._0_1_ = 0x10;
          if (pCStack_4250 != (CItem *)0x0) {
            (*(code *)**(undefined4 **)pCStack_4250)
                      ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_424c,0);
          }
          if (local_4274 == (CItem *)0x0) {
            iVar4 = *(int *)(local_4240 + 0x68);
            iVar5 = FUN_004064f0();
            *(int *)(iVar5 + 0x1c) = iVar4;
            uVar16 = 3;
            uVar17 = 4;
            uVar15 = 0;
            pCVar6 = (CItem *)FUN_004064f0();
            local_423c = CItem::ItemID(pCVar6);
            local_422c = 0;
            local_4238 = 0;
            local_4248 = 0;
            pCVar6 = (CItem *)FUN_004064f0();
            local_4230 = CItem::Amount(pCVar6);
          }
          else {
            pCVar6 = (CItem *)FUN_004064f0();
            CItem::TransactDelete(pCVar6);
            pCVar6 = (CItem *)FUN_004064f0(auStack_41f4);
            CItem::SetTransation(pCVar6);
            FUN_004072b0();
            pCVar6 = (CItem *)FUN_004064f0(auStack_41f4);
            CItem::Copy(pCVar6);
            local_c._0_1_ = 0x13;
            FUN_00443900(extraout_EAX_05);
            local_c._0_1_ = 0x10;
            FUN_004072b0();
            uVar15 = 1;
            pCVar6 = (CItem *)FUN_004064f0(1);
            CItem::SetTrasactMode(pCVar6,uVar15);
            piVar10 = (int *)FUN_004064f0();
            (**(code **)(*piVar10 + 4))(".\\WareHouse.cpp",0xbc9,0x19);
            piVar10 = (int *)FUN_004064f0();
            (**(code **)(*piVar10 + 4))(".\\WareHouse.cpp",0xbca,0x19);
            pCStack_4250 = local_425c;
            pCStack_424c = local_4274;
            FUN_00497160(auStack_4160,&pCStack_4250);
            pCVar6 = (CItem *)FUN_004064f0();
            iVar4 = CItem::Amount(pCVar6);
            iVar4 = iVar4 + local_4210;
            pCVar6 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar6,iVar4);
            uVar16 = 3;
            uVar17 = 1;
            pCVar6 = (CItem *)FUN_004064f0();
            uVar15 = CItem::ItemID(pCVar6);
            pCVar6 = (CItem *)FUN_004064f0();
            local_423c = CItem::ItemID(pCVar6);
            local_422c = local_41cc;
            local_4238 = local_41c8;
            local_4248 = 0;
LAB_004c5ee9:
            pCVar6 = (CItem *)FUN_004064f0();
            local_4230 = CItem::Amount(pCVar6);
            iVar4 = FUN_004064f0();
            *(undefined4 *)(iVar4 + 0x4c) = 0xffffffff;
          }
          iVar4 = FUN_004064f0();
          *(undefined4 *)(iVar4 + 0x4c) = 0xffffffff;
        }
        else {
          if (local_427c == (CItem *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          iVar4 = CItem::Amount(local_427c);
          if (local_4210 < iVar4) {
            uVar15 = GetAdena(local_4240,&pCStack_4250);
            local_c._0_1_ = 0x14;
            FUN_00443900(uVar15);
            local_c._0_1_ = 0x10;
            if (pCStack_4250 != (CItem *)0x0) {
              (*(code *)**(undefined4 **)pCStack_4250)
                        ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_424c,0);
            }
            pCVar6 = (CItem *)FUN_004064f0();
            iVar4 = CItem::Amount(pCVar6);
            iVar4 = iVar4 - local_4210;
            pCVar6 = (CItem *)FUN_004064f0();
            CItem::SetAmount(pCVar6,iVar4);
            if (local_4274 == (CItem *)0x0) {
              uVar25 = 0;
              pCVar6 = (CItem *)FUN_004064f0(0);
              uVar15 = CItem::Wished(pCVar6);
              pCVar6 = (CItem *)FUN_004064f0(uVar15);
              uVar16 = CItem::Ident(pCVar6);
              pCVar6 = (CItem *)FUN_004064f0(uVar16);
              uVar17 = CItem::Bless(pCVar6);
              pCVar6 = (CItem *)FUN_004064f0(uVar17);
              uVar7 = CItem::Damaged(pCVar6);
              pCVar6 = (CItem *)FUN_004064f0(uVar7);
              uVar8 = CItem::Enchant(pCVar6);
              iVar4 = local_4210;
              pCVar6 = (CItem *)FUN_004064f0(local_4210,uVar8);
              uVar9 = CItem::ItemType(pCVar6);
              uVar15 = FUN_004b1f10(auStack_41f4,local_4198,uVar9,iVar4,uVar8,uVar7,uVar17,uVar16,
                                    uVar15,uVar25);
              local_c._0_1_ = 0x15;
              FUN_00443900(uVar15);
              local_c._0_1_ = 0x10;
              FUN_004072b0();
              if (local_4274 == (CItem *)0x0) {
                local_c._0_1_ = 0xf;
                FUN_004072b0();
                local_c._0_1_ = 0xe;
                FUN_004072b0();
                local_c = CONCAT31(local_c._1_3_,3);
                FUN_004072b0();
                goto LAB_004c52d3;
              }
              pCVar6 = (CItem *)FUN_004064f0(auStack_41f4);
              CItem::SetTransation(pCVar6);
              FUN_004072b0();
              pCVar6 = (CItem *)FUN_004064f0(auStack_41f4);
              CItem::Copy(pCVar6);
              local_c._0_1_ = 0x16;
              FUN_00443900(extraout_EAX_06);
              local_c._0_1_ = 0x10;
              FUN_004072b0();
              uVar15 = 2;
              pCVar6 = (CItem *)FUN_004064f0(2);
              CItem::SetTrasactMode(pCVar6,uVar15);
              piVar10 = (int *)FUN_004064f0();
              (**(code **)(*piVar10 + 4))(".\\WareHouse.cpp",0xbef,0x19);
              piVar10 = (int *)FUN_004064f0();
              (**(code **)(*piVar10 + 4))(".\\WareHouse.cpp",0xbf0,0x19);
              pCStack_4250 = local_425c;
              pCStack_424c = local_4274;
              FUN_00497160(auStack_4160,&pCStack_4250);
              uVar17 = 2;
            }
            else {
              pCVar6 = (CItem *)FUN_004064f0(auStack_41f4);
              CItem::SetTransation(pCVar6);
              FUN_004072b0();
              pCVar6 = (CItem *)FUN_004064f0(auStack_41f4);
              CItem::Copy(pCVar6);
              local_c._0_1_ = 0x17;
              FUN_00443900(extraout_EAX_07);
              local_c._0_1_ = 0x10;
              FUN_004072b0();
              uVar15 = 1;
              pCVar6 = (CItem *)FUN_004064f0(1);
              CItem::SetTrasactMode(pCVar6,uVar15);
              piVar10 = (int *)FUN_004064f0();
              (**(code **)(*piVar10 + 4))(".\\WareHouse.cpp",0xc0e,0x19);
              piVar10 = (int *)FUN_004064f0();
              (**(code **)(*piVar10 + 4))(".\\WareHouse.cpp",0xc0f,0x19);
              pCStack_4250 = local_425c;
              pCStack_424c = local_4274;
              FUN_00497160(auStack_4160,&pCStack_4250);
              pCVar6 = (CItem *)FUN_004064f0();
              iVar4 = CItem::Amount(pCVar6);
              iVar4 = iVar4 + local_4210;
              pCVar6 = (CItem *)FUN_004064f0();
              CItem::SetAmount(pCVar6,iVar4);
              uVar17 = 1;
            }
            uVar16 = 1;
            pCVar6 = (CItem *)FUN_004064f0();
            uVar15 = CItem::ItemID(pCVar6);
            pCVar6 = (CItem *)FUN_004064f0();
            local_423c = CItem::ItemID(pCVar6);
            local_422c = 0;
            local_4238 = 0;
            pCVar6 = (CItem *)FUN_004064f0();
            local_4248 = CItem::Amount(pCVar6);
            goto LAB_004c5ee9;
          }
        }
        iVar4 = Assemble(auStack_2020,0x2000,"ddddddddd",uVar16,uVar15,local_422c,local_4248,uVar17,
                         local_423c,local_4238,local_4230,local_4234);
        if (0 < iVar4) {
          local_41c0 = 1;
          local_41b4 = iVar4;
        }
        local_c._0_1_ = 0xf;
        if (local_4274 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_4274)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4270,0);
        }
        local_c._0_1_ = 0xe;
        (*(code *)**(undefined4 **)pCStack_426c)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_4260,0);
        local_c = CONCAT31(local_c._1_3_,3);
        if (local_427c != (CItem *)0x0) {
          (*(code *)**(undefined4 **)local_427c)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piStack_4278,0);
        }
        goto LAB_004c5fdf;
      }
      FUN_00447150(&DAT_008ff138,2,L"[%S][%d] Try hack ? . dbid[%d]",".\\WareHouse.cpp",0xba3,
                   local_4254);
      local_c._0_1_ = 0xe;
      (*(code *)**(undefined4 **)pCStack_426c)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_4260,0);
      local_c = CONCAT31(local_c._1_3_,3);
      if (local_427c != (CItem *)0x0) {
        puVar11 = *(undefined4 **)local_427c;
        piVar10 = piStack_4278;
LAB_004c52c4:
        (*(code *)*puVar11)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,piVar10,0);
      }
    }
LAB_004c52d3:
    local_41d4 = (undefined4 *)*local_41e8;
    puStack_41d8 = local_41ec;
    while( true ) {
      puVar3 = local_41d4;
      puVar2 = puStack_41d8;
      puVar11 = local_41e8;
      if ((puStack_41d8 == (undefined1 *)0x0) || (puStack_41d8 != local_41ec)) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (puVar3 == puVar11) break;
      if (puVar2 == (undefined1 *)0x0) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (puVar3 == *(undefined4 **)(puVar2 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      puVar11 = (undefined4 *)puVar3[3];
      if (puVar3 == *(undefined4 **)(puVar2 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      pCVar6 = (CItem *)puVar3[4];
      CItem::CancelTransation(pCVar6);
      (*(code *)**(undefined4 **)pCVar6)(".\\WareHouse.cpp",0xd0c,0x19,0);
      (**(code **)*puVar11)(".\\WareHouse.cpp",0xd0d,0x19,0);
      FUN_004632b0();
    }
    CSocket::Send(local_4198,local_4184,"cdddd",0x67,local_4198,local_4194,0,0);
  }
  local_c._0_1_ = 2;
  if (local_425c != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_425c)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_4258,0);
  }
  local_c = CONCAT31(local_c._1_3_,1);
  FUN_00433860(auStack_41f4,local_41ec,*local_41e8,local_41ec,local_41e8);
  if (local_41e8 != (undefined4 *)0x0) {
    FUN_0044ab90(local_41e8);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_4168 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_4168 + 8) * 4) + -1;
  ExceptionList = pvStack_14;
  FUN_004d7999();
  return;
}

