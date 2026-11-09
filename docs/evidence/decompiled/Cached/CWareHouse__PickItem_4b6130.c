// CWareHouse::PickItem(CSocket* pSocket, const unsigned char* packet, int nNPCClassId ) @ 0x4b6130 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWareHouse::PickItem(CSocket* pSocket, const unsigned char* packet, int nNPCClassId ) */

void __thiscall
CWareHouse::PickItem(CWareHouse *this,CSocket *param_2,undefined4 param_3,undefined4 param_4)

{
  short *psVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 extraout_EAX;
  undefined4 uVar6;
  CItem *pCVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_EAX_00;
  wchar_t *pwVar10;
  short *psVar11;
  undefined4 uVar12;
  CItem *extraout_ECX;
  CItem *extraout_ECX_00;
  undefined4 uVar13;
  bool bVar14;
  undefined1 auStack_51c [4];
  undefined4 *local_518;
  undefined4 local_514;
  CUser *pCStack_510;
  undefined4 uStack_50c;
  int local_508;
  undefined4 local_504;
  undefined4 *local_500;
  undefined4 local_4fc;
  int local_4f8;
  undefined4 local_4f4;
  undefined4 local_4f0;
  undefined4 local_4ec;
  undefined4 local_4e8;
  undefined4 *puStack_4e4;
  int local_4e0;
  undefined4 local_4dc;
  undefined4 local_4d8;
  int local_4d4;
  CSocket *local_4d0;
  undefined4 local_4cc;
  CSocket *local_4c8;
  int local_4c4;
  undefined4 local_4c0 [2];
  undefined4 local_4b8;
  undefined4 local_4b4;
  undefined4 local_4b0 [2];
  undefined4 local_4a8 [2];
  undefined4 local_4a0;
  undefined4 local_49c [2];
  int local_494;
  undefined4 local_490;
  undefined1 local_48c [4];
  undefined1 auStack_488 [1040];
  wchar_t wStack_78;
  undefined1 auStack_76 [50];
  wchar_t local_44;
  undefined1 local_42 [50];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd29c;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_51c;
  local_4c8 = param_2;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4db78 & 1) == 0) {
    DAT_01f4db78 = DAT_01f4db78 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db74 = extraout_EAX;
  }
  uVar12 = 0;
  local_494 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar8 = *(int *)(local_494 + 8);
  iVar9 = *(int *)(&DAT_008ea678 + iVar8 * 4);
  *(int *)(&DAT_008ea678 + iVar8 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar8 * 1000 + iVar9) * 4) =
       L"CWareHouse::PickItem(CSocket* pSocket, const unsigned char* packet, int nNPCClassId )";
  local_4 = 1;
  local_4d0 = (CSocket *)0x0;
  local_4f8 = 0;
  local_4dc = 0;
  local_4d4 = 0;
  local_4d8 = 0;
  local_508 = 0;
  local_4ec = 0;
  local_504 = 0;
  local_4f0 = 2;
  local_4f4 = 0;
  local_4e0 = 0;
  local_490 = 0;
  uVar6 = Disassemble(param_3,"dddddddh",&local_4d0,&local_4f8,&local_4dc,&local_4d4,&local_4d8,
                      &local_508,local_48c,&local_4e0);
  pCVar7 = extraout_ECX;
  if (local_4e0 != 0) {
    Disassemble(uVar6,&PTR_DAT_005063ac,&local_4a0,&local_4b8,&local_4b4);
    pCVar7 = extraout_ECX_00;
  }
  local_500 = (undefined4 *)0x0;
  local_4fc = 0;
  local_518 = (undefined4 *)0x0;
  local_514 = 0;
  local_4._0_1_ = 3;
  local_4c4 = local_4d4;
  if (local_4d4 < 1) {
    switch(local_4dc) {
    case 0:
    case 1:
      if (local_508 != 1) {
        FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00540ad0,local_508);
        local_508 = 1;
      }
      uVar6 = MakeNewItem(this,&local_4e8);
      local_4._0_1_ = 6;
      FUN_00443900(uVar6);
      local_4._0_1_ = 3;
      FUN_004072b0();
      puVar3 = local_518;
      if (local_518 == (undefined4 *)0x0) goto LAB_004b675e;
      uVar6 = FUN_004b16f0();
      pCVar7 = (CItem *)FUN_004064f0(local_4c0,*(undefined4 *)(this + 0x68),local_4f8,local_508,0,0,
                                     0,0,0,uVar6);
      CItem::Set(pCVar7);
      FUN_004072b0();
      bVar14 = true;
      pCVar7 = (CItem *)FUN_004064f0();
      CItem::Save(pCVar7,bVar14);
      (**(code **)(*(int *)this + 0x48))(puVar3);
      break;
    case 2:
    case 3:
      uVar6 = (**(code **)(*(int *)this + 0x3c))(local_4b0,local_4f8,0);
      local_4._0_1_ = 7;
      FUN_00443900(uVar6);
      local_4._0_1_ = 3;
      FUN_004072b0();
      if (local_518 != (undefined4 *)0x0) {
        pCVar7 = (CItem *)FUN_004064f0();
        iVar8 = CItem::Amount(pCVar7);
        iVar8 = iVar8 + local_508;
        pCVar7 = (CItem *)FUN_004064f0();
        CItem::SetAmount(pCVar7,iVar8);
LAB_004b645f:
        bVar14 = true;
        pCVar7 = (CItem *)FUN_004064f0();
        CItem::Save(pCVar7,bVar14);
        pCVar7 = (CItem *)FUN_004064f0();
        local_4ec = CItem::ItemID(pCVar7);
        pCVar7 = (CItem *)FUN_004064f0();
        local_504 = CItem::Amount(pCVar7);
        local_4f0 = 0;
        goto LAB_004b6622;
      }
      uVar6 = MakeNewItem(this,local_49c);
      local_4._0_1_ = 8;
      FUN_00443900(uVar6);
      local_4._0_1_ = 3;
      FUN_004072b0();
      if (local_518 == (undefined4 *)0x0) goto LAB_004b675e;
      uVar6 = FUN_004b16f0();
      pCVar7 = (CItem *)FUN_004064f0(local_4a8,*(undefined4 *)(this + 0x68),local_4f8,local_508,0,0,
                                     0,0,0,uVar6);
      CItem::Set(pCVar7);
      FUN_004072b0();
      bVar14 = true;
      pCVar7 = (CItem *)FUN_004064f0();
      CItem::Save(pCVar7,bVar14);
      (**(code **)(*(int *)this + 0x48))(local_518);
      break;
    default:
switchD_004b630f_default:
      FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00540a58,local_4f8,local_4dc);
      goto LAB_004b675e;
    }
    pCVar7 = (CItem *)FUN_004064f0();
    local_4ec = CItem::ItemID(pCVar7);
    pCVar7 = (CItem *)FUN_004064f0();
    local_504 = CItem::Amount(pCVar7);
    local_4f0 = 1;
  }
  else {
    pCVar7 = CItem::Load(pCVar7,(uint)&local_4e8);
    FUN_00443900(pCVar7);
    if (puStack_4e4 != (undefined4 *)0x0) {
      (**(code **)*puStack_4e4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_4e0,0);
    }
    puVar3 = local_500;
    if (local_500 == (undefined4 *)0x0) {
      FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00540b48,local_4d4,local_4f8,local_4dc);
      goto LAB_004b675e;
    }
    switch(local_4dc) {
    case 0:
    case 1:
      pCVar7 = (CItem *)FUN_004064f0();
      CItem::Erase(pCVar7);
      uVar6 = *(undefined4 *)(this + 0x68);
      iVar8 = FUN_004064f0();
      *(undefined4 *)(iVar8 + 0x1c) = uVar6;
      (**(code **)(*(int *)this + 0x48))(puVar3);
      bVar14 = true;
      pCVar7 = (CItem *)FUN_004064f0();
      CItem::Save(pCVar7,bVar14);
      pCVar7 = (CItem *)FUN_004064f0();
      local_4ec = CItem::ItemID(pCVar7);
      pCVar7 = (CItem *)FUN_004064f0();
      local_504 = CItem::Amount(pCVar7);
      local_4f0 = 1;
      break;
    case 2:
    case 3:
      pCVar7 = (CItem *)FUN_004064f0();
      iVar8 = CItem::Amount(pCVar7);
      if (iVar8 != local_508) {
        FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00540bc0,local_508,iVar8);
      }
      pCVar7 = (CItem *)FUN_004064f0();
      CItem::Erase(pCVar7);
      uVar6 = (**(code **)(*(int *)this + 0x3c))(&local_4e8,local_4f8,0);
      local_4._0_1_ = 5;
      FUN_00443900(uVar6);
      local_4._0_1_ = 3;
      FUN_004072b0();
      if (local_518 != (undefined4 *)0x0) {
        pCVar7 = (CItem *)FUN_004064f0();
        iVar8 = CItem::Amount(pCVar7);
        pCVar7 = (CItem *)FUN_004064f0();
        iVar9 = CItem::Amount(pCVar7);
        iVar8 = iVar8 + iVar9;
        pCVar7 = (CItem *)FUN_004064f0();
        CItem::SetAmount(pCVar7,iVar8);
        iVar8 = 0;
        pCVar7 = (CItem *)FUN_004064f0();
        CItem::SetAmount(pCVar7,iVar8);
        bVar14 = true;
        pCVar7 = (CItem *)FUN_004064f0();
        CItem::Save(pCVar7,bVar14);
        goto LAB_004b645f;
      }
      uVar6 = *(undefined4 *)(this + 0x68);
      iVar8 = FUN_004064f0();
      *(undefined4 *)(iVar8 + 0x1c) = uVar6;
      (**(code **)(*(int *)this + 0x48))(puVar3);
      bVar14 = true;
      pCVar7 = (CItem *)FUN_004064f0();
      CItem::Save(pCVar7,bVar14);
      pCVar7 = (CItem *)FUN_004064f0();
      local_4ec = CItem::ItemID(pCVar7);
      pCVar7 = (CItem *)FUN_004064f0();
      local_504 = CItem::Amount(pCVar7);
      local_4f0 = 1;
      break;
    default:
      goto switchD_004b630f_default;
    }
  }
