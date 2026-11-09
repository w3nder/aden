// unsigned __stdcall WaitThread(void *) @ 0x4410f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* unsigned __stdcall WaitThread(void *) */

void WaitThread(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  DWORD DVar6;
  undefined4 *puVar7;
  HANDLE pvVar8;
  LPVOID pvVar9;
  DWORD DVar10;
  CIOObject *extraout_ECX;
  CIOObject *extraout_ECX_00;
  CIOObject *this;
  undefined4 uVar11;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_004f30bc;
  pvStack_c = ExceptionList;
  uVar11 = 0;
  ExceptionList = &pvStack_c;
  (**(code **)(DAT_008febac + 0x3c))();
  if (DAT_008feba0 == (HANDLE *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = DAT_008feba4 - (int)DAT_008feba0 >> 2;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  do {
    DVar6 = GetTickCount();
    uVar4 = DAT_008feedc & 1;
    *(DWORD *)(&DAT_008d4b38 + *(int *)(iVar1 + 8) * 4) = DVar6;
    if (uVar4 == 0) {
      DAT_008feedc = DAT_008feedc | 1;
      puStack_8 = (undefined1 *)0x0;
      if (DAT_008ce784 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)FUN_004d7434(0x10);
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          pvVar8 = CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                      L"CACHED_SHARED_GUARD");
          *puVar7 = pvVar8;
          pvVar9 = MapViewOfFile(pvVar8,2,0,0,0);
          puVar7[1] = pvVar9;
          puVar7[2] = (int)pvVar9 + 0x2ab9e4;
          puVar7[3] = 0;
        }
        DAT_008ce784 = puVar7;
      }
      _DAT_008feed8 = FUN_00401420(&PTR_DAT_00514d98);
    }
    iVar2 = *(int *)(iVar1 + 8);
    iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
    *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
    *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00514d98;
    puStack_8 = (undefined1 *)0x1;
    DVar6 = GetTickCount();
    DVar10 = GetTickCount();
    this = extraout_ECX;
    if (60000 < (int)(DVar6 - DAT_008febc0)) {
      if ((DAT_008feedc & 2) == 0) {
        DAT_008feedc = DAT_008feedc | 2;
        puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,2);
        if (DAT_008ce784 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)FUN_004d7434(0x10);
          if (puVar7 == (undefined4 *)0x0) {
            puVar7 = (undefined4 *)0x0;
          }
          else {
            pvVar8 = CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                        L"CACHED_SHARED_GUARD");
            *puVar7 = pvVar8;
            pvVar9 = MapViewOfFile(pvVar8,2,0,0,0);
            puVar7[1] = pvVar9;
            puVar7[2] = (int)pvVar9 + 0x2ab9e4;
            puVar7[3] = 0;
          }
          DAT_008ce784 = puVar7;
        }
        _DAT_008feed4 = FUN_00401420(L"!!! deadlock or super-lag detected !!!");
      }
      iVar2 = *(int *)(iVar1 + 8);
      iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
      *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
      *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
           L"!!! deadlock or super-lag detected !!!";
      puStack_8._0_1_ = 3;
      GetTickCount();
      DAT_008ea6e0 = DAT_008febc0;
      DAT_008ea6dc = 1;
      DAT_008ea6e4 = DVar6;
      FUN_00447150(&DAT_008ff138,2,L"!!! deadlock or super-lag detected!!!  (diff %d sec) ",
                   (DVar6 - DAT_008febc0) / 1000);
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      DAT_008ea6d5 = 1;
      puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
      this = extraout_ECX_00;
    }
    CIOObject::TimerDispatch(this,SUB41(uVar11,0));
    DVar6 = GetTickCount();
    if ((DVar10 + 10000) - DVar6 < 100) {
      DVar6 = GetTickCount();
      DVar6 = (DVar10 + 10000) - DVar6;
    }
    else {
      DVar6 = 100;
    }
    if (iVar5 == 0) {
      Sleep(DVar6);
    }
    else {
      if ((DAT_008feba0 == (HANDLE *)0x0) || (DAT_008feba4 - (int)DAT_008feba0 >> 2 == 0)) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (DAT_008feba0 == (HANDLE *)0x0) {
        DVar10 = 0;
      }
      else {
        DVar10 = DAT_008feba4 - (int)DAT_008feba0 >> 2;
      }
      DVar6 = WaitForMultipleObjects(DVar10,DAT_008feba0,0,DVar6);
      if ((DAT_008feba0 != (HANDLE *)0x0) && (DVar6 < (uint)(DAT_008feba4 - (int)DAT_008feba0 >> 2))
         ) {
        if ((DAT_008fee08 == 0) || ((uint)(DAT_008fee0c - DAT_008fee08 >> 2) <= DVar6)) {
          FUN_004d7275(0,0,0,0,0);
        }
        (**(code **)(**(int **)(DAT_008fee08 + DVar6 * 4) + 0x48))();
      }
    }
    if (DAT_008feaf4 != 0) {
      DAT_008ea6d5 = 1;
    }
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  } while( true );
}

