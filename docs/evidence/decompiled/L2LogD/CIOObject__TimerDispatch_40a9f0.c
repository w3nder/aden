// void CIOObject::TimerDispatch(bool bRootLoop) @ 0x40a9f0 (L2LogD.exe)

/* void CIOObject::TimerDispatch(bool bRootLoop) */

void __thiscall CIOObject::TimerDispatch(CIOObject *this,bool bRootLoop)

{
  uint *puVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  DWORD DVar12;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004200b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00403a70(&PTR_DAT_00425858);
  local_4 = 0;
  DVar12 = GetTickCount();
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar4 + 8) * 0x14;
  while (puVar5 = *(uint **)(&DAT_01bd3c3c + iVar2), puVar5 != (uint *)0x0) {
    iVar6 = *(int *)(&DAT_01bd3c40 + iVar2);
    if (((iVar6 - (int)puVar5) / 0xc == 0) || (DVar12 < *puVar5)) break;
    uVar3 = (&DAT_01bd3c48)[iVar2];
    uVar7 = puVar5[2];
    piVar8 = (int *)puVar5[1];
    if (1 < (iVar6 - (int)puVar5) / 0xc) {
      puVar1 = (uint *)(iVar6 + -0xc);
      uVar9 = *puVar1;
      uVar10 = *(undefined4 *)(iVar6 + -8);
      uVar11 = *(undefined4 *)(iVar6 + -4);
      *puVar1 = *puVar5;
      *(uint *)(iVar6 + -8) = puVar5[1];
      *(uint *)(iVar6 + -4) = puVar5[2];
      FUN_0040a6d0(puVar5,0,((int)puVar1 - (int)puVar5) / 0xc,uVar9,uVar10,uVar11,uVar3);
    }
    if (*(int *)(&DAT_01bd3c3c + iVar2) != 0) {
      if ((*(int *)(&DAT_01bd3c40 + iVar2) - *(int *)(&DAT_01bd3c3c + iVar2)) / 0xc != 0) {
        *(int *)(&DAT_01bd3c40 + iVar2) = *(int *)(&DAT_01bd3c40 + iVar2) + -0xc;
      }
    }
    InterlockedDecrement((LONG *)&DAT_01bd3c0c);
    if (*(int *)(iVar4 + 8) == 0xc) {
      (**(code **)(*piVar8 + 0x28))(uVar7);
    }
    else {
      (**(code **)(*piVar8 + 0x30))(1,uVar7,0);
    }
  }
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = pvStack_c;
  return;
}

