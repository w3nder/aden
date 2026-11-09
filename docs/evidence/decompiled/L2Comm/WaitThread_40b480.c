// unsigned __stdcall WaitThread(void *) (exit) @ 0x40b480 (L2Comm.exe)

/* unsigned __stdcall WaitThread(void *) (exit) */

void WaitThread(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  DWORD DVar4;
  DWORD DVar5;
  DWORD DVar6;
  uint uVar7;
  undefined *puVar8;
  undefined4 uVar9;
  wchar_t *pwVar10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_004316f0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(DAT_010ffb8c + 0x3c))(0);
  if (DAT_010ffb80 == (HANDLE *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DAT_010ffb84 - (int)DAT_010ffb80 >> 2;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  do {
    iVar2 = *(int *)(iVar1 + 8);
    uVar7 = (&DAT_010eb968)[iVar2];
    (&DAT_010eb968)[iVar2] = uVar7 + 1;
    *(undefined4 *)(&DAT_00986bdc + (uVar7 % 1000 + iVar2 * 1000) * 0xe0) = 0xffffffff;
    DVar4 = GetTickCount();
    *(DWORD *)(&DAT_010ca1f0 + *(int *)(iVar1 + 8) * 4) = DVar4;
    FUN_004068c0(&PTR_DAT_00438790,&PTR_DAT_004387e0,L".\\ioc.cpp",0x193);
    puStack_8 = (undefined1 *)0x0;
    DVar4 = GetTickCount();
    DVar5 = GetTickCount();
    if (60000 < (int)(DVar4 - DAT_010ffba0)) {
      FUN_004068c0(L"!!! deadlock or super-lag detected !!!",
                   L"!!! deadlock or super-lag detected !!! (exit)",L".\\ioc.cpp",0x1a9);
      puStack_8._0_1_ = 1;
      DVar6 = GetTickCount();
      FUN_00407150(L"Tick Count = %d",DVar6);
      DAT_010eb9fc = DAT_010ffba0;
      uVar7 = (DVar4 - DAT_010ffba0) / 1000;
      pwVar10 = L"!!! deadlock or super-lag detected!!!  (diff %d sec) ";
      uVar9 = 2;
      puVar8 = &DAT_01100938;
      DAT_010eb9f7 = 1;
      DAT_010eba00 = DVar4;
      CLog::Add();
      FUN_00407150(L"CRASH!!!",puVar8,uVar9,pwVar10,uVar7);
      DAT_010eb9f4 = 1;
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      FUN_004069b0();
    }
    CIOObject::TimerDispatch();
    DVar4 = GetTickCount();
    if ((DVar5 + 10000) - DVar4 < 100) {
      DVar4 = GetTickCount();
      DVar4 = (DVar5 + 10000) - DVar4;
    }
    else {
      DVar4 = 100;
    }
    if (iVar3 == 0) {
      Sleep(DVar4);
    }
    else {
      if ((DAT_010ffb80 == (HANDLE *)0x0) || (DAT_010ffb84 - (int)DAT_010ffb80 >> 2 == 0)) {
        FUN_0041f9f9(0,0,0,0,0);
      }
      if (DAT_010ffb80 == (HANDLE *)0x0) {
        DVar5 = 0;
      }
      else {
        DVar5 = DAT_010ffb84 - (int)DAT_010ffb80 >> 2;
      }
      DVar4 = WaitForMultipleObjects(DVar5,DAT_010ffb80,0,DVar4);
      if ((DAT_010ffb80 != (HANDLE *)0x0) && (DVar4 < (uint)(DAT_010ffb84 - (int)DAT_010ffb80 >> 2))
         ) {
        if ((DAT_010ffed8 == 0) || ((uint)(DAT_010ffedc - DAT_010ffed8 >> 2) <= DVar4)) {
          FUN_0041f9f9(0,0,0,0,0);
        }
        (**(code **)(**(int **)(DAT_010ffed8 + DVar4 * 4) + 0x48))();
      }
    }
    if (DAT_010ffaa4 != 0) {
      FUN_00407150(L"CRASH!!!");
      DAT_010eb9f4 = 1;
    }
    puStack_8 = (undefined1 *)0xffffffff;
    FUN_004069b0();
  } while( true );
}

