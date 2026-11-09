// void IOThread_common(void *arglist) @ 0x441450 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void IOThread_common(void *arglist) */

void IOThread_common(void *arglist)

{
  int iVar1;
  UINT UVar2;
  int iVar3;
  undefined4 uVar4;
  DWORD DVar5;
  __time32_t _Var6;
  DWORD DVar7;
  undefined4 *puVar8;
  HANDLE hFileMappingObject;
  LPVOID pvVar9;
  uint uVar10;
  int iVar11;
  BOOL BVar12;
  CIOObject *this;
  code *pcVar13;
  undefined4 unaff_EDI;
  int *local_18;
  LPOVERLAPPED local_14;
  DWORD local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f30e6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  UVar2 = GetPrivateProfileIntW
                    (L"Setting",(LPCWSTR)&PTR_LAB_004f0046_3_00514e30,40000,
                     (LPCWSTR)&PTR_DAT_0050ce10);
  iVar3 = FUN_004d7434(0x18);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_0043dbc0();
    uVar4 = FUN_00421f70((int)UVar2 / iVar3);
  }
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  (&DAT_008feb08)[*(int *)(iVar3 + 8)] = uVar4;
  DVar5 = GetTickCount();
  if ((int)arglist < 8) {
    arglist = DAT_008feae4;
  }
  else {
    arglist = DAT_008feaec;
  }
  _Var6 = FID_conflict___time32((__time32_t *)0x0);
  FUN_004da49e(_Var6);
  do {
    pcVar13 = GetTickCount_exref;
    DVar7 = GetTickCount();
    uVar10 = DAT_008feee4 & 1;
    *(DWORD *)(&DAT_008d4b38 + *(int *)(iVar3 + 8) * 4) = DVar7;
    if (uVar10 == 0) {
      DAT_008feee4 = DAT_008feee4 | 1;
      local_4 = 0;
      if (DAT_008ce784 == (undefined4 *)0x0) {
        puVar8 = (undefined4 *)FUN_004d7434(0x10);
        if (puVar8 == (undefined4 *)0x0) {
          puVar8 = (undefined4 *)0x0;
        }
        else {
          hFileMappingObject =
               CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                  L"CACHED_SHARED_GUARD");
          *puVar8 = hFileMappingObject;
          pvVar9 = MapViewOfFile(hFileMappingObject,2,0,0,0);
          puVar8[1] = pvVar9;
          puVar8[2] = (int)pvVar9 + 0x2ab9e4;
          puVar8[3] = 0;
        }
        DAT_008ce784 = puVar8;
      }
      _DAT_008feee0 = FUN_00401420(&PTR_DAT_00514de8);
      pcVar13 = GetTickCount_exref;
    }
    iVar11 = *(int *)(iVar3 + 8);
    iVar1 = *(int *)(&DAT_008ea678 + iVar11 * 4);
    *(int *)(&DAT_008ea678 + iVar11 * 4) = iVar1 + 1;
    *(undefined ***)(&DAT_008d4db0 + (iVar11 * 1000 + iVar1) * 4) = &PTR_DAT_00514de8;
    local_4 = 1;
    local_18 = (int *)0x0;
    uVar10 = (*pcVar13)();
    if (DVar5 < uVar10) {
      CIOObject::TimerDispatch(this,SUB41(unaff_EDI,0));
      iVar11 = (*pcVar13)();
      DVar5 = iVar11 + 0x32;
      DVar7 = 0x32;
    }
    else {
      DVar7 = DVar5 - uVar10;
    }
    InterlockedIncrement((LONG *)&DAT_008feb04);
    BVar12 = GetQueuedCompletionStatus(arglist,&local_10,(PULONG_PTR)&local_18,&local_14,DVar7);
    InterlockedDecrement((LONG *)&DAT_008feb04);
    if (((BVar12 == 0) && (local_14 == (LPOVERLAPPED)0x0)) && (local_18 == (int *)0x0)) {
      *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) + -1;
    }
    else {
      (**(code **)(*local_18 + 0x4c))(BVar12,local_10,local_14);
      *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) + -1;
    }
  } while( true );
}

