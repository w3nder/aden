// bool CWareHouse::CheckMonRaceTicket( unsigned int nItemDBID) @ 0x4bb480 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::CheckMonRaceTicket( unsigned int nItemDBID) */

bool __thiscall CWareHouse::CheckMonRaceTicket(CWareHouse *this,uint nItemDBID)

{
  int iVar1;
  int iVar2;
  MemoryObject *this_00;
  CItem *pCVar3;
  int iVar4;
  bool bVar5;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 *puVar6;
  HANDLE hFileMappingObject;
  LPVOID pvVar7;
  int iVar8;
  uint uVar9;
  bool local_25;
  CWareHouse *local_24;
  int local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd8b2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01f4dc70 & 1) == 0) {
    DAT_01f4dc70 = DAT_01f4dc70 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dc6c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  this_00 = *(MemoryObject **)(&DAT_008ea678 + iVar2 * 4);
  *(MemoryObject **)(&DAT_008ea678 + iVar2 * 4) = this_00 + 1;
  *(undefined ***)(&DAT_008d4db0 + (int)(this_00 + iVar2 * 1000) * 4) = &PTR_DAT_005417e0;
  local_4 = 0;
  local_25 = false;
  if ((DAT_01f4dc70 & 2) == 0) {
    DAT_01f4dc70 = DAT_01f4dc70 | 2;
    local_4 = 2;
    MemoryObject::CastItem(this_00);
    _DAT_01f4dc68 = extraout_EAX_00;
  }
  iVar2 = *(int *)(iVar1 + 8);
  iVar8 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar8) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_4 = CONCAT31(local_4._1_3_,3);
  bVar5 = true;
  local_1c = 0;
  if (0 < *(int *)(this + 0x60)) {
    local_24 = this + 0x34;
    do {
      if (!bVar5) break;
      FUN_0045cf70(0,0);
      iVar2 = **(int **)(local_24 + 4);
      while( true ) {
        iVar8 = *(int *)(local_24 + 4);
        if (local_24 == (CWareHouse *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (iVar2 == iVar8) goto LAB_004bb754;
        if (local_24 == (CWareHouse *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar2 == *(int *)(local_24 + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar2 == *(int *)(local_24 + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar3 = *(CItem **)(iVar2 + 0x10);
        if ((DAT_01f4dc70 & 4) == 0) {
          DAT_01f4dc70 = DAT_01f4dc70 | 4;
          local_4 = CONCAT31(local_4._1_3_,4);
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
          _DAT_01f4dc64 = FUN_00401420(L"in_code");
        }
        iVar8 = *(int *)(iVar1 + 8);
        iVar4 = *(int *)(&DAT_008ea678 + iVar8 * 4);
        *(int *)(&DAT_008ea678 + iVar8 * 4) = iVar4 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar8 * 1000 + iVar4) * 4) = L"in_code";
        local_4._0_1_ = 5;
        iVar8 = CItem::ItemType(pCVar3);
        CItem::Amount(pCVar3);
        uVar9 = CItem::ItemID(pCVar3);
        if (((iVar8 == 0x115b) || (iVar8 == 0x115c)) && (nItemDBID == uVar9)) break;
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        local_4 = CONCAT31(local_4._1_3_,3);
        FUN_004632b0();
      }
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      local_25 = true;
      bVar5 = false;
      local_4 = CONCAT31(local_4._1_3_,3);
LAB_004bb754:
      FUN_0045d1d0();
      local_24 = local_24 + 0xc;
      local_1c = local_1c + 1;
    } while (local_1c < *(int *)(this + 0x60));
  }
  iVar1 = *(int *)(iVar1 + 8);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = local_c;
  return local_25;
}

