// void Insert(int id, T* p, char *caller = NULL, int line = -1) @ 0x449e50 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void Insert(int id, T* p, char *caller = NULL, int line = -1) */

void __thiscall
Insert(MemoryObject *param_1,int param_2,int *param_3,char *param_4,undefined4 param_5)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_EAX;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iStack_1c;
  int *piStack_18;
  undefined1 auStack_14 [8];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3e66;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_00900404 & 1) == 0) {
    DAT_00900404 = DAT_00900404 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(param_1);
    _DAT_00900400 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) = &PTR_DAT_00515a48;
  local_4 = 1;
  FUN_0045d000(0,0);
  puVar7 = (undefined4 *)(*(undefined4 **)(param_1 + 4))[1];
  cVar1 = *(char *)((int)puVar7 + 0x15);
  puVar5 = *(undefined4 **)(param_1 + 4);
  while (cVar1 == '\0') {
    if ((int)puVar7[3] < param_2) {
      puVar6 = (undefined4 *)puVar7[2];
      puVar7 = puVar5;
    }
    else {
      puVar6 = (undefined4 *)*puVar7;
    }
    puVar5 = puVar7;
    puVar7 = puVar6;
    cVar1 = *(char *)((int)puVar6 + 0x15);
  }
  if ((puVar5 == *(undefined4 **)(param_1 + 4)) || (param_2 < (int)puVar5[3])) {
    if (param_4 == (char *)0x0) {
      param_4 = "d:\\work\\cached\\ThreadSafeLibrary.h";
      param_5 = 0x21b;
    }
    (**(code **)(*param_3 + 4))(param_4,param_5,7);
    iStack_1c = param_2;
    piStack_18 = param_3;
    FUN_004266f0(auStack_14,param_1,puVar5,&iStack_1c);
  }
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return;
}

