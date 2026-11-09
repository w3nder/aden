// CItem::CommitTransation() @ 0x4447e0 (Cached.exe)

/* WARNING: Removing unreachable block (ram,0x00444d63) */
/* WARNING: Removing unreachable block (ram,0x00444bc9) */
/* WARNING: Removing unreachable block (ram,0x00444a33) */
/* WARNING: Removing unreachable block (ram,0x00444979) */
/* WARNING: Removing unreachable block (ram,0x00444b27) */
/* WARNING: Removing unreachable block (ram,0x00444c5d) */
/* WARNING: Removing unreachable block (ram,0x00444d7f) */
/* WARNING: Removing unreachable block (ram,0x00444d8c) */
/* WARNING: Removing unreachable block (ram,0x00444da3) */
/* WARNING: Removing unreachable block (ram,0x00444db7) */
/* WARNING: Removing unreachable block (ram,0x00444dbd) */
/* WARNING: Removing unreachable block (ram,0x00444dfe) */
/* WARNING: Removing unreachable block (ram,0x00444e29) */
/* WARNING: Removing unreachable block (ram,0x00444e3d) */
/* WARNING: Removing unreachable block (ram,0x00444e85) */
/* WARNING: Removing unreachable block (ram,0x00444e90) */
/* WARNING: Removing unreachable block (ram,0x00444e51) */
/* WARNING: Removing unreachable block (ram,0x00444e5d) */
/* WARNING: Removing unreachable block (ram,0x00444e63) */
/* WARNING: Removing unreachable block (ram,0x00444ec0) */
/* WARNING: Removing unreachable block (ram,0x00444ed5) */
/* WARNING: Removing unreachable block (ram,0x00444e6f) */
/* WARNING: Removing unreachable block (ram,0x00444edc) */
/* WARNING: Removing unreachable block (ram,0x00444ee0) */
/* WARNING: Removing unreachable block (ram,0x00444da9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItem::CommitTransation() */

