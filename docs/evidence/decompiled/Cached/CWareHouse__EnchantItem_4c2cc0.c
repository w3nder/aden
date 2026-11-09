// CWareHouse::EnchantItem(CSocket* pSocket, const unsigned char* packet) @ 0x4c2cc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWareHouse::EnchantItem(CSocket* pSocket, const unsigned char* packet) */

undefined4 __thiscall
CWareHouse::EnchantItem(CWareHouse *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  CUser *pCVar3;
  CUser *pCVar4;
  CUser *pCVar5;
  undefined4 extraout_EAX;
  CItem *pCVar6;
  undefined4 extraout_EAX_00;
  int *piVar7;
  undefined4 extraout_EAX_01;
  int iVar8;
  undefined4 uVar9;
  undefined4 extraout_EAX_02;
  undefined4 extraout_EAX_03;
  undefined4 extraout_EAX_04;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 uVar10;
  undefined1 uVar11;
  uint uStack_8c;
  undefined4 local_88;
  CUser *local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  int iStack_74;
  CUser *local_70;
  CUser *local_6c;
  CUser *local_68;
  CUser *local_64;
  CUser *pCStack_60;
  CUser *pCStack_5c;
  CUser *pCStack_58;
  int iStack_50;
  CUser *pCStack_48;
  CUser *pCStack_44;
  CItem *local_40;
  undefined4 local_3c;
  CUser *pCStack_38;
  undefined4 uStack_34;
  CUser *local_30;
  undefined4 uStack_2c;
  CUser aCStack_28 [4];
  CUser *pCStack_24;
  undefined4 local_20;
  void *local_1c;
  int local_14;
  undefined4 local_10;
  CSocket *pCStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar11 = (undefined1)((uint)unaff_EDI >> 0x18);
  puStack_8 = &LAB_004fddf1;
  pCStack_c = ExceptionList;
  ExceptionList = &pCStack_c;
  if ((DAT_01f4dce8 & 1) == 0) {
    DAT_01f4dce8 = DAT_01f4dce8 | 1;
    local_4 = 0;
    ExceptionList = &pCStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dce4 = extraout_EAX;
  }
  local_40 = *(CItem **)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar8 = *(int *)(local_40 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar8 * 4);
  *(int *)(&DAT_008ea678 + iVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar8 * 1000 + iVar1) * 4) =
       L"CWareHouse::EnchantItem(CSocket* pSocket, const unsigned char* packet)";
  local_4 = 1;
  uStack_8c = (uint)(uint3)uStack_8c;
  Disassemble(param_3,"ddddddddd",&local_80,&local_68,&local_64,&local_84,&local_6c,&local_3c,
              &local_88,&local_70,&local_78);
  local_14 = FUN_00490ab0();
  *(undefined1 *)(local_14 + 0x15) = 1;
  *(int *)(local_14 + 4) = local_14;
  *(int *)local_14 = local_14;
  *(int *)(local_14 + 8) = local_14;
  local_10 = 0;
  local_20 = 0;
  local_1c = (void *)0x0;
  local_4 = CONCAT31(local_4._1_3_,3);
  (**(code **)(*(int *)this + 0x40))(&local_30,local_80);
  pCStack_c = (CSocket *)CONCAT31(pCStack_c._1_3_,4);
  (**(code **)(*(int *)this + 0x40))(&local_30,uStack_8c);
  local_14._0_1_ = 5;
  if (((local_40 != (CItem *)0x0) && (pCStack_38 != (CUser *)0x0)) && (-1 < unaff_ESI)) {
    pCVar6 = (CItem *)FUN_004064f0(&pCStack_48);
    CItem::SetTransation(pCVar6);
    if (pCStack_48 != (CUser *)0x0) {
      (*(code *)**(undefined4 **)pCStack_48)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_44,0);
    }
    pCVar6 = (CItem *)FUN_004064f0(&pCStack_48);
    CItem::Copy(pCVar6);
    local_14._0_1_ = 6;
    FUN_00443900(extraout_EAX_00);
    local_14._0_1_ = 5;
    if (pCStack_48 != (CUser *)0x0) {
      (*(code *)**(undefined4 **)pCStack_48)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_44,0);
    }
    uVar10 = 1;
    pCVar6 = (CItem *)FUN_004064f0(1);
    CItem::SetTrasactMode(pCVar6,uVar10);
    piVar7 = (int *)FUN_004064f0();
    (**(code **)(*piVar7 + 4))(".\\WareHouse.cpp",0x940,0x19);
    piVar7 = (int *)FUN_004064f0();
    (**(code **)(*piVar7 + 4))(".\\WareHouse.cpp",0x941,0x19);
    pCStack_60 = pCStack_48;
    pCStack_5c = pCStack_58;
    FUN_00497160(&iStack_74,&pCStack_60);
    pCVar6 = (CItem *)FUN_004064f0(&pCStack_60);
    CItem::SetTransation(pCVar6);
    if (pCStack_60 != (CUser *)0x0) {
      (*(code *)**(undefined4 **)pCStack_60)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_5c,0);
    }
    pCVar6 = (CItem *)FUN_004064f0(&pCStack_60);
    CItem::Copy(pCVar6);
    uStack_2c._0_1_ = 7;
    FUN_00443900(extraout_EAX_01);
    uStack_2c = CONCAT31(uStack_2c._1_3_,5);
    if (pCStack_60 != (CUser *)0x0) {
      (*(code *)**(undefined4 **)pCStack_60)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_5c,0);
    }
    uVar10 = 1;
    pCVar6 = (CItem *)FUN_004064f0(1);
    CItem::SetTrasactMode(pCVar6,uVar10);
    piVar7 = (int *)FUN_004064f0();
    (**(code **)(*piVar7 + 4))(".\\WareHouse.cpp",0x948,0x19);
    piVar7 = (int *)FUN_004064f0();
    (**(code **)(*piVar7 + 4))(".\\WareHouse.cpp",0x949,0x19);
    pCStack_48 = local_30;
    pCStack_44 = pCStack_38;
    FUN_00497160(&pCStack_5c,&pCStack_48);
    if (iStack_74 == 0) {
      pCVar6 = (CItem *)FUN_004064f0();
      iVar8 = CItem::Amount(pCVar6);
      if (iVar8 < 2) {
        iVar8 = 0;
        pCVar6 = (CItem *)FUN_004064f0();
        CItem::SetAmount(pCVar6,iVar8);
        pCVar6 = (CItem *)FUN_004064f0();
        CItem::TransactDelete(pCVar6);
      }
      else {
        pCVar6 = (CItem *)FUN_004064f0();
        iVar8 = CItem::Amount(pCVar6);
        iVar8 = iVar8 + -1;
        pCVar6 = (CItem *)FUN_004064f0();
        CItem::SetAmount(pCVar6,iVar8);
      }
      pCVar6 = (CItem *)FUN_004064f0();
      uVar10 = CItem::ItemType(pCVar6);
      iVar8 = FUN_004064f0();
      local_84 = *(CUser **)(iVar8 + 0x28);
      iVar8 = FUN_004064f0();
      *(int *)(iVar8 + 0x28) = unaff_ESI;
      uVar11 = 1;
      if (local_40 == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      uVar9 = CItem::Amount(local_40,uStack_7c,unaff_ESI,local_80);
      CSocket::Send(pCStack_c,pCStack_c,"cddddd",0x1f,local_78,uVar9);
      pCStack_58 = *(CUser **)pCStack_24;
      pCStack_5c = aCStack_28;
      while( true ) {
        pCVar5 = pCStack_24;
        pCVar4 = pCStack_58;
        pCVar3 = pCStack_5c;
        if ((pCStack_5c == (CUser *)0x0) || (pCStack_5c != aCStack_28)) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (pCVar4 == pCVar5) break;
        if (pCVar3 == (CUser *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (pCVar4 == *(CUser **)(pCVar3 + 4)) {
          FUN_004d7275(0,0,0,0,0);
        }
        puVar2 = *(undefined4 **)(pCVar4 + 0xc);
        if (pCVar4 == *(CUser **)(pCVar3 + 4)) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar6 = *(CItem **)(pCVar4 + 0x10);
        CItem::CommitTransation(pCVar6);
        (*(code *)**(undefined4 **)pCVar6)(".\\WareHouse.cpp",0x96e,0x19,0);
        (**(code **)*puVar2)(".\\WareHouse.cpp",0x96f,0x19,0);
        FUN_004632b0();
      }
      CUserDb::GetUser(&DAT_01e95a58,&pCStack_48,*(undefined4 *)(this + 0x68),1);
      pCVar3 = pCStack_48;
      local_14._0_1_ = 8;
      if (pCStack_48 != (CUser *)0x0) {
        if (unaff_ESI < 1) {
          uVar9 = FUN_004a0140(unaff_EBP);
          uVar9 = FUN_004a00a0(uVar9);
          uVar9 = FUN_004a0b40(unaff_EBX,local_84,uVar10,local_88,uVar9);
          uVar9 = FUN_004a0500(uVar9);
          uVar9 = FUN_004a03c0(uVar9);
          uVar9 = FUN_004a0460(uVar9);
          uVar9 = FUN_004a0780(uVar9);
          uVar9 = FUN_004a06e0(uVar9);
          uVar9 = FUN_004a0640(uVar9);
          uVar9 = FUN_004a01e0(uVar9);
          CUser::GetId(pCVar3);
          FUN_00447150(&DAT_008ff138,6,
                       L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,,%s,%s,,,%u",0x39e,
                       extraout_EAX_02,uVar9);
        }
        else {
          uVar9 = FUN_004a0140(unaff_EBP);
          uVar9 = FUN_004a00a0(uVar9);
          uVar9 = FUN_004a0b40(local_84,unaff_ESI,unaff_EBX,uVar10,local_88,uVar9);
          uVar9 = FUN_004a0500(uVar9);
          uVar9 = FUN_004a03c0(uVar9);
          uVar9 = FUN_004a0460(uVar9);
          uVar9 = FUN_004a0780(uVar9);
          uVar9 = FUN_004a06e0(uVar9);
          uVar9 = FUN_004a0640(uVar9);
          uVar9 = FUN_004a01e0(uVar9);
          CUser::GetId(pCVar3);
          FUN_00447150(&DAT_008ff138,6,
                       L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,%d,%d,%u,%d,,%s,%s,,,%u",0x39d,
                       extraout_EAX_03,uVar9);
        }
        if (4 < unaff_ESI) {
          if (pCStack_48 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pCStack_5c = pCStack_48;
          if (pCStack_48 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pCStack_60 = pCStack_48;
          if (pCStack_48 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          local_64 = pCStack_48;
          if (pCStack_48 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          local_68 = pCStack_48;
          if (pCStack_48 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          local_6c = pCStack_48;
          if (pCStack_48 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          local_70 = pCStack_48;
          if (pCStack_48 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          local_84 = pCStack_48;
          if (pCStack_48 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          if (pCStack_48 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          if (pCStack_48 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          if (pCStack_48 == (CUser *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          pCVar3 = pCStack_48;
          uVar9 = FUN_004a0140(unaff_EBP);
          uVar9 = FUN_004a00a0(uVar9);
          uVar10 = FUN_004a0b40(uVar10,unaff_ESI,uVar9);
          uVar10 = FUN_004a0500(uVar10);
          uVar10 = FUN_004a03c0(uVar10);
          uVar10 = FUN_004a0460(uVar10);
          uVar10 = FUN_004a0780(&DAT_00503b38,uVar10);
          uVar10 = FUN_004a06e0(uVar10);
          uVar10 = FUN_004a0640(uVar10);
          uVar10 = FUN_004a01e0(uVar10);
          CUser::GetId(pCVar3);
          FUN_00447150(&DAT_008ff138,8,L"%d,%u,%u,,,%d,%d,%d,%s,,,%d,%d,%d,%d,%d,%d,,,,,%s,%s,,,%d",
                       0x57c,extraout_EAX_04,uVar10);
        }
      }
      local_14._0_1_ = 5;
      if (pCStack_48 != (CUser *)0x0) {
        (*(code *)**(undefined4 **)pCStack_48)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,pCStack_44,0);
      }
      goto LAB_004c3749;
    }
  }
  pCStack_44 = *(CUser **)pCStack_24;
  pCStack_48 = aCStack_28;
  while( true ) {
    pCVar5 = pCStack_24;
    pCVar4 = pCStack_44;
    pCVar3 = pCStack_48;
    if ((pCStack_48 == (CUser *)0x0) || (pCStack_48 != aCStack_28)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (pCVar4 == pCVar5) break;
    if (pCVar3 == (CUser *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (pCVar4 == *(CUser **)(pCVar3 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    puVar2 = *(undefined4 **)(pCVar4 + 0xc);
    if (pCVar4 == *(CUser **)(pCVar3 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    pCVar6 = *(CItem **)(pCVar4 + 0x10);
    CItem::CancelTransation(pCVar6);
    (*(code *)**(undefined4 **)pCVar6)(".\\WareHouse.cpp",0x99d,0x19,0);
    (**(code **)*puVar2)(".\\WareHouse.cpp",0x99e,0x19,0);
    FUN_004632b0();
  }
  CSocket::Send(pCStack_c,pCStack_c,"cddddd",0x1f,local_78,0xffffffff,uStack_7c,0xffffffff,local_80)
  ;
LAB_004c3749:
  local_14._0_1_ = 4;
  if (pCStack_38 != (CUser *)0x0) {
    (*(code *)**(undefined4 **)pCStack_38)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_34,0)
    ;
    pCStack_38 = (CUser *)0x0;
  }
  local_14._0_1_ = 3;
  if (local_40 != (CItem *)0x0) {
    (*(code *)**(undefined4 **)local_40)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_3c,0);
    local_40 = (CItem *)0x0;
  }
  local_14._0_1_ = 2;
  if (local_30 != (CUser *)0x0) {
    (*(code *)**(undefined4 **)local_30)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_2c,0);
  }
  local_14 = CONCAT31(local_14._1_3_,1);
  FUN_00433860(&local_30,aCStack_28,*(undefined4 *)pCStack_24,aCStack_28,pCStack_24);
  if (pCStack_24 != (CUser *)0x0) {
    FUN_0044ab90(pCStack_24);
  }
  iVar8 = *(int *)(iStack_50 + 8);
  *(int *)(&DAT_008ea678 + iVar8 * 4) = *(int *)(&DAT_008ea678 + iVar8 * 4) + -1;
  ExceptionList = local_1c;
  return CONCAT31((int3)((uint)iVar8 >> 8),uVar11);
}

