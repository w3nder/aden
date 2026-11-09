// void IOThread_common(void *arglist) @ 0x40ad20 (L2LogD.exe)

/* void IOThread_common(void *arglist) */

void IOThread_common(void *arglist)

{
  HANDLE CompletionPort;
  UINT UVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  DWORD DVar5;
  __time32_t _Var6;
  DWORD DVar7;
  BOOL BVar8;
  CIOObject *this;
  undefined4 unaff_EDI;
  int *local_1c [2];
  LPOVERLAPPED local_14;
  DWORD local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0041fff8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  UVar1 = GetPrivateProfileIntW(L"Setting",(LPCWSTR)&PTR_DAT_00425a10,20000,L".\\l2server.ini");
  pvVar2 = operator_new(0x18);
  if (pvVar2 == (void *)0x0) {
    uVar4 = 0;
  }
  else {
    iVar3 = FUN_004086b0();
    uVar4 = FUN_00409160((int)UVar1 / iVar3);
  }
  (&DAT_01bd3bd4)[*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8)] = uVar4;
  DVar5 = GetTickCount();
  CompletionPort = DAT_01bd3bc8;
  _Var6 = FID_conflict___time32((__time32_t *)0x0);
  FUN_00414079(_Var6);
  do {
    FUN_00403a70(&PTR_DAT_004259c8);
    local_4 = 0;
    local_1c[0] = (int *)0x0;
    DVar7 = GetTickCount();
    if (DVar5 < DVar7) {
      CIOObject::TimerDispatch(this,SUB41(unaff_EDI,0));
      DVar5 = GetTickCount();
      DVar5 = DVar5 + 0x32;
      DVar7 = 0x32;
    }
    else {
      DVar7 = DVar5 - DVar7;
    }
    InterlockedIncrement((LONG *)&DAT_01bd3c08);
    BVar8 = GetQueuedCompletionStatus(CompletionPort,&local_10,(PULONG_PTR)local_1c,&local_14,DVar7)
    ;
    InterlockedDecrement((LONG *)&DAT_01bd3c08);
    if (((BVar8 != 0) || (local_14 != (LPOVERLAPPED)0x0)) || (local_1c[0] != (int *)0x0)) {
      (**(code **)(*local_1c[0] + 0x30))(BVar8,local_10,local_14);
    }
    local_4 = 0xffffffff;
    FUN_00403ac0();
  } while( true );
}

