// SevenSignQuestDB::SevenSignQuestDB() @ 0x461fc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* SevenSignQuestDB::SevenSignQuestDB() */

void __thiscall SevenSignQuestDB::SevenSignQuestDB(void *this)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  undefined4 *puVar3;
  MemoryObject *this_00;
  undefined4 *puVar4;
  int iVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f66b6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  RWLock::RWLock(this);
  if ((DAT_01e94808 & 1) == 0) {
    DAT_01e94808 = DAT_01e94808 | 1;
    local_4 = 1;
    MemoryObject::CastItem(this_00);
    _DAT_01e94804 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar2) * 4) = &PTR_DAT_00528840;
  *(undefined1 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  puVar3 = (undefined4 *)((int)this + 0x90);
  puVar4 = (undefined4 *)((int)this + 0x6c);
  iVar5 = 3;
  do {
    puVar4[-3] = 0;
    *puVar4 = 0;
    puVar4[3] = 0;
    puVar4[6] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 8;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined1 *)((int)this + 0xf4) = 0;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

