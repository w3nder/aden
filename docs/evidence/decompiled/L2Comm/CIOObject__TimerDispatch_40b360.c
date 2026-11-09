// void CIOObject::TimerDispatch(bool bRootLoop) (exit) @ 0x40b360 (L2Comm.exe)

/* void CIOObject::TimerDispatch(bool bRootLoop) (exit) */

void __thiscall CIOObject::TimerDispatch(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  DWORD DVar7;
  int iVar8;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004316c8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004068c0(L"void CIOObject::TimerDispatch(bool bRootLoop)",
               L"void CIOObject::TimerDispatch(bool bRootLoop) (exit)",L".\\ioc.cpp",0xf6);
  local_4 = 0;
  DVar7 = GetTickCount();
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar3 + 8) * 0x14;
  iVar8 = FUN_004099d0();
  while (iVar8 != 0) {
    puVar4 = *(uint **)(&DAT_010ffc2c + iVar1);
    puVar2 = *(uint **)(&DAT_010ffc30 + iVar1);
    if (puVar2 < puVar4) {
      FUN_0041f9f9(0,0,0,0,0);
      puVar2 = *(uint **)(&DAT_010ffc30 + iVar1);
    }
    if (puVar2 <= puVar4) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    if (DVar7 < *puVar4) break;
    uVar5 = puVar4[2];
    piVar6 = (int *)puVar4[1];
    FUN_0040b190();
    InterlockedDecrement((LONG *)&DAT_010ffb40);
    if (*(int *)(iVar3 + 8) == 0x21) {
      (**(code **)(*piVar6 + 0x44))(uVar5);
    }
    else {
      (**(code **)(*piVar6 + 0x4c))(1,uVar5,0);
    }
    iVar8 = FUN_004099d0();
  }
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = pvStack_c;
  return;
}

