// bool SevenSignQuestDB::SaveSystemInfo() @ 0x4620f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool SevenSignQuestDB::SaveSystemInfo() */

bool __thiscall SevenSignQuestDB::SaveSystemInfo(void *this)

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
  
  puStack_8 = &LAB_004f66e4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_01e94810 & 1) == 0) {
    DAT_01e94810 = DAT_01e94810 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e9480c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00528908;
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  cVar4 = FUN_0042aff0(local_420,PTR_PTR_0056b2f8,*(undefined4 *)((int)this + 0x24),
                       *(undefined4 *)((int)this + 0x28),*(undefined4 *)((int)this + 0x2c),
                       *(undefined4 *)((int)this + 0x50),*(undefined4 *)((int)this + 0x54),
                       *(undefined4 *)((int)this + 0x58),*(undefined4 *)((int)this + 0x5c),
                       *(undefined4 *)((int)this + 0x34),*(undefined4 *)((int)this + 0x38),
                       *(undefined4 *)((int)this + 0x3c),*(undefined4 *)((int)this + 0x40),
                       *(undefined4 *)((int)this + 0x44),*(undefined4 *)((int)this + 0x48),
                       *(undefined4 *)((int)this + 0x4c),*(undefined4 *)((int)this + 0xf0),
                       *(undefined1 *)((int)this + 0xf4));
  if (cVar4 == '\0') {
    FUN_00447150(&DAT_008ff138,2,L"[%s][%d]Cannot save ssq system info. Round[%d]",
                 ".\\SevenSignQuestDB.cpp",0xd0,*(undefined4 *)((int)this + 0x24));
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

