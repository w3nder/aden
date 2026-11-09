// CItemSP CWareHouse::AddAssetItem(int nType, int nAmount) @ 0x4b8f80 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItemSP CWareHouse::AddAssetItem(int nType, int nAmount) */

int * __thiscall CWareHouse::AddAssetItem(CWareHouse *this,int *param_2,int param_3,int param_4)

{
  int iVar1;
  MemoryObject *this_00;
  int iVar2;
  int *piVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 *puVar5;
  HANDLE hFileMappingObject;
  LPVOID pvVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  CWareHouse *pCVar10;
  CItem *pCVar11;
  int local_2c;
  CItem *local_24;
  int local_20;
  undefined4 *local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd54b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4dbd8 & 1) == 0) {
    DAT_01f4dbd8 = DAT_01f4dbd8 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dbd4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar8 = *(int *)(iVar1 + 8);
  this_00 = *(MemoryObject **)(&DAT_008ea678 + iVar8 * 4);
  *(MemoryObject **)(&DAT_008ea678 + iVar8 * 4) = this_00 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (int)(this_00 + iVar8 * 1000) * 4) =
       L"CItemSP CWareHouse::AddAssetItem(int nType, int nAmount)";
  local_4 = 0;
  local_24 = (CItem *)0x0;
  local_20 = 0;
  if ((DAT_01f4dbd8 & 2) == 0) {
    DAT_01f4dbd8 = DAT_01f4dbd8 | 2;
    local_4 = 4;
    MemoryObject::CastItem(this_00);
    _DAT_01f4dbd0 = extraout_EAX_00;
  }
  iVar8 = *(int *)(iVar1 + 8);
  iVar7 = *(int *)(&DAT_008ea678 + iVar8 * 4);
  *(int *)(&DAT_008ea678 + iVar8 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar8 * 1000 + iVar7) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_4._0_1_ = 5;
  bVar4 = true;
  local_2c = 0;
  pCVar11 = (CItem *)0x0;
  if (0 < *(int *)(this + 0x60)) {
    pCVar10 = this + 0x34;
    do {
      pCVar11 = local_24;
      if (!bVar4) break;
      FUN_0045cf70(0,0);
      iVar8 = **(int **)(pCVar10 + 4);
      while( true ) {
        iVar7 = *(int *)(pCVar10 + 4);
        if (pCVar10 == (CWareHouse *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (iVar8 == iVar7) goto LAB_004b9285;
        if (pCVar10 == (CWareHouse *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar8 == *(int *)(pCVar10 + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar8 == *(int *)(pCVar10 + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        pCVar11 = *(CItem **)(iVar8 + 0x10);
        if ((DAT_01f4dbd8 & 4) == 0) {
          DAT_01f4dbd8 = DAT_01f4dbd8 | 4;
          local_4._0_1_ = 6;
          if (DAT_008ce784 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)FUN_004d7434(0x10);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              hFileMappingObject =
                   CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                      L"CACHED_SHARED_GUARD");
              *puVar5 = hFileMappingObject;
              pvVar6 = MapViewOfFile(hFileMappingObject,2,0,0,0);
              puVar5[1] = pvVar6;
              puVar5[2] = (int)pvVar6 + 0x2ab9e4;
              puVar5[3] = 0;
            }
            DAT_008ce784 = puVar5;
          }
          _DAT_01f4dbcc = FUN_00401420(L"in_code");
        }
        iVar7 = *(int *)(iVar1 + 8);
        iVar2 = *(int *)(&DAT_008ea678 + iVar7 * 4);
        *(int *)(&DAT_008ea678 + iVar7 * 4) = iVar2 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar7 * 1000 + iVar2) * 4) = L"in_code";
        local_4._0_1_ = 7;
        iVar7 = CItem::ItemType(pCVar11);
        if (iVar7 == param_3) break;
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        local_4._0_1_ = 5;
        FUN_004632b0();
      }
      iVar8 = CItem::Amount(pCVar11);
      CItem::SetAmount(pCVar11,iVar8 + param_4);
      CItem::Save(pCVar11,true);
      if (local_24 != (CItem *)0x0) {
        (*(code *)**(undefined4 **)local_24)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x56,local_20,0);
      }
      local_20 = 0x1a;
      if (pCVar11 != (CItem *)0x0) {
        (**(code **)(*(int *)pCVar11 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,0x1a);
      }
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      bVar4 = false;
      local_4._0_1_ = 5;
      local_24 = pCVar11;
LAB_004b9285:
      FUN_0045d1d0();
      local_2c = local_2c + 1;
      pCVar10 = pCVar10 + 0xc;
      pCVar11 = local_24;
    } while (local_2c < *(int *)(this + 0x60));
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  local_4._0_1_ = 3;
  if (pCVar11 != (CItem *)0x0) {
    *param_2 = (int)pCVar11;
    param_2[1] = local_20;
    (**(code **)(*(int *)pCVar11 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_20);
    local_10 = 2;
    (*(code *)**(undefined4 **)pCVar11)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_20,0);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = (void *)0x0;
    return param_2;
  }
  piVar9 = (int *)FUN_004b1f10(&local_14,*(undefined4 *)(this + 0x68),param_3,param_4,0,0,0,0,0,
                               *(undefined4 *)(this + 0x70));
  piVar3 = (int *)*piVar9;
  iVar8 = piVar9[1];
  local_4._0_1_ = 8;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,iVar8);
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  if (local_14 != (undefined4 *)0x0) {
    (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*(int *)this + 0x48))(piVar3);
  }
  *param_2 = (int)piVar3;
  param_2[1] = iVar8;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,iVar8);
  }
  local_4 = 2;
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,iVar8,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return param_2;
}

