// bool CWareHouse::IntSocketManipulate(int nItemId, int nItemType , int nAmount, int nEnchant, int nDamaged, int nBless , int nIdent, int nWished, int nWarehouse) @ 0x4b23d0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::IntSocketManipulate(int nItemId, int nItemType , int nAmount, int nEnchant, int
   nDamaged, int nBless , int nIdent, int nWished, int nWarehouse) */

bool __thiscall
CWareHouse::IntSocketManipulate
          (CWareHouse *this,int nItemId,int nItemType,int nAmount,int nEnchant,int nDamaged,
          int nBless,int nIdent,int nWished,int nWarehouse)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  int iVar6;
  CItem *pCVar7;
  undefined4 extraout_EAX_00;
  wchar_t *pwVar8;
  short *psVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined1 auStack_c0 [3];
  char local_bd;
  CUser *local_bc;
  undefined4 local_b8;
  undefined4 *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 auStack_a4 [2];
  undefined4 local_9c [2];
  int local_94;
  undefined4 *local_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  wchar_t wStack_78;
  undefined1 auStack_76 [50];
  wchar_t wStack_44;
  undefined1 auStack_42 [50];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fcf58;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_c0;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4db20 & 1) == 0) {
    DAT_01f4db20 = DAT_01f4db20 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db1c = extraout_EAX;
  }
  local_94 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(local_94 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar6 * 1000 + iVar3) * 4) = &PTR_DAT_0053f130;
  local_4 = 1;
  local_bd = '\0';
  local_ac = 0;
  local_a8 = 0;
  CUserDb::GetUser(&DAT_01e95a58,&local_90,*(undefined4 *)(this + 0x68),1);
  local_4._0_1_ = 2;
  WriteLock(this);
  local_b4 = (undefined4 *)0x0;
  local_b0 = 0;
  local_4._0_1_ = 3;
  iVar6 = CItemData::GetConsumeType(&DAT_008ff080,nItemType);
  switch(iVar6) {
  case 1:
  case 3:
    uVar10 = MakeNewItem(this,&local_bc);
    local_4._0_1_ = 4;
    FUN_00443900(uVar10);
    local_4._0_1_ = 3;
    if (local_bc != (CUser *)0x0) {
      (*(code *)**(undefined4 **)local_bc)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_b8,0);
      local_bc = (CUser *)0x0;
    }
    puVar4 = local_b4;
    if (local_b4 == (undefined4 *)0x0) {
      pwVar8 = 
      L"IntSocketManipulate err, normal, charge. nItemType(%d), nAmount(%d), nWarehouse(%d)";
LAB_004b2783:
      FUN_00447150(&DAT_008ff138,2,pwVar8,nItemType,nAmount,nWarehouse);
      goto switchD_004b24d5_default;
    }
    uVar10 = FUN_004b16f0();
    pCVar7 = (CItem *)FUN_004064f0(auStack_a4,*(undefined4 *)(this + 0x68),nItemType,nAmount,
                                   nEnchant,nDamaged,nBless,nIdent,nWished,uVar10);
    CItem::Set(pCVar7);
    FUN_004072b0();
    bVar13 = true;
    pCVar7 = (CItem *)FUN_004064f0();
    CItem::Save(pCVar7,bVar13);
    (**(code **)(*(int *)this + 0x48))(puVar4);
    break;
  case 2:
  case 4:
    if (nAmount < 1) {
      pwVar8 = 
      L"IntSocketManipulate err, asset, stackable. nItemType(%d), nAmount(%d), nWarehouse(%d)";
      goto LAB_004b2783;
    }
    uVar10 = (**(code **)(*(int *)this + 0x3c))(local_9c,nItemType,0);
    local_4._0_1_ = 5;
    FUN_00443900(uVar10);
    local_4._0_1_ = 3;
    FUN_004072b0();
    if (local_b4 == (undefined4 *)0x0) {
      uVar10 = MakeNewItem(this,auStack_80);
      local_4._0_1_ = 6;
      FUN_00443900(uVar10);
      local_4._0_1_ = 3;
      FUN_004072b0();
      puVar4 = local_b4;
      if (local_b4 == (undefined4 *)0x0) {
        FUN_00447150(&DAT_008ff138,2,
                     L"IntSocketManipulate err, asset, stackable. nItemType(%d), nAmount(%d), nWarehouse(%d)"
                     ,nItemType,nAmount,nWarehouse);
      }
      else {
        uVar10 = FUN_004b16f0();
        pCVar7 = (CItem *)FUN_004064f0(auStack_88,*(undefined4 *)(this + 0x68),nItemType,nAmount,
                                       nEnchant,nDamaged,nBless,nIdent,nWished,uVar10);
        CItem::Set(pCVar7);
        FUN_004072b0();
        bVar13 = true;
        pCVar7 = (CItem *)FUN_004064f0();
        CItem::Save(pCVar7,bVar13);
        (**(code **)(*(int *)this + 0x48))(puVar4);
        pCVar7 = (CItem *)FUN_004064f0();
        local_a8 = CItem::ItemID(pCVar7);
        pCVar7 = (CItem *)FUN_004064f0();
        local_ac = CItem::Amount(pCVar7);
        local_bd = '\x01';
      }
      goto switchD_004b24d5_default;
    }
    pCVar7 = (CItem *)FUN_004064f0();
    iVar6 = CItem::Amount(pCVar7);
    iVar6 = iVar6 + nAmount;
    pCVar7 = (CItem *)FUN_004064f0();
    CItem::SetAmount(pCVar7,iVar6);
    bVar13 = true;
    pCVar7 = (CItem *)FUN_004064f0();
    CItem::Save(pCVar7,bVar13);
    break;
  default:
    goto switchD_004b24d5_default;
  }
  pCVar7 = (CItem *)FUN_004064f0();
  local_a8 = CItem::ItemID(pCVar7);
  pCVar7 = (CItem *)FUN_004064f0();
  local_ac = CItem::Amount(pCVar7);
  local_bd = '\x01';
