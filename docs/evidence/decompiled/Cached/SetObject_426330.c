// void SetObject(m_pObject) @ 0x426330 (Cached.exe)

/* WARNING: Removing unreachable block (ram,0x004263ca) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void SetObject(m_pObject) */

void __thiscall SetObject(MemoryObject *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  uint uVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0916;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_00572860 & 1) == 0) {
    DAT_00572860 = DAT_00572860 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(param_1);
    _DAT_0057285c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0050d6b0;
  uVar4 = (*(uint *)param_1 >> 3) % 0x3ff;
  local_4 = 1;
  if (0x3fe < uVar4) {
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_0050ace0,uVar4,*(uint *)param_1,0x3ff);
  }
  FUN_0045d000(0,0);
  if (*(undefined4 **)param_1 != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)param_1)("d:\\work\\cached\\ThreadSafeLibrary.h",0xe1,10,0);
  }
  *(int **)param_1 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xe3,10);
  }
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return;
}

