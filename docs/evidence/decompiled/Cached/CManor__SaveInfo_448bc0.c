// bool CManor::SaveInfo() @ 0x448bc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CManor::SaveInfo() */

bool __thiscall CManor::SaveInfo(CManor *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3c84;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_0090039c & 1) == 0) {
    DAT_0090039c = DAT_0090039c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_00900398 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00517704;
  local_4 = 1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  cVar4 = FUN_0042aff0(local_420,PTR_PTR_0056ad10,*(undefined4 *)(this + 0x38),
                       *(undefined4 *)(this + 0xc1c),*(undefined4 *)(this + 0xc20),
                       *(undefined4 *)(this + 0xc24),this[0xc38],*(undefined2 *)(this + 0xc28),
                       *(undefined2 *)(this + 0xc2a),*(undefined2 *)(this + 0xc2e),
                       *(undefined2 *)(this + 0xc30),*(undefined2 *)(this + 0xc32),
                       *(undefined2 *)(this + 0xc34));
  if (cVar4 == '\0') {
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Cannot Save manor info, [%d]-[%d][%d][%d]",
                 ".\\ManorDb.cpp",0xcf,*(undefined4 *)(this + 0x38),*(undefined4 *)(this + 0xc1c),
                 *(undefined4 *)(this + 0xc20),*(undefined4 *)(this + 0xc24));
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

