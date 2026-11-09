// void Insert(int id, T* p, char *caller = NULL, int line = -1) @ 0x4ad2b0 (Cached.exe)

/* WARNING: Removing unreachable block (ram,0x004ad39c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void Insert(int id, T* p, char *caller = NULL, int line = -1) */

void __thiscall
Insert(MemoryObject *param_1,uint param_2,int *param_3,char *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uStack_1c;
  int *local_18;
  undefined1 auStack_14 [8];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc416;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9597c & 1) == 0) {
    DAT_01e9597c = DAT_01e9597c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(param_1);
    _DAT_01e95978 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar2) * 4) = &PTR_DAT_00515a48;
  iVar5 = (int)((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f)) % 0x3fff;
  local_4 = 1;
  FUN_0045d000(0,0);
  local_18 = *(int **)(param_1 + iVar5 * 0xc + 4);
  piVar6 = local_18;
  if (*(char *)(local_18[1] + 0x15) == '\0') {
    piVar3 = (int *)local_18[1];
    do {
      if (piVar3[3] < (int)param_2) {
        piVar4 = (int *)piVar3[2];
      }
      else {
        piVar4 = (int *)*piVar3;
        piVar6 = piVar3;
      }
      piVar3 = piVar4;
    } while (*(char *)((int)piVar4 + 0x15) == '\0');
  }
  if (piVar6 != local_18) {
    if (piVar6 == *(int **)(param_1 + iVar5 * 0xc + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (piVar6[3] <= (int)param_2) goto LAB_004ad418;
  }
  if (param_4 == (char *)0x0) {
    param_4 = "d:\\work\\cached\\ThreadSafeLibrary.h";
    param_5 = 0x21b;
  }
  (**(code **)(*param_3 + 4))(param_4,param_5,7);
  uStack_1c = param_2;
  local_18 = param_3;
  FUN_004266f0(auStack_14,param_1 + iVar5 * 0xc,piVar6,&uStack_1c);
LAB_004ad418:
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return;
}

