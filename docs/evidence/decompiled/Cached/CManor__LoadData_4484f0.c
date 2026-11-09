// bool CManor::LoadData() @ 0x4484f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CManor::LoadData() */

bool __thiscall CManor::LoadData(CManor *this)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  int iVar5;
  undefined1 auStack_450 [4];
  int local_44c;
  undefined4 local_448;
  undefined4 local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3c24;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_450;
  ExceptionList = &local_c;
  if ((DAT_0090038c & 1) == 0) {
    DAT_0090038c = DAT_0090038c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_00900388 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar2) * 4) = &PTR_DAT_005175f0;
  local_4 = 1;
  if (-1 < *(int *)(this + 0xc1c)) {
    local_44c = 0;
    local_434 = 0;
    local_438 = 0;
    local_43c = 0;
    local_430 = 0;
    local_444 = 0;
    local_448 = 0;
    local_440 = 0;
    FUN_00428a80();
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_0042a720(&local_44c);
    FUN_0042a720(&local_434);
    FUN_0042a720(&local_438);
    FUN_0042a720(&local_43c);
    FUN_0042a720(&local_430);
    FUN_0042a720(&local_448);
    FUN_0042a720(&local_444);
    FUN_0042a720(&local_440);
    cVar3 = FUN_0042aff0(local_420,PTR_u_exec_lin_LoadManorSeed_N__d_0056ad08,
                         *(undefined4 *)(this + 0x38));
    if (cVar3 == '\0') {
      FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot load manor data_n, [%d]",".\\ManorDb.cpp",0x60,
                   *(undefined4 *)(this + 0x38));
    }
    else {
      cVar3 = FUN_0042a140();
      while (cVar3 != '\0') {
        *(undefined4 *)(this + local_44c * 0x1c + 0x67c) = local_434;
        *(undefined4 *)(this + local_44c * 0x1c + 0x680) = local_438;
        *(undefined4 *)(this + local_44c * 0x1c + 0x684) = local_43c;
        *(undefined4 *)(this + local_44c * 0x1c + 0x688) = local_430;
        *(undefined4 *)(this + local_44c * 0x1c + 0x68c) = local_448;
        *(undefined4 *)(this + (local_44c + 0x3c) * 0x1c) = local_444;
        *(undefined4 *)(this + local_44c * 0x1c + 0x694) = local_440;
        cVar3 = FUN_0042a140();
      }
    }
    FUN_0042aa20();
    uStack_42c = 0;
    uStack_424 = 0;
    uStack_428 = 0;
    FUN_0042a720(&local_44c);
    FUN_0042a720(&local_434);
    FUN_0042a720(&local_438);
    FUN_0042a720(&local_43c);
    FUN_0042a720(&uStack_42c);
    FUN_0042a720(&local_430);
    FUN_0042a720(&local_444);
    FUN_0042a720(&local_448);
    FUN_0042a720(&uStack_424);
    FUN_0042a720(&local_440);
    FUN_0042a720(&uStack_428);
    cVar3 = FUN_0042aff0(local_420,PTR_u_exec_lin_LoadManorSeed__d_0056ad04,
                         *(undefined4 *)(this + 0x38));
    if (cVar3 != '\0') {
      cVar3 = FUN_0042a140();
      while (cVar3 != '\0') {
        *(undefined4 *)(this + local_44c * 0x28 + 0x3c) = local_434;
        *(undefined4 *)(this + local_44c * 0x28 + 0x40) = local_438;
        *(undefined4 *)(this + local_44c * 0x28 + 0x44) = local_43c;
        *(undefined4 *)(this + local_44c * 0x28 + 0x48) = uStack_42c;
        *(undefined4 *)(this + local_44c * 0x28 + 0x4c) = local_430;
        *(undefined4 *)(this + (local_44c * 5 + 10) * 8) = local_448;
        *(undefined4 *)(this + local_44c * 0x28 + 0x54) = uStack_424;
        *(undefined4 *)(this + local_44c * 0x28 + 0x58) = local_444;
        *(undefined4 *)(this + local_44c * 0x28 + 0x5c) = local_440;
        *(undefined4 *)(this + local_44c * 0x28 + 0x60) = uStack_428;
        cVar3 = FUN_0042a140();
      }
      local_4._1_3_ = (undefined3)((uint)local_4 >> 8);
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      goto LAB_0044893b;
    }
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot load manor data, [%d]",".\\ManorDb.cpp",0x86,
                 *(undefined4 *)(this + 0x38));
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    iVar5 = *(int *)(iVar1 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar5 * 4) = *(int *)(&DAT_008ea678 + iVar5 * 4) + -1;
LAB_0044893b:
  ExceptionList = local_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}

