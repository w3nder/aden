// bool CWareHouse::UseItem(CSocket* pSocket, const unsigned char* packet) @ 0x4b34d0 (Cached.exe)

/* WARNING: Removing unreachable block (ram,0x004b3637) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::UseItem(CSocket* pSocket, const unsigned char* packet) */

void __thiscall CWareHouse::UseItem(CWareHouse *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  bool bVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined4 uVar5;
  CItem *pCVar6;
  CItem *unaff_EBX;
  undefined *puVar7;
  CSocket *pCVar8;
  CSocket *pCVar9;
  undefined4 uVar10;
  undefined4 uStack_464;
  CSocket *local_460;
  CSocket *pCStack_45c;
  int local_458;
  undefined4 local_454;
  int local_450;
  int local_44c;
  undefined4 local_448;
  int iStack_444;
  undefined1 local_440 [4];
  int local_43c;
  undefined1 auStack_438 [1052];
  void *local_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fd02f;
  pvStack_14 = ExceptionList;
  local_1c = (void *)(DAT_0056f3e8 ^ (uint)(auStack_8 + 4));
  ExceptionList = &pvStack_14;
  if ((DAT_01f4db38 & 1) == 0) {
    DAT_01f4db38 = DAT_01f4db38 | 1;
    local_c = 0;
    ExceptionList = &pvStack_14;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db34 = extraout_EAX;
  }
  local_43c = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(local_43c + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar1) * 4) = &PTR_DAT_0053f8e0;
  local_c = 1;
  Disassemble(param_3,"dddddd",&local_44c,&local_448,&local_450,local_440,&local_458,&local_454);
  (**(code **)(*(int *)this + 0x40))(&local_460,local_44c);
  pvStack_14._0_1_ = 2;
  if (unaff_EBX == (CItem *)0x0) {
    CSocket::Send(local_460,param_2,&DAT_005080e0,0x14,pCStack_45c,local_460,0xffffffff);
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Useitem::Cannot find item, [%d][%d][%d][%d][%d][%d]",
                 ".\\WareHouse.cpp",0x1032,local_454,local_450,local_458,local_448,local_460,
                 pCStack_45c);
    pvStack_14 = (void *)CONCAT31(pvStack_14._1_3_,1);
    iVar4 = *(int *)(iStack_444 + 8);
  }
  else {
    iVar4 = CItem::Amount();
    if (-1 < iVar4 - local_458) {
      if (DAT_00561b6c == '\0') {
        FUN_00428a80();
        pvStack_14._0_1_ = 3;
        FUN_0042a720(&local_44c);
        cVar2 = FUN_0042aff0(auStack_438,PTR_u_EXEC_lin_AmountChange__d___d___d_0056ad90,local_448,
                             local_454,-local_458,local_450 != 1);
        if ((cVar2 == '\0') || (cVar2 = FUN_0042a140(), cVar2 == '\0')) {
          CSocket::Send(local_460,param_2,&DAT_005080e0,0x14,pCStack_45c,local_460,0xffffffff);
          FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Useitem::exec fail, [%d][%d][%d][%d][%d][%d]",
                       ".\\WareHouse.cpp",0x104f,local_454,local_450,local_458,local_448,local_460,
                       pCStack_45c);
          pvStack_14._0_1_ = 2;
          FUN_00428e00();
          pvStack_14 = (void *)CONCAT31(pvStack_14._1_3_,1);
          FUN_004072b0();
          goto LAB_004b3ae6;
        }
        if (local_44c < 0) {
          uVar10 = 0xffffffff;
          uVar5 = 0x14;
          puVar7 = &DAT_005080e0;
          pCVar8 = pCStack_45c;
          pCVar9 = local_460;
          CSocket::Send();
          FUN_00447150(&DAT_008ff138,2,
                       L"[%S][%d]Useitem::nItemRemainAmount is below 0, [%d][%d][%d][%d][%d][%d]",
                       ".\\WareHouse.cpp",0x1057,local_454,local_450,local_458,local_448,local_460,
                       pCStack_45c,param_2,puVar7,uVar5,pCVar8,pCVar9,uVar10);
          pvStack_14._0_1_ = 2;
          FUN_00428e00();
          pvStack_14 = (void *)CONCAT31(pvStack_14._1_3_,1);
          FUN_004072b0();
          iVar4 = *(int *)(iStack_444 + 8);
          goto LAB_004b3af0;
        }
        pvStack_14._0_1_ = 2;
        FUN_00428e00();
      }
      else {
        if (this[0x6d] == (CWareHouse)0x0) {
          this[0x6d] = (CWareHouse)0x1;
        }
        pCVar6 = (CItem *)FUN_004064f0();
        local_44c = CItem::Amount(pCVar6);
        local_44c = local_44c - local_458;
        iVar4 = FUN_004064f0();
        if (*(char *)(iVar4 + 0x41) != '\x01') {
          *(undefined1 *)(iVar4 + 0x41) = 1;
        }
      }
      iVar4 = local_44c;
      pCVar6 = (CItem *)FUN_004064f0();
      CItem::SetAmount(pCVar6,iVar4);
      pCVar6 = (CItem *)FUN_004064f0();
      iVar4 = CItem::Amount(pCVar6);
      if ((iVar4 == 0) && (local_450 != 1)) {
        iVar4 = *(int *)this;
        pCVar6 = (CItem *)FUN_004064f0();
        uVar5 = CItem::ItemID(pCVar6);
        (**(code **)(iVar4 + 0x44))(local_440,uVar5);
        FUN_004072b0();
        pCVar6 = (CItem *)FUN_004064f0(1);
        bVar3 = CItem::Delete(pCVar6);
        if (!bVar3) {
          pCVar6 = (CItem *)FUN_004064f0(*(undefined4 *)(this + 0x68));
          uVar5 = CItem::ItemType(pCVar6);
          pCVar6 = (CItem *)FUN_004064f0(uVar5);
          uVar5 = CItem::ItemID(pCVar6);
          FUN_00447150(&DAT_008ff138,2,L"[%S][%d] item delete fail[%d][%d][%d]",".\\WareHouse.cpp",
                       0x1063,uVar5);
        }
      }
      else {
        pCVar6 = (CItem *)FUN_004064f0();
        iVar4 = CItem::Amount(pCVar6);
        if (iVar4 < 0) {
          iVar4 = *(int *)this;
          pCVar6 = (CItem *)FUN_004064f0();
          uVar5 = CItem::ItemID(pCVar6);
          (**(code **)(iVar4 + 0x44))(local_440,uVar5);
          FUN_004072b0();
          FUN_00447150(&DAT_008ff138,2,L"[%S][%d]error. Item amount is below zero.",
                       ".\\WareHouse.cpp",0x1069);
        }
      }
      pCVar6 = (CItem *)FUN_004064f0();
      iVar4 = CItem::Amount(pCVar6);
      if (local_44c != iVar4) {
        FUN_00447150(&DAT_008ff138,2,L"[%S][%d]error. Item amount is not equal.[%d][%d][%d][%d]",
                     ".\\WareHouse.cpp",0x106f,local_454,local_450,local_458,local_448);
        pCVar6 = (CItem *)FUN_004064f0();
        uVar5 = CItem::Amount(pCVar6);
        FUN_00447150(&DAT_008ff138,2,L"[%S][%d]error. Item amount is not equal.[%d][%d]",
                     ".\\WareHouse.cpp",0x1070,local_44c,uVar5);
      }
      CSocket::Send(pCStack_45c,param_2,&DAT_005080e0,0x14,pCStack_45c,local_460,local_44c);
      pvStack_14 = (void *)CONCAT31(pvStack_14._1_3_,1);
      if (unaff_EBX != (CItem *)0x0) {
        (*(code *)**(undefined4 **)unaff_EBX)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_464,0);
      }
      *(int *)(&DAT_008ea678 + *(int *)(iStack_444 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iStack_444 + 8) * 4) + -1;
      goto LAB_004b3afa;
    }
    CSocket::Send();
    if (unaff_EBX == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    uVar5 = CItem::Amount(unaff_EBX);
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Useitem::amount fail, [%d][%d][%d][%d][%d][%d][%d]",
                 ".\\WareHouse.cpp",0x1039,local_454,local_450,local_458,local_448,local_460,
                 pCStack_45c,uVar5);
    pvStack_14 = (void *)CONCAT31(pvStack_14._1_3_,1);
    if (unaff_EBX != (CItem *)0x0) {
      (*(code *)**(undefined4 **)unaff_EBX)
                ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_464,0);
    }
LAB_004b3ae6:
    iVar4 = *(int *)(iStack_444 + 8);
  }
LAB_004b3af0:
  *(int *)(&DAT_008ea678 + iVar4 * 4) = *(int *)(&DAT_008ea678 + iVar4 * 4) + -1;
LAB_004b3afa:
  ExceptionList = local_1c;
  FUN_004d7999();
  return;
}

