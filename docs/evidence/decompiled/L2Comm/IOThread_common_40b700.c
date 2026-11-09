// void IOThread_common(void *arglist) (exit) @ 0x40b700 (L2Comm.exe)

/* void IOThread_common(void *arglist) (exit) */

void IOThread_common(HANDLE param_1)

{
  uint uVar1;
  UINT UVar2;
  int iVar3;
  undefined4 uVar4;
  DWORD DVar5;
  __time32_t _Var6;
  DWORD DVar7;
  BOOL BVar8;
  int *local_20 [2];
  int local_18;
  LPOVERLAPPED local_14;
  DWORD local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431708;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  UVar2 = GetPrivateProfileIntW
                    (L"Setting",(LPCWSTR)&PTR_DAT_004388e0,40000,(LPCWSTR)&PTR_DAT_004337f4);
  iVar3 = FUN_0041e62a(0x18);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_00408240();
    uVar4 = FUN_00409360((int)UVar2 / iVar3);
  }
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  (&DAT_010ffab8)[*(int *)(iVar3 + 8)] = uVar4;
  local_18 = iVar3;
  DVar5 = GetTickCount();
  if ((int)param_1 < 8) {
    param_1 = DAT_010ffa98;
  }
  else if ((int)param_1 < 0x14) {
    param_1 = DAT_010ffa94;
  }
  else {
    param_1 = DAT_010ffa90;
  }
  _Var6 = FID_conflict___time32((__time32_t *)0x0);
  FUN_00420b10(_Var6);
  do {
    iVar3 = *(int *)(iVar3 + 8);
    uVar1 = (&DAT_010eb968)[iVar3];
    (&DAT_010eb968)[iVar3] = uVar1 + 1;
    *(undefined4 *)(&DAT_00986bdc + (uVar1 % 1000 + iVar3 * 1000) * 0xe0) = 0xffffffff;
    DVar7 = GetTickCount();
    iVar3 = local_18;
    *(DWORD *)(&DAT_010ca1f0 + *(int *)(local_18 + 8) * 4) = DVar7;
    FUN_004068c0(&PTR_DAT_00438840,&PTR_DAT_00438888,L".\\ioc.cpp",0x212);
    local_4 = 0;
    local_20[0] = (int *)0x0;
    DVar7 = GetTickCount();
    if (DVar5 < DVar7) {
      CIOObject::TimerDispatch();
      DVar5 = GetTickCount();
      DVar5 = DVar5 + 0x32;
      DVar7 = 0x32;
    }
    else {
      DVar7 = DVar5 - DVar7;
    }
    InterlockedIncrement((LONG *)&DAT_010ffab4);
    BVar8 = GetQueuedCompletionStatus(param_1,&local_10,(PULONG_PTR)local_20,&local_14,DVar7);
    InterlockedDecrement((LONG *)&DAT_010ffab4);
    if (((BVar8 != 0) || (local_14 != (LPOVERLAPPED)0x0)) || (local_20[0] != (int *)0x0)) {
      (**(code **)(*local_20[0] + 0x4c))(BVar8,local_10,local_14);
    }
    local_4 = 0xffffffff;
    FUN_004069b0();
  } while( true );
}

