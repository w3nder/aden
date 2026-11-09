// int CAccount::GetMaxLevel() @ 0x402b50 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CAccount::GetMaxLevel() */

int __thiscall CAccount::GetMaxLevel(CAccount *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined4 extraout_EAX_00;
  undefined4 *puVar5;
  HANDLE hFileMappingObject;
  LPVOID pvVar6;
  int iVar7;
  MemoryObject *this_00;
  int local_38;
  int local_30;
  int local_2c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_004edf32;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if ((DAT_00570804 & 1) == 0) {
    DAT_00570804 = DAT_00570804 | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_00570800 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) = L"int CAccount::GetMaxLevel()";
  local_c = 1;
  ReadLock(this);
  iVar4 = FUN_00401310();
  if (iVar4 == 0) {
    ReadUnlock((CAccount *)this_00);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_14;
    return 0;
  }
  local_30 = 0;
  if ((DAT_00570804 & 2) == 0) {
    DAT_00570804 = DAT_00570804 | 2;
    local_c = CONCAT31(local_c._1_3_,2);
    MemoryObject::CastItem(this_00);
    _DAT_005707fc = extraout_EAX_00;
  }
  iVar2 = *(int *)(iVar1 + 8);
  iVar7 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar7) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_c._0_1_ = 3;
  local_2c = 0;
  if (0 < *(int *)(iVar4 + 0x2c)) {
    local_38 = iVar4;
    do {
      FUN_0045cf70(0,0);
      iVar2 = **(int **)(local_38 + 4);
      while( true ) {
        iVar7 = *(int *)(local_38 + 4);
        if (local_38 == 0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (iVar2 == iVar7) break;
        if (local_38 == 0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar2 == *(int *)(local_38 + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar2 == *(int *)(local_38 + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((DAT_00570804 & 4) == 0) {
          DAT_00570804 = DAT_00570804 | 4;
          local_c._0_1_ = 4;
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
          _DAT_005707f8 = FUN_00401420(L"in_code");
        }
        iVar7 = *(int *)(iVar1 + 8);
        iVar3 = *(int *)(&DAT_008ea678 + iVar7 * 4);
        *(int *)(&DAT_008ea678 + iVar7 * 4) = iVar3 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar7 * 1000 + iVar3) * 4) = L"in_code";
        local_c = CONCAT31(local_c._1_3_,5);
        iVar7 = FUN_004a0b40();
        if (local_30 < iVar7) {
          local_30 = FUN_004a0b40();
        }
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        local_c._0_1_ = 3;
        FUN_004632b0();
      }
      FUN_0045d1d0();
      local_38 = local_38 + 0xc;
      local_2c = local_2c + 1;
    } while (local_2c < *(int *)(iVar4 + 0x2c));
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  local_c = CONCAT31(local_c._1_3_,1);
  ReadUnlock(this);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_14;
  return local_30;
}

