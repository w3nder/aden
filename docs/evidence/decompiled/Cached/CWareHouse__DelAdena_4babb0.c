// bool CWareHouse::DelAdena(int nAmount) @ 0x4babb0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::DelAdena(int nAmount) */

bool __thiscall CWareHouse::DelAdena(CWareHouse *this,int nAmount)

{
  int iVar1;
  MemoryObject *this_00;
  int iVar2;
  bool bVar3;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 *puVar4;
  HANDLE hFileMappingObject;
  LPVOID pvVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  CItem *pCVar9;
  CWareHouse *local_34;
  int local_28;
  CItem *local_24;
  undefined4 local_20;
  CWareHouse *local_1c;
  undefined4 *local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd7fa;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01f4dc50 & 1) == 0) {
    DAT_01f4dc50 = DAT_01f4dc50 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dc4c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar7 = *(int *)(iVar1 + 8);
  this_00 = *(MemoryObject **)(&DAT_008ea678 + iVar7 * 4);
  *(MemoryObject **)(&DAT_008ea678 + iVar7 * 4) = this_00 + 1;
  *(undefined ***)(&DAT_008d4db0 + (int)(this_00 + iVar7 * 1000) * 4) = &PTR_DAT_005416b8;
  local_4 = 0;
  if (nAmount < 0) {
    *(int *)(&DAT_008ea678 + iVar7 * 4) = *(int *)(&DAT_008ea678 + iVar7 * 4) + -1;
    ExceptionList = local_c;
    return false;
  }
  local_24 = (CItem *)0x0;
  local_20 = 0;
  if ((DAT_01f4dc50 & 2) == 0) {
    DAT_01f4dc50 = DAT_01f4dc50 | 2;
    local_4 = 3;
    MemoryObject::CastItem(this_00);
    _DAT_01f4dc48 = extraout_EAX_00;
  }
  iVar7 = *(int *)(iVar1 + 8);
  iVar6 = *(int *)(&DAT_008ea678 + iVar7 * 4);
  *(int *)(&DAT_008ea678 + iVar7 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar7 * 1000 + iVar6) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_4._0_1_ = 4;
  bVar3 = true;
  local_28 = 0;
  pCVar9 = (CItem *)0x0;
  if (0 < *(int *)(this + 0x60)) {
    local_34 = this + 0x34;
    while (bVar3) {
      FUN_0045cf70(0,0);
      iVar7 = **(int **)(local_34 + 4);
      while( true ) {
        iVar6 = *(int *)(local_34 + 4);
        if (local_34 == (CWareHouse *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (iVar7 == iVar6) goto LAB_004baecf;
        if (local_34 == (CWareHouse *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar7 == *(int *)(local_34 + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar7 == *(int *)(local_34 + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar9 = *(CItem **)(iVar7 + 0x10);
        if ((DAT_01f4dc50 & 4) == 0) {
          DAT_01f4dc50 = DAT_01f4dc50 | 4;
          local_4._0_1_ = 5;
          if (DAT_008ce784 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)FUN_004d7434(0x10);
            if (puVar4 == (undefined4 *)0x0) {
              puVar4 = (undefined4 *)0x0;
            }
            else {
              hFileMappingObject =
                   CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                      L"CACHED_SHARED_GUARD");
              *puVar4 = hFileMappingObject;
              pvVar5 = MapViewOfFile(hFileMappingObject,2,0,0,0);
              puVar4[1] = pvVar5;
              puVar4[2] = (int)pvVar5 + 0x2ab9e4;
              puVar4[3] = 0;
            }
            DAT_008ce784 = puVar4;
          }
          _DAT_01f4dc44 = FUN_00401420(L"in_code");
        }
        iVar6 = *(int *)(iVar1 + 8);
        iVar2 = *(int *)(&DAT_008ea678 + iVar6 * 4);
        *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar2 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar6 * 1000 + iVar2) * 4) = L"in_code";
        local_4._0_1_ = 6;
        iVar6 = CItem::ItemType(pCVar9);
        if (iVar6 == 0x39) break;
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        local_4._0_1_ = 4;
        FUN_004632b0();
      }
      if (local_24 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_24)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x56,local_20,0);
      }
      local_20 = 0x1a;
      if (pCVar9 != (CItem *)0x0) {
        (**(code **)(*(int *)pCVar9 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,0x1a);
      }
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      bVar3 = false;
      local_4._0_1_ = 4;
      local_24 = pCVar9;
LAB_004baecf:
      FUN_0045d1d0();
      local_28 = local_28 + 1;
      local_1c = local_34;
      if (*(int *)(this + 0x60) <= local_28) break;
      local_34 = local_34 + 0xc;
    }
    pCVar9 = local_24;
  }
  iVar7 = *(int *)(iVar1 + 8);
  *(int *)(&DAT_008ea678 + iVar7 * 4) = *(int *)(&DAT_008ea678 + iVar7 * 4) + -1;
  local_4._0_1_ = 2;
  if (pCVar9 == (CItem *)0x0) {
    *(int *)(&DAT_008ea678 + iVar7 * 4) = *(int *)(&DAT_008ea678 + iVar7 * 4) + -1;
    ExceptionList = local_c;
    return false;
  }
  iVar7 = CItem::Amount(pCVar9);
  if (iVar7 == nAmount) {
    iVar7 = *(int *)this;
    uVar8 = CItem::ItemID();
    (**(code **)(iVar7 + 0x44))(&local_14,uVar8);
    if (local_14 != (undefined4 *)0x0) {
      (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_10,0);
    }
    CItem::Delete(pCVar9);
  }
  else {
    iVar7 = CItem::Amount(pCVar9);
    if (iVar7 <= nAmount) {
      local_4 = CONCAT31(local_4._1_3_,1);
      (*(code *)**(undefined4 **)pCVar9)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_20,0);
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      ExceptionList = local_c;
      return false;
    }
    iVar7 = CItem::Amount(pCVar9);
    CItem::SetAmount(pCVar9,iVar7 - nAmount);
    CItem::Save(pCVar9,true);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  (*(code *)**(undefined4 **)pCVar9)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_20,0);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_1c;
  return true;
}

