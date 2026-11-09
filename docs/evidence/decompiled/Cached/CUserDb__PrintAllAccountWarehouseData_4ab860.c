// void CUserDb::PrintAllAccountWarehouseData() @ 0x4ab860 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUserDb::PrintAllAccountWarehouseData() */

void __thiscall CUserDb::PrintAllAccountWarehouseData(void *this)

{
  int iVar1;
  int iVar2;
  MemoryObject *this_00;
  int iVar3;
  CUser *this_01;
  int iVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 *puVar5;
  HANDLE hFileMappingObject;
  LPVOID pvVar6;
  void *local_30;
  int local_28;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_004fc242;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if ((DAT_01e9593c & 1) == 0) {
    DAT_01e9593c = DAT_01e9593c | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem(this);
    _DAT_01e95938 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  this_00 = *(MemoryObject **)(&DAT_008ea678 + iVar2 * 4);
  *(MemoryObject **)(&DAT_008ea678 + iVar2 * 4) = this_00 + 1;
  *(undefined ***)(&DAT_008d4db0 + (int)(this_00 + iVar2 * 1000) * 4) = &PTR_DAT_0053d570;
  local_c = 0;
  if ((DAT_01e9593c & 2) == 0) {
    DAT_01e9593c = DAT_01e9593c | 2;
    local_c = 2;
    MemoryObject::CastItem(this_00);
    _DAT_01e95934 = extraout_EAX_00;
  }
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_c = CONCAT31(local_c._1_3_,3);
  local_28 = 0;
  if (0 < *(int *)((int)this + 0xaffd4)) {
    local_30 = this;
    do {
      FUN_0045cf70(0,0);
      iVar2 = **(int **)((int)local_30 + 4);
      while( true ) {
        iVar3 = *(int *)((int)local_30 + 4);
        if (local_30 == (void *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (iVar2 == iVar3) break;
        if (local_30 == (void *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar2 == *(int *)((int)local_30 + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar2 == *(int *)((int)local_30 + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        this_01 = *(CUser **)(iVar2 + 0x10);
        if ((DAT_01e9593c & 4) == 0) {
          DAT_01e9593c = DAT_01e9593c | 4;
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
          _DAT_01e95930 = FUN_00401420(L"in_code");
        }
        iVar3 = *(int *)(iVar1 + 8);
        iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
        *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) = L"in_code";
        local_c._0_1_ = 5;
        CUser::PrintCharWarehouseData(this_01);
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        local_c = CONCAT31(local_c._1_3_,3);
        FUN_004632b0();
      }
      FUN_0045d1d0();
      local_30 = (void *)((int)local_30 + 0xc);
      local_28 = local_28 + 1;
    } while (local_28 < *(int *)((int)this + 0xaffd4));
  }
  iVar1 = *(int *)(iVar1 + 8);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = local_14;
  return;
}

