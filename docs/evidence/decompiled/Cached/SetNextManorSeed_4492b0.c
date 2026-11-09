// void SetNextManorSeed(CSocket* pSocket, const unsigned char* packet) @ 0x4492b0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void SetNextManorSeed(CSocket* pSocket, const unsigned char* packet) */

void __thiscall SetNextManorSeed(MemoryObject *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  wchar_t *pwVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_44c [4];
  uint local_448;
  uint local_444;
  undefined4 local_440;
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3d24;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_44c;
  ExceptionList = &local_c;
  if ((DAT_009003bc & 1) == 0) {
    DAT_009003bc = DAT_009003bc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_009003b8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00517990;
  local_4 = 1;
  local_444 = 0;
  local_424 = 0;
  local_448 = 0;
  local_428 = 0;
  local_42c = 0;
  local_434 = 0;
  local_440 = 0;
  local_438 = 0;
  local_43c = 0;
  local_430 = 0;
  uVar4 = Disassemble(param_3,&DAT_00506ab0,&local_444,&local_424);
  uVar6 = *(uint *)(param_1 + 0x38);
  if (local_444 == uVar6) {
    Disassemble(uVar4,"dddddddd",&local_448,&local_428,&local_42c,&local_434,&local_440,&local_438,
                &local_43c,&local_430);
    if (local_448 < 0x29) {
      *(undefined4 *)(param_1 + local_448 * 0x1c + 0x67c) = local_428;
      *(undefined4 *)(param_1 + local_448 * 0x1c + 0x680) = local_42c;
      *(undefined4 *)(param_1 + local_448 * 0x1c + 0x684) = local_434;
      *(undefined4 *)(param_1 + local_448 * 0x1c + 0x688) = local_440;
      *(undefined4 *)(param_1 + local_448 * 0x1c + 0x68c) = local_43c;
      *(undefined4 *)(param_1 + (local_448 + 0x3c) * 0x1c) = local_438;
      *(undefined4 *)(param_1 + local_448 * 0x1c + 0x694) = local_430;
      FUN_00428a80();
      local_4._0_1_ = 2;
      FUN_0042aff0(local_420,PTR_PTR_0056ad18,local_444,local_448,
                   *(undefined4 *)(param_1 + local_448 * 0x1c + 0x67c),
                   *(undefined4 *)(param_1 + local_448 * 0x1c + 0x680),
                   *(undefined4 *)(param_1 + local_448 * 0x1c + 0x684),
                   *(undefined4 *)(param_1 + local_448 * 0x1c + 0x688),
                   *(undefined4 *)(param_1 + local_448 * 0x1c + 0x68c),
                   *(undefined4 *)(param_1 + (local_448 + 0x3c) * 0x1c),
                   *(undefined4 *)(param_1 + local_448 * 0x1c + 0x694));
      local_4 = CONCAT31(local_4._1_3_,1);
      FUN_00428e00();
      *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
      goto LAB_00449564;
    }
    uVar6 = *(uint *)(param_1 + 0x38);
    uVar4 = 0x179;
    pwVar5 = L"[%S][%d]Manor index is over limit. [%d]-[%d]";
    uVar7 = local_448;
  }
  else {
    uVar4 = 0x171;
    pwVar5 = L"[%S][%d]Manor id is mismatch. [%d]-[%d]";
    uVar7 = local_444;
  }
  FUN_00447150(&DAT_008ff138,2,pwVar5,".\\ManorDb.cpp",uVar4,uVar6,uVar7);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
LAB_00449564:
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