LAB_004b6622:
  pCVar7 = (CItem *)FUN_004064f0();
  local_4f4 = CItem::Enchant(pCVar7);
LAB_004b675e:
  local_4e8 = 0;
  local_4c0[0] = 0;
  local_4b0[0] = 0;
  local_49c[0] = 0;
  local_4a8[0] = 0;
  local_4cc = 0;
  local_44 = L'\0';
  _memset(local_42,0,0x30);
  wStack_78 = L'\0';
  _memset(auStack_76,0,0x30);
  uVar6 = 0;
  uVar13 = 0;
  CUserDb::GetUser(&DAT_01e95a58,&pCStack_510,*(undefined4 *)(this + 0x68),1);
  local_4 = CONCAT31(local_4._1_3_,9);
  if (pCStack_510 != (CUser *)0x0) {
    CUser::GetId(pCStack_510);
    local_4e8 = extraout_EAX_00;
    if (pCStack_510 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_4c0[0] = FUN_004a01e0();
    if (pCStack_510 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pwVar10 = (wchar_t *)FUN_004a00a0();
    _wcscpy_s(&local_44,0x19,pwVar10);
    if (pCStack_510 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    psVar11 = (short *)FUN_004a00a0();
    psVar1 = psVar11 + 1;
    do {
      sVar2 = *psVar11;
      psVar11 = psVar11 + 1;
    } while (sVar2 != 0);
    *(undefined2 *)(auStack_76 + ((int)psVar11 - (int)psVar1 >> 1) * 2 + 0x32) = 0;
    if (pCStack_510 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    pwVar10 = (wchar_t *)FUN_004a0140();
    _wcscpy_s(&wStack_78,0x19,pwVar10);
    if (pCStack_510 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    psVar11 = (short *)FUN_004a0140();
    psVar1 = psVar11 + 1;
    do {
      sVar2 = *psVar11;
      psVar11 = psVar11 + 1;
    } while (sVar2 != 0);
    *(undefined2 *)(auStack_488 + ((int)psVar11 - (int)psVar1 >> 1) * 2 + 0x410) = 0;
    if (pCStack_510 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_4b0[0] = FUN_004a0460();
    if (pCStack_510 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_49c[0] = FUN_004a03c0();
    if (pCStack_510 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_4a8[0] = FUN_004a0500();
    if (pCStack_510 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    local_4cc = FUN_004a0b40();
    if (pCStack_510 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    uVar6 = FUN_004a0640();
    if (pCStack_510 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    uVar13 = FUN_004a06e0();
    if (pCStack_510 == (CUser *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    uVar12 = FUN_004a0780();
  }
  uVar4 = local_4ec;
  FUN_00447150(&DAT_008ff138,6,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,%d,%s,%s,,,%u",
               0x38a,local_4e8,local_4c0[0],uVar6,uVar13,uVar12,local_4b0[0],local_49c[0],
               local_4a8[0],local_4cc,param_4,local_4f4,local_4f8,local_508,local_504,&local_44,
               &wStack_78,local_4ec);
  if ((local_4f8 == 0x39) && (499999999 < local_508)) {
    FUN_00447150(&DAT_008ff138,8,L"%d,%u,%u,,,%d,%d,%d,,,,%d,%d,%d,%d,%d,,%d,%u,%d,%d,%s,%s,,,%u",
                 0x58b,local_4e8,local_4c0[0],uVar6,uVar13,uVar12,local_4b0[0],local_49c[0],
                 local_4a8[0],local_4cc,param_4,local_4f4,0x39,local_508,local_504,&local_44,
                 &wStack_78,uVar4);
  }
  if (local_4e0 == 0) {
    CSocket::Send(local_4d0,local_4c8,"cdddddddh",0x88,local_4d0,local_4c4,local_4d8,local_508,uVar4
                  ,local_504,local_4f0,0);
  }
  else {
    FUN_00428a80();
    local_4._0_1_ = 10;
    cVar5 = FUN_0042aff0(auStack_488,PTR_u_EXEC_lin_DeleteResidenceGuard__d_0056aec0,local_4a0,
                         local_4b8,local_4b4);
    uVar6 = 1;
    if (cVar5 == '\0') {
      uVar6 = local_490;
    }
    CSocket::Send(local_4c8,local_4c8,"cdddddddhdddh",0x88,local_4d0,local_4c4,local_4d8,local_508,
                  uVar4,local_504,local_4f0,local_4e0,local_4a0,local_4b8,local_4b4,uVar6);
    local_4 = CONCAT31(local_4._1_3_,9);
    FUN_00428e00();
  }
  local_4._0_1_ = 3;
  if (pCStack_510 != (CUser *)0x0) {
    (*(code *)**(undefined4 **)pCStack_510)
              ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_50c,0);
    pCStack_510 = (CUser *)0x0;
  }
  local_4._0_1_ = 2;
  if (local_518 != (undefined4 *)0x0) {
    (**(code **)*local_518)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_514,0);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_500 != (undefined4 *)0x0) {
    (**(code **)*local_500)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_4fc,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_494 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_494 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

