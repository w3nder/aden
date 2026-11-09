// CWareHouse::CrystallizeItem(pSocket, packet) @ 0x4cb8c0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* CWareHouse::CrystallizeItem(pSocket, packet) */

void __thiscall CWareHouse::CrystallizeItem(CWareHouse *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 extraout_EAX;
  undefined4 *puVar3;
  CItem *pCVar4;
  int iVar5;
  CItem *pCVar6;
  int *piVar7;
  undefined1 *extraout_EAX_00;
  wchar_t *pwVar8;
  undefined4 uVar9;
  undefined4 *unaff_EBX;
  undefined1 uStack00000000;
  undefined1 auStack_10e [6];
  CUser *pCVar10;
  undefined4 uStack_f8;
  undefined1 uStack_f2;
  undefined1 uStack_f1;
  undefined1 auStack_f0 [4];
  CItem *pCStack_ec;
  undefined4 local_e8;
  CItem *local_e4;
  undefined4 local_e0;
  int local_dc;
  CUser *local_d8;
  undefined4 local_d4;
  int local_d0;
  undefined1 *local_cc;
  CItem *local_c8;
  CSocket *pCStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined1 local_b4 [8];
  CItem *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  CSocket *pCStack_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_80;
  CItem *pCStack_7c;
  int local_78 [12];
  wchar_t awStack_48 [26];
  void *pvStack_14;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fe2b2;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)&uStack_f8;
  local_90 = param_2;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4dd10 & 1) == 0) {
    DAT_01f4dd10 = DAT_01f4dd10 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dd0c = extraout_EAX;
  }
  local_78[0] = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(local_78[0] + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar5 * 1000 + iVar1) * 4) =
       L"CWareHouse::CrystallizeItem(pSocket, packet)";
  local_a8 = 0;
  local_c8 = (CItem *)0x0;
  local_d4 = 0;
  pCStack_ec._0_3_ = (uint3)(ushort)pCStack_ec;
  local_a4 = 0;
  local_a0 = 0;
  local_d0 = 0;
  local_cc = (undefined1 *)0x0;
  local_dc = 0;
  local_d8 = (CUser *)0x0;
  local_4 = 4;
  Disassemble(param_3,"ddddddd",&local_ac,&local_b8,&local_8c,local_b4);
  local_e4 = (CItem *)FUN_00490ab0();
  local_e4[0x15] = (CItem)0x1;
  *(CItem **)(local_e4 + 4) = local_e4;
  *(CItem **)local_e4 = local_e4;
  *(CItem **)(local_e4 + 8) = local_e4;
  local_e0 = 0;
  local_4 = CONCAT31(local_4._1_3_,5);
  puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0x40))();
  pCVar4 = (CItem *)*puVar3;
  local_a8 = puVar3[1];
  pvStack_c._0_1_ = 6;
  local_ac = pCVar4;
  local_90 = local_a8;
  pCStack_7c = pCVar4;
  if (pCVar4 != (CItem *)0x0) {
    (**(code **)(*(int *)pCVar4 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7);
  }
  pvStack_c._0_1_ = 5;
  if (unaff_EBX != (undefined4 *)0x0) {
    (**(code **)*unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_f8);
  }
  if (pCVar4 == (CItem *)0x0) {
    CSocket::Send(pCStack_c0,param_2,&DAT_005080e0,99,uStack_bc,pCStack_c0);
LAB_004cbaa6:
    uStack_f8 = *(CItem **)pCStack_ec;
    while( true ) {
      pCVar6 = pCStack_ec;
      pCVar4 = uStack_f8;
      if (&uStack00000000 == (undefined1 *)0xf0) {
        FUN_004d7275(0,0,0,0);
      }
      if (pCVar4 == pCVar6) break;
      if (&uStack00000000 == (undefined1 *)0xf0) {
        FUN_004d7275(0,0,0,0);
      }
      if (pCVar4 == pCStack_ec) {
        FUN_004d7275(0,0,0,0);
      }
      puVar3 = *(undefined4 **)(pCVar4 + 0xc);
      if (pCVar4 == pCStack_ec) {
        FUN_004d7275(0,0,0,0);
      }
      pCVar4 = *(CItem **)(pCVar4 + 0x10);
      CItem::CancelTransation(pCVar4);
      (*(code *)**(undefined4 **)pCVar4)(".\\WareHouse.cpp",0x1403,0x19);
      (**(code **)*puVar3)(".\\WareHouse.cpp",0x1404,0x19,0);
      FUN_004632b0();
    }
  }
  else {
    local_a0 = *(undefined4 *)(pCVar4 + 0x28);
    uStack_88 = CItem::ItemType(pCVar4);
    CItem::SetTransation(pCVar4);
    if (unaff_EBX != (undefined4 *)0x0) {
      (**(code **)*unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_f8);
    }
    CItem::Copy(pCVar4);
    pvStack_c._0_1_ = 7;
    FUN_00443900();
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,5);
    if (unaff_EBX != (undefined4 *)0x0) {
      (**(code **)*unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_f8);
    }
    pCVar10 = local_d8;
    if (local_d8 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h");
      FUN_00430f10(2);
    }
    CItem::SetTrasactMode((CItem *)pCVar10);
    (**(code **)(*(int *)pCVar4 + 4))(".\\WareHouse.cpp",0x1397);
    if (pCVar10 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    (**(code **)(*(int *)pCVar10 + 4))(".\\WareHouse.cpp",0x1398,0x19);
    FUN_00497160(&local_e4,auStack_10e + -6);
    if ((local_ac == (CItem *)0x2) || (local_ac == (CItem *)0x3)) {
      iVar5 = CItem::Amount(pCVar4);
      iVar5 = iVar5 - (int)local_c8;
      local_d0 = iVar5;
      CItem::SetAmount(pCVar4,iVar5);
      if (iVar5 == 0) {
        CItem::TransactDelete(pCVar4);
      }
    }
    else {
      pCVar4 = (CItem *)FUN_004064f0();
      CItem::TransactDelete(pCVar4);
      local_d0 = 0;
    }
    (**(code **)(*(int *)this + 0x3c))(auStack_10e + -6,local_e8,0);
    pvStack_c._0_1_ = 8;
    FUN_00443900();
    pvStack_c._0_1_ = 5;
    if (unaff_EBX != (undefined4 *)0x0) {
      (**(code **)*unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_f8);
    }
    pCVar4 = local_e4;
    if (local_e4 == (CItem *)0x0) {
      MakeNewItem(this);
      pvStack_c._0_1_ = 10;
      FUN_00443900();
      pvStack_c._0_1_ = 5;
      if (unaff_EBX != (undefined4 *)0x0) {
        (**(code **)*unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_f8);
      }
      pCVar4 = local_e4;
      if (local_e4 == (CItem *)0x0) goto LAB_004cbaa6;
      FUN_004b16f0();
      pCVar6 = (CItem *)FUN_004064f0(local_d0,local_dc,0,0,0,0,0);
      uVar9 = CItem::OwnerID(pCVar6);
      pCVar6 = (CItem *)FUN_004064f0(auStack_f0 + -0xc,uVar9);
      CItem::Set(pCVar6);
      if (unaff_EBX != (undefined4 *)0x0) {
        (**(code **)*unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_f8);
      }
      pCVar6 = (CItem *)FUN_004064f0();
      CItem::SetTransation(pCVar6);
      if (unaff_EBX != (undefined4 *)0x0) {
        (**(code **)*unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_f8);
      }
      pCVar6 = (CItem *)FUN_004064f0();
      CItem::Copy(pCVar6);
      pvStack_c._0_1_ = 0xb;
      FUN_00443900();
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,5);
      if (unaff_EBX != (undefined4 *)0x0) {
        (**(code **)*unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_f8);
      }
      pCVar6 = (CItem *)FUN_004064f0();
      CItem::SetTrasactMode(pCVar6);
      piVar7 = (int *)FUN_004064f0();
      (**(code **)(*piVar7 + 4))(".\\WareHouse.cpp",0x13c6);
      piVar7 = (int *)FUN_004064f0();
      (**(code **)(*piVar7 + 4))(".\\WareHouse.cpp",0x13c7,0x19);
      pCVar10 = local_d8;
      uStack_f8 = pCVar4;
      FUN_00497160(&local_cc);
      uStack_f1 = 1;
    }
    else {
      CItem::SetTransation(local_e4);
      if (unaff_EBX != (undefined4 *)0x0) {
        (**(code **)*unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_f8);
      }
      CItem::Copy(pCVar4);
      pvStack_c._0_1_ = 9;
      FUN_00443900();
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,5);
      if (unaff_EBX != (undefined4 *)0x0) {
        (**(code **)*unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_f8);
      }
      pCVar10 = local_d8;
      if (local_d8 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h");
        FUN_00430f10(2);
      }
      CItem::SetTrasactMode((CItem *)pCVar10);
      (**(code **)(*(int *)pCVar4 + 4))(".\\WareHouse.cpp",0x13b2);
      if (pCVar10 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      (**(code **)(*(int *)pCVar10 + 4))(".\\WareHouse.cpp",0x13b3,0x19);
      uStack_f8 = pCVar4;
      FUN_00497160(&local_cc);
      iVar5 = CItem::Amount(pCVar4);
      CItem::SetAmount(pCVar4,iVar5 + local_dc);
      uStack_f1 = 0;
    }
    uStack_f2 = 1;
    _memset(awStack_48,0,0x30);
    _memset(local_78,0,0x30);
    CUserDb::GetUser(&DAT_01e95a58,auStack_f0 + -0xc,*(undefined4 *)(this + 0x68));
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,0xc);
    if (pCVar10 != (CUser *)0x0) {
      CUser::GetId(pCVar10);
      local_cc = extraout_EAX_00;
      if (pCVar10 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h");
        FUN_00430f10(2);
      }
      uStack_84 = FUN_004a01e0();
      if (pCVar10 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h");
        FUN_00430f10(2);
      }
      pwVar8 = (wchar_t *)FUN_004a00a0();
      _wcscpy_s(awStack_48,0x18,pwVar8);
      if (pCVar10 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h");
        FUN_00430f10(2);
      }
      pwVar8 = (wchar_t *)FUN_004a0140();
      _wcscpy_s((wchar_t *)local_78,0x18,pwVar8);
      if (pCVar10 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h");
        FUN_00430f10(2);
      }
      local_8c = FUN_004a0640();
      if (pCVar10 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h");
        FUN_00430f10(2);
      }
      local_a4 = FUN_004a06e0();
      if (pCVar10 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h");
        FUN_00430f10(2);
      }
      uStack_9c = FUN_004a0780();
      if (pCVar10 == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h");
        FUN_00430f10(2);
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h");
        FUN_00430f10(2);
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h");
        FUN_00430f10(2);
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h");
        FUN_00430f10(2);
      }
      uVar9 = CItem::Amount(local_e4,local_a0,uStack_88,1,local_dc,awStack_48,local_78);
      uVar9 = FUN_004a0b40(local_d0,uVar9);
      uVar9 = FUN_004a0500(uVar9);
      uVar9 = FUN_004a03c0(uVar9);
      uVar9 = FUN_004a0460(uVar9);
      FUN_00447150(&DAT_008ff138,6,
                   L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,%d,%s,%s,,,%u",0x3a5,local_cc
                   ,uStack_84,local_8c,local_a4,uStack_9c,uVar9);
    }
    local_c8 = *(CItem **)pCStack_ec;
    local_cc = auStack_f0;
    while( true ) {
      pCVar6 = local_c8;
      puVar2 = local_cc;
      pCVar4 = pCStack_ec;
      if ((local_cc == (undefined1 *)0x0) || (local_cc != auStack_f0)) {
        FUN_004d7275(0,0,0,0);
      }
      if (pCVar6 == pCVar4) break;
      if (puVar2 == (undefined1 *)0x0) {
        FUN_004d7275(0,0,0,0);
      }
      if (pCVar6 == *(CItem **)(puVar2 + 4)) {
        FUN_004d7275(0,0,0,0);
      }
      puVar3 = *(undefined4 **)(pCVar6 + 0xc);
      if (pCVar6 == *(CItem **)(puVar2 + 4)) {
        FUN_004d7275(0,0,0,0);
      }
      pCVar4 = *(CItem **)(pCVar6 + 0x10);
      CItem::CommitTransation(pCVar4);
      (*(code *)**(undefined4 **)pCVar4)(".\\WareHouse.cpp",0x13f6,0x19);
      (**(code **)*puVar3)(".\\WareHouse.cpp",0x13f7,0x19,0);
      FUN_004632b0();
    }
    uVar9 = CItem::ItemID(local_e4,local_d0);
    CSocket::Send(pCStack_98,pCStack_98,"cddddddd",99,uStack_bc,pCStack_c0,local_b8,uStack_f1,uVar9)
    ;
    pvStack_c._0_1_ = 5;
    if (pCVar10 != (CUser *)0x0) {
      (*(code *)**(undefined4 **)pCVar10)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_f8);
    }
  }
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,4);
  FUN_00433860(auStack_f0 + -0xc,auStack_f0,*(undefined4 *)pCStack_ec,auStack_f0);
  if (pCStack_ec != (CItem *)0x0) {
    FUN_0044ab90();
  }
  pCStack_ec = (CItem *)0x0;
  local_e8 = 0;
  pvStack_c._0_1_ = 3;
  if (local_e4 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_e4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_e0);
  }
  pvStack_c._0_1_ = 2;
  if (local_d8 != (CUser *)0x0) {
    (*(code *)**(undefined4 **)local_d8)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_d4);
  }
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
  if (pCStack_7c != (CItem *)0x0) {
    (*(code *)**(undefined4 **)pCStack_7c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_90);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iStack_80 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iStack_80 + 8) * 4) + -1;
  ExceptionList = pvStack_14;
  FUN_004d7999();
  return;
}

