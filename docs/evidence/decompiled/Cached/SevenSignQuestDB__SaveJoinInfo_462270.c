// bool SevenSignQuestDB::SaveJoinInfo(SSQPart::type nPart) @ 0x462270 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool SevenSignQuestDB::SaveJoinInfo(SSQPart::type nPart) */

void __thiscall SevenSignQuestDB::SaveJoinInfo(void *this,int param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f6714;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_01e94818 & 1) == 0) {
    DAT_01e94818 = DAT_01e94818 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e94814 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) = &PTR_DAT_005289c8;
  local_4 = 1;
  FUN_00428a80();
  iVar4 = param_2 * 0x20;
  local_4 = CONCAT31(local_4._1_3_,2);
  cVar3 = FUN_0042aff0(local_420,PTR_PTR_0056b2fc,*(undefined4 *)((int)this + 0x24),param_2,
                       *(undefined4 *)((int)this + param_2 * 4 + 0x60),
                       *(undefined4 *)((int)this + param_2 * 4 + 0x6c),
                       *(undefined4 *)((int)this + param_2 * 4 + 0x78),
                       *(undefined4 *)((int)this + param_2 * 4 + 0x84),
                       *(undefined4 *)((int)this + iVar4 + 0x94),
                       *(undefined4 *)((int)this + iVar4 + 0x98),
                       *(undefined4 *)((int)this + iVar4 + 0x9c),
                       *(undefined4 *)((param_2 + 5) * 0x20 + (int)this),
                       *(undefined4 *)(iVar4 + 0xa4 + (int)this),
                       *(undefined4 *)(iVar4 + 0xa8 + (int)this),
                       *(undefined4 *)(iVar4 + 0xac + (int)this));
  if (cVar3 == '\0') {
    FUN_00447150(&DAT_008ff138,2,L"[%s][%d]Cannot save ssq join info. Round[%d], Part[%d]",
                 ".\\SevenSignQuestDB.cpp",0xf1,*(undefined4 *)((int)this + 0x24),param_2);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

