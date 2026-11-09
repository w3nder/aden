// CSPointer<T> GetObjct() @ 0x4264c0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSPointer<T> GetObjct() */

int * __thiscall GetObjct(MemoryObject *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_EAX;
  uint uVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f094f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_00572868 & 1) == 0) {
    DAT_00572868 = DAT_00572868 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(param_1);
    _DAT_00572864 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CSPointer<T> GetObjct()";
  uVar5 = (*(uint *)param_1 >> 3) % 0x3ff;
  *param_2 = 0;
  param_2[1] = 0;
  local_4 = 0;
  if ((int)uVar5 < 0) {
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_0050ad40,uVar5,*(undefined4 *)param_1);
  }
  else if (0x3fe < uVar5) {
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_0050ace0,uVar5,*(undefined4 *)param_1,0x3ff);
  }
  FUN_0045cf70(0,0);
  piVar4 = *(int **)param_1;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)*param_2)("d:\\work\\cached\\ThreadSafeLibrary.h",0x56,param_2[1],0);
  }
  *param_2 = (int)piVar4;
  param_2[1] = 10;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,10);
  }
  FUN_0045d1d0();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return param_2;
}

