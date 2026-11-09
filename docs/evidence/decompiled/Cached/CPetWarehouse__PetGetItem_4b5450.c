// bool CPetWarehouse::PetGetItem(CSocket *pSocket, const unsigned char *packet) @ 0x4b5450 (Cached.exe)

/* WARNING: Removing unreachable block (ram,0x004b55e9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPetWarehouse::PetGetItem(CSocket *pSocket, const unsigned char *packet) */

void __thiscall CPetWarehouse::PetGetItem(CPetWarehouse *this,undefined4 param_2,undefined4 param_3)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined4 extraout_EAX;
  CItem *pCVar4;
  int iVar5;
  undefined4 uVar6;
  CUser *this_00;
  undefined4 extraout_EAX_00;
  wchar_t *pwVar7;
  short *psVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  CItem *this_01;
  CItem *unaff_EBX;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bForceSave;
  undefined4 uStack_e0;
  undefined4 *local_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  CSocket *local_c4;
  int iStack_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  CSocket *local_ac;
  undefined4 local_a8;
  undefined4 *local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  wchar_t local_80;
  undefined1 auStack_7e [2];
  undefined1 local_7c [48];
  wchar_t wStack_4c;
  undefined1 auStack_4a [54];
  void *pvStack_14;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd1a0;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)&uStack_e0;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4db60 & 1) == 0) {
    DAT_01f4db60 = DAT_01f4db60 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db5c = extraout_EAX;
  }
  uVar9 = 0;
  local_ac = *(CSocket **)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(local_ac + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar3) * 4) = &PTR_DAT_00540650;
  local_4 = 1;
  Disassemble(param_3,"dddddddd",&local_94,&local_a4,&local_a8,local_7c,&local_b8,&local_bc,
              &local_80,&local_c4);
  CItem::Load(this_01,(uint)&local_dc);
  (**(code **)(*(int *)this + 0x3c))(&uStack_c8,local_b8,0);
  pvStack_c._0_1_ = 3;
  local_bc = 0;
  uStack_c8 = 0;
  if (iStack_c0 == 0) {
    if (unaff_EBX != (CItem *)0x0) goto LAB_004b561c;
  }
  else {
    if (unaff_EBX == (CItem *)0x0) {
      FUN_00447150(&DAT_008ff138,2,L"[%s][%d] CWareHouse::PetGetItem failed. invalid item[%d]",
                   &PTR_DAT_0053f304,0x1631,iStack_c0);
      pvStack_c._0_1_ = 2;
      if (puStack_d4 != (undefined4 *)0x0) {
        (**(code **)*puStack_d4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_d0,0);
        puStack_d4 = (undefined4 *)0x0;
      }
      pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
      *(int *)(&DAT_008ea678 + *(int *)(iStack_b4 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iStack_b4 + 8) * 4) + -1;
      goto LAB_004b5b6f;
    }
LAB_004b561c:
    CItem::Erase(unaff_EBX);
  }
  if (((iStack_88 == 0) || (iStack_88 == 1)) || (puStack_d4 == (undefined4 *)0x0)) {
    if (unaff_EBX == (CItem *)0x0) {
      uVar6 = FUN_004b1f10(&puStack_90,*(undefined4 *)(this + 0x68),local_c4,iStack_cc,0,0,0,0,0,5);
      pvStack_c._0_1_ = 4;
      FUN_00443900(uVar6);
      pvStack_c._0_1_ = 3;
      if (puStack_90 != (undefined4 *)0x0) {
        (**(code **)*puStack_90)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_8c,0);
      }
    }
    else {
      *(undefined4 *)(unaff_EBX + 0x1c) = *(undefined4 *)(this + 0x68);
      CItem::SetWarehouse(unaff_EBX);
      if (unaff_EBX == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CItem::Save(unaff_EBX,true);
    }
    (**(code **)(*(int *)this + 0x48))(unaff_EBX);
    if (unaff_EBX == (CItem *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    uVar6 = CItem::ItemID(unaff_EBX,iStack_cc);
    CSocket::Send(local_c4,param_2,"cddddddd",0x7d,1,uStack_b0,local_ac,1,local_c4,uVar6);
    if (unaff_EBX != (CItem *)0x0) {
      local_bc = CItem::ItemType();
      if (unaff_EBX == (CItem *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      pCVar4 = unaff_EBX;
      goto LAB_004b5862;
    }
  }
  else {
    if (unaff_EBX != (CItem *)0x0) {
      pCVar4 = (CItem *)FUN_004064f0();
      iStack_cc = CItem::Amount(pCVar4);
      pCVar4 = (CItem *)FUN_004064f0(1);
      CItem::Delete(pCVar4);
    }
    pCVar4 = (CItem *)FUN_004064f0();
    iVar5 = CItem::Amount(pCVar4);
    iVar5 = iVar5 + iStack_cc;
    pCVar4 = (CItem *)FUN_004064f0();
    CItem::SetAmount(pCVar4,iVar5);
    bForceSave = true;
    pCVar4 = (CItem *)FUN_004064f0();
    CItem::Save(pCVar4,bForceSave);
    pCVar4 = (CItem *)FUN_004064f0();
    uVar6 = CItem::Amount(pCVar4);
    pCVar4 = (CItem *)FUN_004064f0(uVar6);
    uVar6 = CItem::ItemID(pCVar4);
    CSocket::Send(local_ac,param_2,"cdddddd",0x7d,1,uStack_b0,local_ac,3,uVar6);
    if (puStack_d4 != (undefined4 *)0x0) {
      pCVar4 = (CItem *)FUN_004064f0();
      local_bc = CItem::ItemType(pCVar4);
      pCVar4 = (CItem *)FUN_004064f0();
LAB_004b5862:
      uStack_c8 = CItem::Amount(pCVar4);
    }
  }
  CPetDB::GetPet(&DAT_01688710,&local_a4,uStack_9c);
  pvStack_c._0_1_ = 5;
  if ((local_a4 != (undefined4 *)0x0) &&
     (local_dc = (undefined4 *)local_a4[0x1c], 0 < (int)local_dc)) {
    uVar11 = 0;
    uVar6 = 0;
    uStack_98 = 0;
    local_b8 = 0;
    uVar12 = 0;
    wStack_4c = L'\0';
    _memset(auStack_4a,0,0x30);
    local_80 = L'\0';
    _memset(auStack_7e,0,0x30);
    local_a8 = 0;
    local_94 = 0;
    puStack_90 = (undefined4 *)0x0;
    CUserDb::GetUser(&DAT_01e95a58,&local_dc,local_dc,1);
    pvStack_c._0_1_ = 6;
    if (local_dc == (undefined4 *)0x0) {
      puVar10 = puStack_90;
    }
    else {
      this_00 = (CUser *)FUN_004064f0();
      CUser::GetId(this_00);
      uStack_98 = extraout_EAX_00;
      FUN_004064f0();
      local_b8 = FUN_004a01e0();
      FUN_004064f0();
      pwVar7 = (wchar_t *)FUN_004a00a0();
      _wcscpy_s(&wStack_4c,0x19,pwVar7);
      FUN_004064f0();
      psVar8 = (short *)FUN_004a00a0();
      psVar1 = psVar8 + 1;
      do {
        sVar2 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar2 != 0);
      *(undefined2 *)(local_7c + ((int)psVar8 - (int)psVar1 >> 1) * 2 + 0x30) = 0;
      FUN_004064f0();
      pwVar7 = (wchar_t *)FUN_004a0140();
      _wcscpy_s(&local_80,0x19,pwVar7);
      FUN_004064f0();
      psVar8 = (short *)FUN_004a0140();
      psVar1 = psVar8 + 1;
      do {
        sVar2 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar2 != 0);
      *(undefined2 *)(auStack_7e + ((int)psVar8 - (int)psVar1 >> 1) * 2 + -2) = 0;
      FUN_004064f0();
      uVar6 = FUN_004a0460();
      FUN_004064f0();
      uVar12 = FUN_004a03c0();
      FUN_004064f0();
      uVar11 = FUN_004a0500();
      FUN_004064f0();
      uVar9 = FUN_004a0b40();
      FUN_004064f0();
      local_a8 = FUN_004a0640();
      FUN_004064f0();
      local_94 = FUN_004a06e0();
      FUN_004064f0();
      puVar10 = (undefined4 *)FUN_004a0780();
    }
    FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,,%d,%d,%d,%s,%s,,,%d",0x6d
                 ,uStack_98,local_b8,local_a8,local_94,puVar10,uVar6,uVar12,uVar11,uVar9,uStack_9c,
                 local_bc,iStack_cc,uStack_c8,&wStack_4c,&local_80,iStack_c0);
    pvStack_c._0_1_ = 5;
    if (local_dc != (undefined4 *)0x0) {
      (**(code **)*local_dc)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_d8,0);
    }
  }
  pvStack_c._0_1_ = 3;
  if (local_a4 != (undefined4 *)0x0) {
    (**(code **)*local_a4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_a0,0);
    local_a4 = (undefined4 *)0x0;
  }
  pvStack_c._0_1_ = 2;
  if (puStack_d4 != (undefined4 *)0x0) {
    (**(code **)*puStack_d4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_d0,0);
    puStack_d4 = (undefined4 *)0x0;
  }
  pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
  if (unaff_EBX != (CItem *)0x0) {
    (*(code *)**(undefined4 **)unaff_EBX)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_e0,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iStack_b4 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iStack_b4 + 8) * 4) + -1;
LAB_004b5b6f:
  ExceptionList = pvStack_14;
  FUN_004d7999();
  return;
}

