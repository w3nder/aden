// void CIOObject::TimerDispatch(bool bRootLoop) @ 0x440fa0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CIOObject::TimerDispatch(bool bRootLoop) */

void __thiscall CIOObject::TimerDispatch(CIOObject *this,bool bRootLoop)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 extraout_EAX;
  DWORD DVar7;
  int iVar8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3086;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008feed0 & 1) == 0) {
    DAT_008feed0 = DAT_008feed0 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008feecc = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar8 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar8 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar8) * 4) = &PTR_DAT_00514c78;
  local_4 = 1;
  DVar7 = GetTickCount();
  iVar3 = *(int *)(iVar2 + 8) * 0x14;
  iVar8 = FUN_0043e3d0();
  while (iVar8 != 0) {
    puVar4 = *(uint **)(&DAT_008fec4c + iVar3);
    puVar1 = *(uint **)(&DAT_008fec50 + iVar3);
    if (puVar1 < puVar4) {
      FUN_004d7275(0,0,0,0,0);
      puVar1 = *(uint **)(&DAT_008fec50 + iVar3);
    }
    if (puVar1 <= puVar4) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (DVar7 < *puVar4) break;
    uVar5 = puVar4[2];
    piVar6 = (int *)puVar4[1];
    FUN_00440f20();
    InterlockedDecrement((LONG *)&DAT_008feb60);
    if (*(int *)(iVar2 + 8) == 0x15) {
      (**(code **)(*piVar6 + 0x44))(uVar5);
    }
    else {
      (**(code **)(*piVar6 + 0x4c))(1,uVar5,0);
    }
    iVar8 = FUN_0043e3d0();
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

