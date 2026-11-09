// CWareHouse::DestroyItem(pSocket, packet) @ 0x4c2360 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CWareHouse::DestroyItem(pSocket, packet) */

void __thiscall CWareHouse::DestroyItem(CWareHouse *this,CSocket *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 extraout_EAX;
  undefined4 *puVar3;
  undefined4 extraout_EAX_00;
  CItem *pCVar4;
  int iVar5;
  undefined4 extraout_EAX_01;
  wchar_t *pwVar6;
  undefined4 uVar7;
  CSocket *pCVar8;
  undefined4 *unaff_EBX;
  CItem *pCVar9;
  undefined1 uStack00000000;
  undefined4 uStack_e4;
  CUser *local_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d4 [4];
  undefined4 *puStack_d0;
  undefined4 local_cc;
  CSocket *local_c8;
  int local_c4;
  CSocket *local_c0;
  CSocket *pCStack_bc;
  int local_b8;
  undefined4 local_b4;
  CItem *local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  CItem *local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int iStack_94;
  CItem *local_8c [2];
  undefined4 uStack_84;
  int local_80 [2];
  int local_78 [12];
  wchar_t awStack_48 [26];
  void *pvStack_14;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fdd8b;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)&uStack_e4;
  local_c0 = param_2;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4dce0 & 1) == 0) {
    DAT_01f4dce0 = DAT_01f4dce0 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dcdc = extraout_EAX;
  }
  local_78[0] = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(local_78[0] + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar5 * 1000 + iVar1) * 4) =
       L"CWareHouse::DestroyItem(pSocket, packet)";
  uStack_e4 = (CItem *)((uint)uStack_e4 & 0xffffff);
  local_b0 = (CItem *)0x0;
  local_a8 = 0;
  local_a4 = (CItem *)0x0;
  local_9c = 0;
  local_98 = 0;
  local_4 = 3;
  Disassemble(param_3,"ddddd",local_80,&local_b4,local_8c,&local_b8,&local_b0);
  local_c8 = (CSocket *)FUN_00490ab0();
  local_c8[0x15] = (CSocket)0x1;
  *(CSocket **)(local_c8 + 4) = local_c8;
  *(CSocket **)local_c8 = local_c8;
  *(CSocket **)(local_c8 + 8) = local_c8;
  local_c4 = 0;
  local_4 = CONCAT31(local_4._1_3_,4);
  puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0x40))(&local_e0,local_80[0]);
  pCVar9 = (CItem *)*puVar3;
  uStack_ac = puVar3[1];
  pvStack_c._0_1_ = 5;
  local_b0 = pCVar9;
  local_8c[0] = pCVar9;
  uStack_84 = uStack_ac;
  if (pCVar9 != (CItem *)0x0) {
    (**(code **)(*(int *)pCVar9 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,uStack_ac);
  }
  pvStack_c._0_1_ = 4;
  if (unaff_EBX != (undefined4 *)0x0) {
    (**(code **)*unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_e4,0);
  }
  if (pCVar9 == (CItem *)0x0) {
    pCVar8 = pCStack_bc;
LAB_004c2524:
    CSocket::Send(pCVar8,local_c8,&DAT_005080e0,0x1e,local_c0,pCStack_bc,0xffffffff);
    uStack_e4 = (CItem *)*puStack_d0;
    while( true ) {
      puVar2 = puStack_d0;
      puVar3 = (undefined4 *)uStack_e4;
      if (&uStack00000000 == (undefined1 *)0xd4) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (puVar3 == puVar2) break;
      if (&uStack00000000 == (undefined1 *)0xd4) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (puVar3 == puStack_d0) {
        FUN_004d7275(0,0,0,0,0);
      }
      puVar2 = (undefined4 *)puVar3[3];
      if (puVar3 == puStack_d0) {
        FUN_004d7275(0,0,0,0,0);
      }
      pCVar4 = (CItem *)puVar3[4];
      CItem::CancelTransation(pCVar4);
      (*(code *)**(undefined4 **)pCVar4)(".\\WareHouse.cpp",0x912,0x19,0);
      (**(code **)*puVar2)(".\\WareHouse.cpp",0x913,0x19,0);
      FUN_004632b0();
    }
  }
  else {
    CItem::SetTransation(pCVar9);
    if (unaff_EBX != (undefined4 *)0x0) {
      (**(code **)*unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_e4,0);
    }
    CItem::Copy(pCVar9);
    pvStack_c._0_1_ = 6;
    FUN_00443900(extraout_EAX_00);
    pvStack_c._0_1_ = 4;
    if (unaff_EBX != (undefined4 *)0x0) {
      (**(code **)*unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_e4,0);
    }
    pCVar4 = local_a4;
    if (local_a4 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::SetTrasactMode(pCVar4,1);
    (**(code **)(*(int *)pCVar9 + 4))(".\\WareHouse.cpp",0x8c0,0x19);
    if (pCVar4 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    (**(code **)(*(int *)pCVar4 + 4))(".\\WareHouse.cpp",0x8c1,0x19);
    uStack_e4 = pCVar9;
    FUN_00497160(&local_e0,auStack_d4 + -0x14);
    if ((iStack_94 == 2) || (iStack_94 == 3)) {
      iVar5 = CItem::Amount(pCVar9);
      iVar5 = iVar5 - local_b8;
      local_c4 = iVar5;
      if (iVar5 < 0) {
        pCVar8 = local_c8;
        goto LAB_004c2524;
      }
      CItem::SetAmount(pCVar9,iVar5);
      if (iVar5 == 0) {
        pCVar4 = (CItem *)FUN_004064f0();
        CItem::TransactDelete(pCVar4);
      }
    }
    else {
      pCVar4 = (CItem *)FUN_004064f0();
      CItem::TransactDelete(pCVar4);
      local_c4 = 0;
    }
    CSocket::Send(local_c0,local_c8,&DAT_005080e0,0x1e,local_c0,pCStack_bc,local_c4);
    local_98 = 0;
    local_9c = 0;
    _memset(awStack_48,0,0x30);
    _memset(local_78,0,0x30);
    local_b4 = 0;
    local_a8 = 0;
    local_c8 = (CSocket *)0x0;
    CUserDb::GetUser(&DAT_01e95a58,&local_e0,*(undefined4 *)(this + 0x68),1);
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,7);
    if (local_e0 != (CUser *)0x0) {
      CUser::GetId(local_e0);
      local_98 = extraout_EAX_01;
      if (local_e0 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_9c = FUN_004a01e0();
      if (local_e0 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      pwVar6 = (wchar_t *)FUN_004a00a0();
      _wcscpy_s(awStack_48,0x18,pwVar6);
      if (local_e0 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      pwVar6 = (wchar_t *)FUN_004a0140();
      _wcscpy_s((wchar_t *)local_78,0x18,pwVar6);
      if (local_e0 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_b4 = FUN_004a0640();
      if (local_e0 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_a8 = FUN_004a06e0();
      if (local_e0 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_c8 = (CSocket *)FUN_004a0780();
    }
    uStack_e4 = (CItem *)*puStack_d0;
    while( true ) {
      puVar2 = puStack_d0;
      puVar3 = (undefined4 *)uStack_e4;
      if (&uStack00000000 == (undefined1 *)0xd4) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (puVar3 == puVar2) break;
      if (&uStack00000000 == (undefined1 *)0xd4) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (puVar3 == puStack_d0) {
        FUN_004d7275(0,0,0,0,0);
      }
      puVar2 = (undefined4 *)puVar3[3];
      if (puVar3 == puStack_d0) {
        FUN_004d7275(0,0,0,0,0);
      }
      pCVar9 = (CItem *)puVar3[4];
      if (local_e0 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      if (local_e0 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      if (local_e0 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      if (local_e0 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      uVar7 = CItem::ItemID(pCVar9);
      uVar7 = CItem::ItemType(pCVar9,-local_b8,local_c4,awStack_48,local_78,uVar7);
      uVar7 = CItem::Enchant(pCVar9,uVar7);
      uVar7 = FUN_004a0b40(uVar7);
      uVar7 = FUN_004a0500(uVar7);
      uVar7 = FUN_004a03c0(uVar7);
      uVar7 = FUN_004a0460(uVar7);
      FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,,,%d,%u,%d,%d,%s,%s,,,%u",
                   0x38b,local_98,local_9c,local_b4,local_a8,local_c8,uVar7);
      CItem::CommitTransation(pCVar9);
      (*(code *)**(undefined4 **)pCVar9)(".\\WareHouse.cpp",0x906,0x19,0);
      (**(code **)*puVar2)(".\\WareHouse.cpp",0x907,0x19,0);
      FUN_004632b0();
      pCVar9 = local_8c[0];
    }
    pvStack_c._0_1_ = 4;
    if (local_e0 != (CUser *)0x0) {
      (*(code *)**(undefined4 **)local_e0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_dc,0)
      ;
    }
  }
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,3);
  FUN_00433860(auStack_d4 + -0x14,auStack_d4,*puStack_d0,auStack_d4,puStack_d0);
  if (puStack_d0 != (undefined4 *)0x0) {
    FUN_0044ab90(puStack_d0);
  }
  puStack_d0 = (undefined4 *)0x0;
  local_cc = 0;
  pvStack_c._0_1_ = 2;
  if (local_a4 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_a4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_a0,0);
  }
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
  if (pCVar9 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)pCVar9)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_84,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_80[0] + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_80[0] + 8) * 4) + -1;
  ExceptionList = pvStack_14;
  FUN_004d7999();
  return;
}