switchD_004b24d5_default:
  uVar10 = 0;
  WriteUnlock(this);
  if (local_bd != '\0') {
    auStack_a4[0] = 0;
    local_9c[0] = 0;
    wStack_44 = L'\0';
    _memset(auStack_42,0,0x30);
    wStack_78 = L'\0';
    _memset(auStack_76,0,0x30);
    uVar11 = 0;
    uVar12 = 0;
    CUserDb::GetUser(&DAT_01e95a58,&local_bc,*(undefined4 *)(this + 0x68),1);
    local_4._0_1_ = 7;
    if (local_bc != (CUser *)0x0) {
      CUser::GetId(local_bc);
      auStack_a4[0] = extraout_EAX_00;
      if (local_bc == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      local_9c[0] = FUN_004a01e0();
      if (local_bc == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      pwVar8 = (wchar_t *)FUN_004a00a0();
      _wcscpy_s(&wStack_44,0x19,pwVar8);
      if (local_bc == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      psVar9 = (short *)FUN_004a00a0();
      psVar1 = psVar9 + 1;
      do {
        sVar2 = *psVar9;
        psVar9 = psVar9 + 1;
      } while (sVar2 != 0);
      *(undefined2 *)(auStack_76 + ((int)psVar9 - (int)psVar1 >> 1) * 2 + 0x32) = 0;
      if (local_bc == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      pwVar8 = (wchar_t *)FUN_004a0140();
      _wcscpy_s(&wStack_78,0x19,pwVar8);
      if (local_bc == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      psVar9 = (short *)FUN_004a0140();
      psVar1 = psVar9 + 1;
      do {
        sVar2 = *psVar9;
        psVar9 = psVar9 + 1;
      } while (sVar2 != 0);
      *(undefined2 *)(auStack_80 + ((int)psVar9 - (int)psVar1 >> 1) * 2 + 8) = 0;
      if (local_bc == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      FUN_004a0460();
      if (local_bc == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      FUN_004a03c0();
      if (local_bc == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      FUN_004a0500();
      if (local_bc == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      FUN_004a0b40();
      if (local_bc == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      uVar11 = FUN_004a0640();
      if (local_bc == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      uVar10 = FUN_004a06e0();
      if (local_bc == (CUser *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      uVar12 = FUN_004a0780();
    }
    FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,,,,,,,%d,%d,%d,%d,%s,%s,,,%d",0x27e,
                 auStack_a4[0],local_9c[0],uVar11,uVar10,uVar12,nEnchant,nItemType,nAmount,local_ac,
                 &wStack_44,&wStack_78,local_a8);
    local_4._0_1_ = 3;
    if (local_bc != (CUser *)0x0) {
      (*(code *)**(undefined4 **)local_bc)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_b8,0);
    }
  }
  local_4._0_1_ = 2;
  if (local_b4 != (undefined4 *)0x0) {
    (**(code **)*local_b4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_b0,0);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_90 != (undefined4 *)0x0) {
    (**(code **)*local_90)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_8c,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_94 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_94 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

