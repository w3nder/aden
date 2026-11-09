// void CPet::Save() @ 0x451250 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CPet::Save() */

void __thiscall CPet::Save(CPet *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined1 auStack_428 [4];
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f49b4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_428;
  ExceptionList = &pvStack_c;
  if ((DAT_016806e4 & 1) == 0) {
    DAT_016806e4 = DAT_016806e4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016806e0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"void CPet::Save()";
  local_4 = 1;
  FUN_00428a80();
  local_424 = *(undefined4 *)(this + 0x24);
  local_4._0_1_ = 2;
  cVar4 = FUN_0042aff0(local_420,PTR_PTR_0056b174,*(undefined4 *)(this + 0x14),local_424,
                       (double)*(int *)(this + 0x1c),(double)*(int *)(this + 0x20),
                       *(undefined4 *)(this + 0x28),*(undefined4 *)(this + 0x2c),this + 0x32,
                       *(undefined4 *)(this + 0x68),*(undefined4 *)(this + 0x6c));
  if (cVar4 == '\0') {
    FUN_00447150(&DAT_008ff138,2,L"[%s][%d] RequestSavePet failed",L".\\Pet.cpp",0x66);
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
  FUN_004d7999();
  return;
}