void __thiscall CItem::CommitTransation(CItem *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int extraout_EAX_00;
  int iVar3;
  undefined4 uVar4;
  CPledge *pCVar5;
  CCastle *pCVar6;
  CItem *in_stack_00000004;
  undefined **ppuVar7;
  undefined4 **ppuVar8;
  undefined4 uVar9;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_004f3716;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if ((DAT_008ff010 & 1) == 0) {
    DAT_008ff010 = DAT_008ff010 | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008ff00c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = L"CItem::CommitTransation()";
  local_c = 3;
  GetTrasactMode(in_stack_00000004);
  if (extraout_EAX_00 == 2) {
    iVar3 = WareHouse(this);
    if ((iVar3 == 0) || (iVar3 = WareHouse(this), iVar3 == 1)) {
      uVar9 = 1;
      uVar4 = OwnerID(this,1);
      CUserDb::GetUser(&DAT_01e95a58,&local_28,uVar4,uVar9);
      local_c._0_1_ = 10;
      if (local_28 == (undefined4 *)0x0) {
        uVar4 = *(undefined4 *)(this + 0x18);
        ppuVar7 = &PTR_DAT_00515d78;
      }
      else {
        uVar9 = 1;
        uVar4 = WareHouse(this,1);
        uVar4 = FUN_004a9d30(&local_20,uVar4,uVar9);
        local_c._0_1_ = 0xb;
        FUN_00443900(uVar4);
        local_c._0_1_ = 10;
        if (local_20 != (undefined4 *)0x0) {
          (**(code **)*local_20)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_1c,0);
        }
        uVar4 = *(undefined4 *)(this + 0x18);
        ppuVar7 = &PTR_DAT_00515e90;
      }
      FUN_00447150(&DAT_008ff138,2,ppuVar7,uVar4);
      FUN_00430f10(2);
      local_c._0_1_ = 3;
      if (local_28 != (undefined4 *)0x0) {
        (**(code **)*local_28)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_24,0);
      }
      goto LAB_00444f7a;
    }
    iVar3 = WareHouse(this);
    if (iVar3 == 2) {
      uVar4 = OwnerID();
      CPledgeDb::GetPledge((CPledgeDb *)&DAT_01693908,&local_28,uVar4);
      local_c._0_1_ = 0xc;
      if (local_28 != (undefined4 *)0x0) {
        ppuVar8 = &local_20;
        pCVar5 = (CPledge *)FUN_004064f0(ppuVar8);
        uVar4 = CPledge::GetWareHouse(pCVar5,ppuVar8);
        local_c._0_1_ = 0xd;
        FUN_00443900(uVar4);
        local_c._0_1_ = 0xc;
        FUN_004072b0();
        uVar4 = *(undefined4 *)(this + 0x18);
        goto LAB_0044492f;
      }
      uVar4 = *(undefined4 *)(this + 0x18);
      ppuVar7 = &PTR_DAT_00515e54;
      goto LAB_00444934;
    }
    iVar3 = WareHouse(this);
    if (iVar3 == 3) {
      uVar4 = OwnerID(this);
      CCastleDb::GetCastle(&DAT_005728c8,&local_28,uVar4);
      local_c._0_1_ = 0xe;
      if (local_28 != (undefined4 *)0x0) {
        ppuVar8 = &local_20;
        pCVar6 = (CCastle *)FUN_004064f0(ppuVar8);
        uVar4 = CCastle::GetWareHouse(pCVar6,ppuVar8);
        local_c._0_1_ = 0xf;
        FUN_00443900(uVar4);
        local_c._0_1_ = 0xe;
        FUN_004072b0();
        uVar4 = *(undefined4 *)(this + 0x18);
        goto LAB_00444a05;
      }
      uVar4 = *(undefined4 *)(this + 0x18);
      ppuVar7 = &PTR_DAT_00515e54;
      goto LAB_00444a0a;
    }
    uVar4 = *(undefined4 *)(this + 0x18);
LAB_00444a55:
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00515e90,uVar4);
    FUN_00430f10(2);
  }
  else {
    iVar3 = WareHouse(in_stack_00000004);
    if ((iVar3 == 0) || (iVar3 = WareHouse(in_stack_00000004), iVar3 == 1)) {
      uVar9 = 1;
      uVar4 = OwnerID(in_stack_00000004,1);
      CUserDb::GetUser(&DAT_01e95a58,&local_28,uVar4,uVar9);
      local_c._0_1_ = 4;
      if (local_28 == (undefined4 *)0x0) {
        FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00515d78,*(undefined4 *)(in_stack_00000004 + 0x18));
        FUN_00430f10(2);
        local_c = CONCAT31(local_c._1_3_,3);
        if (local_28 != (undefined4 *)0x0) {
          (**(code **)*local_28)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_24,0);
        }
        goto LAB_00444f7a;
      }
      uVar9 = 1;
      uVar4 = WareHouse(in_stack_00000004,1);
      uVar4 = FUN_004a9d30(&local_20,uVar4,uVar9);
      local_c._0_1_ = 5;
      FUN_00443900(uVar4);
      local_c._0_1_ = 4;
      if (local_20 != (undefined4 *)0x0) {
        (**(code **)*local_20)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_1c,0);
      }
      FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00515e90,*(undefined4 *)(in_stack_00000004 + 0x18));
      FUN_00430f10(2);
      local_c = CONCAT31(local_c._1_3_,3);
      FUN_004072b0();
    }
    else {
      iVar3 = WareHouse(in_stack_00000004);
      if (iVar3 == 2) {
        uVar4 = OwnerID();
        CPledgeDb::GetPledge((CPledgeDb *)&DAT_01693908,&local_28,uVar4);
        local_c._0_1_ = 6;
        if (local_28 == (undefined4 *)0x0) {
          uVar4 = *(undefined4 *)(in_stack_00000004 + 0x18);
          ppuVar7 = &PTR_DAT_00515e54;
        }
        else {
          ppuVar8 = &local_20;
          pCVar5 = (CPledge *)FUN_004064f0(ppuVar8);
          uVar4 = CPledge::GetWareHouse(pCVar5,ppuVar8);
          local_c._0_1_ = 7;
          FUN_00443900(uVar4);
          local_c._0_1_ = 6;
          FUN_004072b0();
          uVar4 = *(undefined4 *)(in_stack_00000004 + 0x18);
LAB_0044492f:
          ppuVar7 = &PTR_DAT_00515e90;
        }
LAB_00444934:
        FUN_00447150(&DAT_008ff138,2,ppuVar7,uVar4);
        FUN_00430f10(2);
        local_c = CONCAT31(local_c._1_3_,3);
        FUN_004072b0();
      }
      else {
        iVar3 = WareHouse(in_stack_00000004);
        if (iVar3 != 3) {
          uVar4 = *(undefined4 *)(in_stack_00000004 + 0x18);
          goto LAB_00444a55;
        }
        uVar4 = OwnerID(in_stack_00000004);
        CCastleDb::GetCastle(&DAT_005728c8,&local_28,uVar4);
        local_c._0_1_ = 8;
        if (local_28 == (undefined4 *)0x0) {
          uVar4 = *(undefined4 *)(in_stack_00000004 + 0x18);
          ppuVar7 = &PTR_DAT_00515e54;
        }
        else {
          ppuVar8 = &local_20;
          pCVar6 = (CCastle *)FUN_004064f0(ppuVar8);
          uVar4 = CCastle::GetWareHouse(pCVar6,ppuVar8);
          local_c._0_1_ = 9;
          FUN_00443900(uVar4);
          local_c._0_1_ = 8;
          FUN_004072b0();
          uVar4 = *(undefined4 *)(in_stack_00000004 + 0x18);
LAB_00444a05:
          ppuVar7 = &PTR_DAT_00515e90;
        }
LAB_00444a0a:
        FUN_00447150(&DAT_008ff138,2,ppuVar7,uVar4);
        FUN_00430f10(2);
        local_c = CONCAT31(local_c._1_3_,3);
        FUN_004072b0();
      }
    }
  }
  local_c._0_1_ = 2;
  FUN_004072b0();
  local_c = CONCAT31(local_c._1_3_,1);
  FUN_004072b0();
LAB_00444f7a:
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_14;
  return;
}

