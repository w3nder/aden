// void CWareHouse::SaveUnsavedItems() @ 0x4b9a10 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CWareHouse::SaveUnsavedItems() */

void __thiscall CWareHouse::SaveUnsavedItems(CWareHouse *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  CItem *this_00;
  int iVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 *puVar5;
  HANDLE hFileMappingObject;
  LPVOID pvVar6;
  MemoryObject *this_01;
  CWareHouse *local_30;
  int local_28;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_004fd652;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if ((DAT_01f4dc04 & 1) == 0) {
    DAT_01f4dc04 = DAT_01f4dc04 | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dc00 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_005413d8;
  local_c = 1;
  if (this[0x6d] != (CWareHouse)0x0) {
    FUN_00447150(&DAT_008ff138,3,&PTR_DAT_005413b4);
    if ((DAT_01f4dc04 & 2) == 0) {
      DAT_01f4dc04 = DAT_01f4dc04 | 2;
      local_c = CONCAT31(local_c._1_3_,2);
      MemoryObject::CastItem(this_01);
      _DAT_01f4dbfc = extraout_EAX_00;
    }
    iVar2 = *(int *)(iVar1 + 8);
    iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
    *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
    *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
    local_c = CONCAT31(local_c._1_3_,3);
    local_28 = 0;
    if (0 < *(int *)(this + 0x60)) {
      local_30 = this + 0x34;
      do {
        FUN_0045cf70(0,0);
        iVar2 = **(int **)(local_30 + 4);
        while( true ) {
          iVar3 = *(int *)(local_30 + 4);
          if (local_30 == (CWareHouse *)0x0) {
            FUN_004d7275(0,0,0,0,0);
          }
          if (iVar2 == iVar3) break;
          if (local_30 == (CWareHouse *)0x0) {
            FUN_004d7275(0,0,0,0,0);
          }
          if ((iVar2 == *(int *)(local_30 + 4)) &&
             (FUN_004d7275(0,0,0,0,0), iVar2 == *(int *)(local_30 + 4))) {
            FUN_004d7275(0,0,0,0,0);
          }
          this_00 = *(CItem **)(iVar2 + 0x10);
          if ((DAT_01f4dc04 & 4) == 0) {
            DAT_01f4dc04 = DAT_01f4dc04 | 4;
            local_c = CONCAT31(local_c._1_3_,4);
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
            _DAT_01f4dbf8 = FUN_00401420(L"in_code");
          }
          iVar3 = *(int *)(iVar1 + 8);
          iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
          *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
          *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) = L"in_code";
          local_c._0_1_ = 5;
          if (this_00[0x41] != (CItem)0x0) {
            CItem::Save(this_00,true);
          }
          *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
               *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
          local_c = CONCAT31(local_c._1_3_,3);
          FUN_004632b0();
        }
        FUN_0045d1d0();
        local_30 = local_30 + 0xc;
        local_28 = local_28 + 1;
      } while (local_28 < *(int *)(this + 0x60));
    }
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    this[0x6d] = (CWareHouse)0x0;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_14;
  return;
}

