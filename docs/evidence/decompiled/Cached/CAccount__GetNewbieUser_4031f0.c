// CUserSP CAccount::GetNewbieUser(int maxNewbieLevelLimit) @ 0x4031f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserSP CAccount::GetNewbieUser(int maxNewbieLevelLimit) */

undefined4 * __thiscall CAccount::GetNewbieUser(CAccount *this,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  int iVar5;
  undefined4 extraout_EAX_00;
  undefined4 *puVar6;
  HANDLE hFileMappingObject;
  LPVOID pvVar7;
  int iVar8;
  MemoryObject *this_00;
  int *piVar9;
  int local_3c;
  void *local_34;
  int local_30;
  int *local_2c;
  void *local_c;
  undefined4 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = (undefined4 *)&LAB_004edff3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00570824 & 1) == 0) {
    DAT_00570824 = DAT_00570824 | 1;
    local_4 = 1;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_00570820 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar5 * 1000 + iVar2) * 4) =
       L"CUserSP CAccount::GetNewbieUser(int maxNewbieLevelLimit)";
  local_4 = 2;
  ReadLock(this);
  iVar5 = FUN_00401310();
  if (iVar5 == 0) {
    ReadUnlock((CAccount *)this_00);
    *param_2 = 0;
    param_2[1] = 0;
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return param_2;
  }
  local_34 = (void *)0x0;
  local_2c = (int *)0x0;
  bVar4 = true;
  if ((DAT_00570824 & 2) == 0) {
    DAT_00570824 = DAT_00570824 | 2;
    local_4 = CONCAT31(local_4._1_3_,3);
    MemoryObject::CastItem(this_00);
    _DAT_0057081c = extraout_EAX_00;
  }
  iVar2 = *(int *)(iVar1 + 8);
  iVar8 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar8) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_4._0_1_ = 4;
  local_30 = 0;
  piVar9 = (int *)0x0;
  if (0 < *(int *)(iVar5 + 0x2c)) {
    local_3c = iVar5;
    do {
      FUN_0045cf70(0,0);
      iVar2 = **(int **)(local_3c + 4);
      while( true ) {
        iVar8 = *(int *)(local_3c + 4);
        if (local_3c == 0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (iVar2 == iVar8) break;
        if (local_3c == 0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar2 == *(int *)(local_3c + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar2 == *(int *)(local_3c + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        piVar9 = *(int **)(iVar2 + 0x10);
        if ((DAT_00570824 & 4) == 0) {
          DAT_00570824 = DAT_00570824 | 4;
          local_4._0_1_ = 5;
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
          _DAT_00570818 = FUN_00401420(L"in_code");
        }
        iVar8 = *(int *)(iVar1 + 8);
        iVar3 = *(int *)(&DAT_008ea678 + iVar8 * 4);
        *(int *)(&DAT_008ea678 + iVar8 * 4) = iVar3 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar8 * 1000 + iVar3) * 4) = L"in_code";
        local_4 = CONCAT31(local_4._1_3_,6);
        iVar8 = FUN_004a0b40();
        if (iVar8 < param_3) {
          iVar8 = FUN_004a0b40();
          if ((int)local_34 < iVar8) {
            local_34 = (void *)FUN_004a0b40();
            local_2c = piVar9;
          }
        }
        else {
          bVar4 = false;
        }
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        local_4._0_1_ = 4;
        FUN_004632b0();
      }
      FUN_0045d1d0();
      local_3c = local_3c + 0xc;
      local_30 = local_30 + 1;
    } while (local_30 < *(int *)(iVar5 + 0x2c));
    piVar9 = local_2c;
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  local_4._0_1_ = 2;
  ReadUnlock(this);
  if ((bVar4) && (piVar9 != (int *)0x0)) {
    local_4 = CONCAT31(local_4._1_3_,7);
    (**(code **)(*piVar9 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,0x1a);
    puVar6 = puStack_8;
    *puStack_8 = piVar9;
    puStack_8[1] = 0x1a;
    (**(code **)(*piVar9 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,0x1a);
    (**(code **)*piVar9)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,0x1a,0);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_34;
    return puVar6;
  }
  *param_2 = 0;
  param_2[1] = 0;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return param_2;
}

