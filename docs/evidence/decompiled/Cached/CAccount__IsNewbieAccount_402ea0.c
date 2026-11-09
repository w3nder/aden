// bool CAccount::IsNewbieAccount(int newbieLevelLimit) @ 0x402ea0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CAccount::IsNewbieAccount(int newbieLevelLimit) */

bool __thiscall CAccount::IsNewbieAccount(CAccount *this,int newbieLevelLimit)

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
  bool local_29;
  int local_28;
  int local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004edf82;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00570814 & 1) == 0) {
    DAT_00570814 = DAT_00570814 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_00570810 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) = &PTR_DAT_005046b0;
  local_4 = 1;
  ReadLock(this);
  iVar4 = FUN_00401310();
  if (iVar4 == 0) {
    ReadUnlock((CAccount *)this_00);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return true;
  }
  local_29 = true;
  if ((DAT_00570814 & 2) == 0) {
    DAT_00570814 = DAT_00570814 | 2;
    local_4 = CONCAT31(local_4._1_3_,2);
    MemoryObject::CastItem(this_00);
    _DAT_0057080c = extraout_EAX_00;
  }
  iVar2 = *(int *)(iVar1 + 8);
  iVar7 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar7) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_4._0_1_ = 3;
  local_20 = 0;
  if (0 < *(int *)(iVar4 + 0x2c)) {
    local_28 = iVar4;
    do {
      FUN_0045cf70(0,0);
      iVar2 = **(int **)(local_28 + 4);
      while( true ) {
        iVar7 = *(int *)(local_28 + 4);
        if (local_28 == 0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (iVar2 == iVar7) break;
        if (local_28 == 0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar2 == *(int *)(local_28 + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar2 == *(int *)(local_28 + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((DAT_00570814 & 4) == 0) {
          DAT_00570814 = DAT_00570814 | 4;
          local_4._0_1_ = 4;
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
          _DAT_00570808 = FUN_00401420(L"in_code");
        }
        iVar7 = *(int *)(iVar1 + 8);
        iVar3 = *(int *)(&DAT_008ea678 + iVar7 * 4);
        *(int *)(&DAT_008ea678 + iVar7 * 4) = iVar3 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar7 * 1000 + iVar3) * 4) = L"in_code";
        local_4._0_1_ = 5;
        iVar7 = FUN_004a0b40();
        if (newbieLevelLimit < iVar7) {
          local_29 = false;
        }
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        local_4._0_1_ = 3;
        FUN_004632b0();
      }
      FUN_0045d1d0();
      local_28 = local_28 + 0xc;
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(iVar4 + 0x2c));
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  local_4 = CONCAT31(local_4._1_3_,1);
  ReadUnlock(this);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return local_29;
}

