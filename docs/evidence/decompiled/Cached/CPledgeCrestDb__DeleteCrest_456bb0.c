// bool CPledgeCrestDb::DeleteCrest(unsigned int nPledgeCrestId) @ 0x456bb0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPledgeCrestDb::DeleteCrest(unsigned int nPledgeCrestId) */

bool __thiscall CPledgeCrestDb::DeleteCrest(CPledgeCrestDb *this,uint nPledgeCrestId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  undefined1 auStack_42c [4];
  undefined4 *local_428;
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f539f;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_42c;
  ExceptionList = &pvStack_c;
  if ((DAT_016937fc & 1) == 0) {
    DAT_016937fc = DAT_016937fc | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016937f8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051bdc0;
  local_4 = 1;
  GetPledgeCrest((CPledgeCrestDb *)&DAT_01693814,&local_428,nPledgeCrestId);
  local_4._0_1_ = 2;
  if (local_428 != (undefined4 *)0x0) {
    DeleteObject(nPledgeCrestId,(char *)0x0,-1);
    FUN_00428a80();
    local_4._0_1_ = 3;
    FUN_0042aff0(local_420,PTR_u_EXEC_lin_DelPledgeCrest__d_0056adec,nPledgeCrestId);
    local_4._0_1_ = 2;
    FUN_00428e00();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_428 != (undefined4 *)0x0) {
    (**(code **)*local_428)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_424,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}

