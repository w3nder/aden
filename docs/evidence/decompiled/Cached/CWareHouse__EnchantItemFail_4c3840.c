// CWareHouse::EnchantItemFail(CSocket* pSocket, const unsigned char* packet) @ 0x4c3840 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWareHouse::EnchantItemFail(CSocket* pSocket, const unsigned char* packet) */

undefined4 __thiscall
CWareHouse::EnchantItemFail(CWareHouse *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  CItem *pCVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 extraout_EAX_01;
  int iVar5;
  CItem *pCVar6;
  undefined4 uVar7;
  undefined4 extraout_EAX_02;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 uVar8;
  uint uStack_88;
  CSocket *local_84;
  int local_80;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined1 local_68 [8];
  undefined4 uStack_60;
  CItem *pCStack_58;
  undefined4 *puStack_54;
  CItem *pCStack_50;
  int iStack_4c;
  CItem *pCStack_48;
  undefined4 uStack_44;
  CItem *pCStack_40;
  int local_3c;
  CItem *local_38;
  undefined4 uStack_34;
  CItem *pCStack_30;
  CItem *pCStack_2c;
  undefined4 local_28;
  undefined4 *local_24;
  void *pvStack_1c;
  int local_14;
  undefined4 local_10;
  CSocket *pCStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar8 = (undefined1)((uint)unaff_EDI >> 0x18);
  puStack_8 = &LAB_004fde51;
  pCStack_c = ExceptionList;
  ExceptionList = &pCStack_c;
  if ((DAT_01f4dcf0 & 1) == 0) {
    DAT_01f4dcf0 = DAT_01f4dcf0 | 1;
    local_4 = 0;
    ExceptionList = &pCStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dcec = extraout_EAX;
  }
  local_3c = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(local_3c + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar5 * 1000 + iVar1) * 4) =
       L"CWareHouse::EnchantItemFail(CSocket* pSocket, const unsigned char* packet)";
  local_4 = 1;
  uStack_88 = (uint)(uint3)uStack_88;
  Disassemble(param_3,"dddddddd",&local_80,&local_74,&local_70,&local_84,&local_78,local_6c,
              &local_7c,local_68);
  local_14 = FUN_00490ab0();
  *(undefined1 *)(local_14 + 0x15) = 1;
  *(int *)(local_14 + 4) = local_14;
  *(int *)local_14 = local_14;
  *(int *)(local_14 + 8) = local_14;
  local_10 = 0;
  local_28 = 0;
  local_24 = (undefined4 *)0x0;
  local_4 = CONCAT31(local_4._1_3_,3);
  (**(code **)(*(int *)this + 0x40))(&local_38,local_80);
  pCStack_c = (CSocket *)CONCAT31(pCStack_c._1_3_,4);
  (**(code **)(*(int *)this + 0x40))(&local_38,unaff_EBX);
  local_14._0_1_ = 5;
  if ((pCStack_48 != (CItem *)0x0) && (pCStack_40 != (CItem *)0x0)) {
    CItem::SetTransation(pCStack_48);
    if (pCStack_30 != (CItem *)0x0) {
      (*(code *)**(undefined4 **)pCStack_30)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_2c,0);
    }
    if (pCStack_48 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::Copy(pCStack_48);
    local_14._0_1_ = 6;
    FUN_00443900(extraout_EAX_00);
    local_14._0_1_ = 5;
    if (pCStack_30 != (CItem *)0x0) {
      (*(code *)**(undefined4 **)pCStack_30)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_2c,0);
    }
    pCVar6 = local_38;
    if (local_38 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::SetTrasactMode(pCVar6,1);
    if (pCStack_48 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    (**(code **)(*(int *)pCStack_48 + 4))(".\\WareHouse.cpp",0x9c5,0x19);
    if (pCVar6 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    (**(code **)(*(int *)pCVar6 + 4))(".\\WareHouse.cpp",0x9c6,0x19);
    pCStack_48 = pCVar6;
    uStack_44 = uStack_60;
    FUN_00497160(&local_70,&pCStack_48);
    if (pCStack_58 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::SetTransation(pCStack_58);
    if (pCStack_48 != (CItem *)0x0) {
      (*(code *)**(undefined4 **)pCStack_48)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_44,0);
    }
    if (pCStack_58 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::Copy(pCStack_58);
    pCStack_2c._0_1_ = 7;
    FUN_00443900(extraout_EAX_01);
    pCStack_2c = (CItem *)CONCAT31(pCStack_2c._1_3_,5);
    if (pCStack_48 != (CItem *)0x0) {
      (*(code *)**(undefined4 **)pCStack_48)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_44,0);
    }
    if (pCStack_50 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    CItem::SetTrasactMode(pCStack_50,1);
    if (pCStack_58 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    (**(code **)(*(int *)pCStack_58 + 4))(".\\WareHouse.cpp",0x9cd,0x19);
    if (pCStack_50 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    (**(code **)(*(int *)pCStack_50 + 4))(".\\WareHouse.cpp",0x9ce,0x19);
    pCStack_30 = pCStack_50;
    pCStack_2c = pCStack_40;
    FUN_00497160(&pCStack_58,&pCStack_30);
    if (pCStack_40 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_74 = CItem::ItemType(pCStack_40);
    if (pCStack_40 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_70 = *(undefined4 *)(pCStack_40 + 0x28);
    if (pCStack_48 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCVar6 = pCStack_48;
    if (pCStack_48 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCVar4 = pCStack_48;
    iVar5 = CItem::Amount(pCVar6);
    CItem::SetAmount(pCVar4,iVar5 + -1);
    if (pCStack_40 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCVar6 = pCStack_40;
    if (pCStack_40 == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pCVar4 = pCStack_40;
    iVar5 = CItem::Amount(pCVar6);
    CItem::SetAmount(pCVar4,iVar5 + -1);
    if (local_80 == 0) {
      pCVar6 = (CItem *)FUN_004064f0();
      iVar5 = CItem::Amount(pCVar6);
      if (iVar5 < 2) {
        iVar5 = 0;
        pCVar6 = (CItem *)FUN_004064f0();
        CItem::SetAmount(pCVar6,iVar5);
        pCVar6 = (CItem *)FUN_004064f0();
        CItem::TransactDelete(pCVar6);
      }
      else {
        pCVar6 = (CItem *)FUN_004064f0();
        iVar5 = CItem::Amount(pCVar6);
        iVar5 = iVar5 + -1;
        pCVar6 = (CItem *)FUN_004064f0();
        CItem::SetAmount(pCVar6,iVar5);
      }
      if (local_7c != 1) {
        pCVar6 = (CItem *)FUN_004064f0();
        iVar5 = CItem::Amount(pCVar6);
        if (1 < iVar5) {
          pCVar6 = (CItem *)FUN_004064f0();
          uVar7 = CItem::Amount(pCVar6);
          pCVar6 = (CItem *)FUN_004064f0(uVar7);
          uVar7 = CItem::ItemID(pCVar6);
          FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00542570,uVar7);
        }
        pCVar6 = (CItem *)FUN_004064f0();
        CItem::TransactDelete(pCVar6);
        uVar8 = 1;
        if (pCStack_48 == (CItem *)0x0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        uVar7 = CItem::Amount(pCStack_48,uStack_88,unaff_EBX);
        CSocket::Send(local_84,pCStack_c,"cdddd",0x20,local_84,uVar7);
        puStack_54 = (undefined4 *)*local_24;
        pCStack_58 = (CItem *)&local_28;
        while( true ) {
          puVar2 = local_24;
          puVar3 = puStack_54;
          pCVar6 = pCStack_58;
          if ((pCStack_58 == (CItem *)0x0) || (pCStack_58 != (CItem *)&local_28)) {
            FUN_004d7275(0,0,0,0,0);
          }
          if (puVar3 == puVar2) break;
          if (pCVar6 == (CItem *)0x0) {
            FUN_004d7275(0,0,0,0,0);
          }
          if (puVar3 == *(undefined4 **)(pCVar6 + 4)) {
            FUN_004d7275(0,0,0,0,0);
          }
          puVar2 = (undefined4 *)puVar3[3];
          if (puVar3 == *(undefined4 **)(pCVar6 + 4)) {
            FUN_004d7275(0,0,0,0,0);
          }
          pCVar6 = (CItem *)puVar3[4];
          CItem::CommitTransation(pCVar6);
          (*(code *)**(undefined4 **)pCVar6)(".\\WareHouse.cpp",0xa02,0x19,0);
          (**(code **)*puVar2)(".\\WareHouse.cpp",0xa03,0x19,0);
          FUN_004632b0();
        }
        CUserDb::GetUser(&DAT_01e95a58,&pCStack_30,*(undefined4 *)(this + 0x68),1);
        pCVar6 = pCStack_30;
        local_14._0_1_ = 8;
        if (pCStack_30 != (CItem *)0x0) {
          uVar7 = FUN_004a0140(unaff_ESI);
          uVar7 = FUN_004a00a0(uVar7);
          uVar7 = FUN_004a0b40(unaff_EBP,local_70,local_74,local_78,uVar7);
          uVar7 = FUN_004a0500(uVar7);
          uVar7 = FUN_004a03c0(uVar7);
          uVar7 = FUN_004a0460(uVar7);
          uVar7 = FUN_004a0780(uVar7);
          uVar7 = FUN_004a06e0(uVar7);
          uVar7 = FUN_004a0640(uVar7);
          uVar7 = FUN_004a01e0(uVar7);
          CUser::GetId((CUser *)pCVar6);
          FUN_00447150(&DAT_008ff138,6,
                       L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,,%s,%s,,,%u",0x39e,
                       extraout_EAX_02,uVar7);
        }
        local_14._0_1_ = 5;
        if (pCStack_30 != (CItem *)0x0) {
          (*(code *)**(undefined4 **)pCStack_30)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_2c,0);
        }
        goto LAB_004c4227;
      }
    }
  }
  puStack_54 = (undefined4 *)*local_24;
  pCStack_58 = (CItem *)&local_28;
  while( true ) {
    puVar2 = local_24;
    puVar3 = puStack_54;
    pCVar6 = pCStack_58;
    if ((pCStack_58 == (CItem *)0x0) || (pCStack_58 != (CItem *)&local_28)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (puVar3 == puVar2) break;
    if (pCVar6 == (CItem *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (puVar3 == *(undefined4 **)(pCVar6 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    puVar2 = (undefined4 *)puVar3[3];
    if (puVar3 == *(undefined4 **)(pCVar6 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    pCVar6 = (CItem *)puVar3[4];
    CItem::CancelTransation(pCVar6);
    (*(code *)**(undefined4 **)pCVar6)(".\\WareHouse.cpp",0xa1a,0x19,0);
    (**(code **)*puVar2)(".\\WareHouse.cpp",0xa1b,0x19,0);
    FUN_004632b0();
  }
  CSocket::Send(pCStack_c,pCStack_c,"cdddd",0x20,local_84,0xffffffff,uStack_88,unaff_EBX);
LAB_004c4227:
  local_14._0_1_ = 4;
  if (pCStack_40 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)pCStack_40)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_3c,0);
    pCStack_40 = (CItem *)0x0;
  }
  local_14._0_1_ = 3;
  if (pCStack_48 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)pCStack_48)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_44,0)
    ;
    pCStack_48 = (CItem *)0x0;
  }
  local_14._0_1_ = 2;
  if (local_38 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_38)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_34,0);
  }
  local_14 = CONCAT31(local_14._1_3_,1);
  FUN_00433860(&pCStack_30,&local_28,*local_24,&local_28,local_24);
  if (local_24 != (undefined4 *)0x0) {
    FUN_0044ab90(local_24);
  }
  iVar5 = *(int *)(iStack_4c + 8);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = *(int *)(&DAT_008ea678 + iVar5 * 4) + -1;
  ExceptionList = pvStack_1c;
  return CONCAT31((int3)((uint)iVar5 >> 8),uVar8);
}

