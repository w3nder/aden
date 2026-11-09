// unsigned __stdcall WaitThread(void *) @ 0x40abb0 (L2LogD.exe)

/* unsigned __stdcall WaitThread(void *) */

void WaitThread(void)

{
  int iVar1;
  CIOObject *pCVar2;
  DWORD DVar3;
  DWORD DVar4;
  CIOObject *this;
  CIOObject *extraout_ECX;
  undefined4 uVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0041ffe0;
  pvStack_c = ExceptionList;
  uVar5 = 0;
  ExceptionList = &pvStack_c;
  (**(code **)(DAT_01bd3d5c + 0x20))();
  if (DAT_01bd3d40 == (HANDLE *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_01bd3d44 - (int)DAT_01bd3d40 >> 2;
  }
  do {
    FUN_00403a70(&PTR_DAT_00425978);
    puStack_8 = (undefined1 *)0x0;
    pCVar2 = (CIOObject *)GetTickCount();
    DVar3 = GetTickCount();
    this = (CIOObject *)(DAT_01bd3d6c + 180000);
    if (this < pCVar2) {
      FUN_00403a70(L"!!! deadlock or super-lag detected !!!");
      puStack_8._0_1_ = 1;
      GetTickCount();
      FUN_0040d0d0(&DAT_01bd3e50,2,L"!!! deadlock or super-lag detected!!!  (diff %d sec) ",
                   (uint)((int)pCVar2 - DAT_01bd3d6c) / 1000);
      puStack_8 = (undefined1 *)((uint)puStack_8._1_3_ << 8);
      FUN_00403ac0();
      this = extraout_ECX;
    }
    CIOObject::TimerDispatch(this,SUB41(uVar5,0));
    DVar4 = GetTickCount();
    if ((DVar3 + 10000) - DVar4 < 100) {
      DVar4 = GetTickCount();
      DVar4 = (DVar3 + 10000) - DVar4;
    }
    else {
      DVar4 = 100;
    }
    if (iVar1 == 0) {
      Sleep(DVar4);
    }
    else {
      if (DAT_01bd3d40 == (HANDLE *)0x0) {
        DVar3 = 0;
      }
      else {
        DVar3 = DAT_01bd3d44 - (int)DAT_01bd3d40 >> 2;
      }
      DVar3 = WaitForMultipleObjects(DVar3,DAT_01bd3d40,0,DVar4);
      if ((DAT_01bd3d40 != (HANDLE *)0x0) && (DVar3 < (uint)(DAT_01bd3d44 - (int)DAT_01bd3d40 >> 2))
         ) {
        (**(code **)(**(int **)(DAT_01bd3d50 + DVar3 * 4) + 0x2c))();
      }
    }
    puStack_8 = (undefined1 *)0xffffffff;
    FUN_00403ac0();
  } while( true );
}

