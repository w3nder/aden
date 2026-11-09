// CPledgeCrestSP CPledgeCrestDb::LoadPledgeCrest(unsigned int nPledgeCrestId) @ 0x456810 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledgeCrestSP CPledgeCrestDb::LoadPledgeCrest(unsigned int nPledgeCrestId) */

void __thiscall
CPledgeCrestDb::LoadPledgeCrest(CPledgeCrestDb *this,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined4 *puVar5;
  undefined1 auStack_1038 [4];
  undefined4 local_1034;
  undefined4 local_1030;
  undefined4 local_102c;
  undefined4 *local_1028;
  int iStack_1024;
  undefined1 local_1020 [1040];
  undefined1 local_c10 [3072];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5314;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_1038;
  puVar5 = (undefined4 *)0x0;
  local_1034 = 0;
  local_1028 = param_2;
  ExceptionList = &pvStack_c;
  if ((DAT_016937ec & 1) == 0) {
    DAT_016937ec = DAT_016937ec | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016937e8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051bc90;
  local_4 = 2;
  FUN_00428a80();
  local_4._0_1_ = 3;
  local_1030 = 0;
  local_102c = 0xffffffff;
  FUN_0042a720(&local_1030);
  DBConn::BindBinaryNullable(local_1020,local_c10,0xc00,&local_102c);
  cVar4 = FUN_0042aff0(local_1020,PTR_u_EXEC_lin_LoadPledgeCrest__d_0056ade0,param_3);
  if (cVar4 != '\0') {
    cVar4 = FUN_0042a140();
    if (cVar4 != '\0') {
      iStack_1024 = FUN_00455e50(0xc1c);
      local_4._0_1_ = 4;
      if (iStack_1024 != 0) {
        puVar5 = (undefined4 *)FUN_00455ed0(param_3,local_1030,local_c10);
      }
      local_4 = CONCAT31(local_4._1_3_,3);
      Insert(param_3,puVar5,0,0xffffffff);
      (**(code **)*puVar5)(".\\PledgeCrest.cpp",0x69,1,0);
      FUN_0041d7f0(param_2,param_3);
      local_1034 = 1;
      local_4 = 2;
      FUN_00428e00();
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      goto LAB_00456a0f;
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  local_1034 = 1;
  local_4 = 2;
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
LAB_00456a0f:
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

