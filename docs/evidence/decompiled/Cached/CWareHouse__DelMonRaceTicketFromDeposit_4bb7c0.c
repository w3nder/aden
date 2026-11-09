// void CWareHouse::DelMonRaceTicketFromDeposit(unsigned int nItemDBID) @ 0x4bb7c0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CWareHouse::DelMonRaceTicketFromDeposit(unsigned int nItemDBID) */

void __thiscall CWareHouse::DelMonRaceTicketFromDeposit(CWareHouse *this,uint nItemDBID)

{
  int iVar1;
  int iVar2;
  MemoryObject *this_00;
  CItem *this_01;
  int iVar3;
  bool bVar4;
  bool bVar5;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 *puVar6;
  HANDLE hFileMappingObject;
  LPVOID pvVar7;
  int iVar8;
  uint uVar9;
  CWareHouse *local_30;
  int local_20;
  undefined4 *local_14;
  undefined4 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd902;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01f4dc80 & 1) == 0) {
    DAT_01f4dc80 = DAT_01f4dc80 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dc7c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  this_00 = *(MemoryObject **)(&DAT_008ea678 + iVar2 * 4);
  *(MemoryObject **)(&DAT_008ea678 + iVar2 * 4) = this_00 + 1;
  *(undefined ***)(&DAT_008d4db0 + (int)(this_00 + iVar2 * 1000) * 4) = &PTR_DAT_00541860;
  uVar9 = 0;
  local_4 = 0;
  bVar5 = false;
  if ((DAT_01f4dc80 & 2) == 0) {
    DAT_01f4dc80 = DAT_01f4dc80 | 2;
    local_4 = 2;
    MemoryObject::CastItem(this_00);
    _DAT_01f4dc78 = extraout_EAX_00;
  }
  iVar2 = *(int *)(iVar1 + 8);
  iVar8 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar8) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_4._0_1_ = 3;
  bVar4 = true;
  local_20 = 0;
  if (0 < *(int *)(this + 0x60)) {
    local_30 = this + 0x34;
    do {
      if (!bVar4) break;
      FUN_0045cf70(0,0);
      iVar2 = **(int **)(local_30 + 4);
      while( true ) {
        iVar8 = *(int *)(local_30 + 4);
        if (local_30 == (CWareHouse *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (iVar2 == iVar8) goto LAB_004bbab3;
        if (local_30 == (CWareHouse *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar2 == *(int *)(local_30 + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar2 == *(int *)(local_30 + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        this_01 = *(CItem **)(iVar2 + 0x10);
        if ((DAT_01f4dc80 & 4) == 0) {
          DAT_01f4dc80 = DAT_01f4dc80 | 4;
          local_4._0_1_ = 4;
          if (DAT_008ce784 == (undefined4 *)0x0) {
            puVar6 = (undefined4 *)FUN_004d7434(0x10);
            if (puVar6 == (undefined4 *)0x0) {
              puVar6 = (undefined4 *)0x0;
            }
            else {
              hFileMappingObject =
                   CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                      L"CACHED_SHARED_GUARD");
              *puVar6 = hFileMappingObject;
              pvVar7 = MapViewOfFile(hFileMappingObject,2,0,0,0);
              puVar6[1] = pvVar7;
              puVar6[2] = (int)pvVar7 + 0x2ab9e4;
              puVar6[3] = 0;
            }
            DAT_008ce784 = puVar6;
          }
          _DAT_01f4dc74 = FUN_00401420(L"in_code");
        }
        iVar8 = *(int *)(iVar1 + 8);
        iVar3 = *(int *)(&DAT_008ea678 + iVar8 * 4);
        *(int *)(&DAT_008ea678 + iVar8 * 4) = iVar3 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar8 * 1000 + iVar3) * 4) = L"in_code";
        local_4._0_1_ = 5;
        iVar8 = CItem::ItemType(this_01);
        CItem::Amount(this_01);
        uVar9 = CItem::ItemID(this_01);
        if (((iVar8 == 0x115b) || (iVar8 == 0x115c)) && (nItemDBID == uVar9)) break;
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        local_4._0_1_ = 3;
        FUN_004632b0();
      }
      bVar5 = true;
      *(undefined4 *)(this_01 + 0x1c) = 0;
      CItem::Save(this_01,true);
      CItem::Delete(this_01);
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      bVar4 = false;
      local_4._0_1_ = 3;
LAB_004bbab3:
      FUN_0045d1d0();
      local_30 = local_30 + 0xc;
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(this + 0x60));
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  local_4 = CONCAT31(local_4._1_3_,1);
  if (((uVar9 != 0) && (bVar5)) &&
     ((**(code **)(*(int *)this + 0x44))(&local_14,uVar9), local_14 != (undefined4 *)0x0)) {
    (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_10,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

