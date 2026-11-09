// bool BossInfo::UpdateDBValue(int db_value) @ 0x44e840 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool BossInfo::UpdateDBValue(int db_value) */

bool __thiscall BossInfo::UpdateDBValue(BossInfo *this,int db_value)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  BossInfo *pBVar6;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4704;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_01680608 & 1) == 0) {
    DAT_01680608 = DAT_01680608 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01680604 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool BossInfo::UpdateDBValue(int db_value)";
  local_4 = 1;
  *(int *)(this + 0x4c) = db_value;
  FUN_00428a80();
  local_4._0_1_ = 2;
  if (*(uint *)(this + 0x2c) < 8) {
    pBVar6 = this + 0x18;
  }
  else {
    pBVar6 = *(BossInfo **)(this + 0x18);
  }
  cVar4 = FUN_0042aff0(local_420,PTR_PTR_0056b06c,pBVar6,*(undefined4 *)(this + 0x4c));
  if (cVar4 == '\0') {
    if (*(uint *)(this + 0x2c) < 8) {
      pBVar6 = this + 0x18;
    }
    else {
      pBVar6 = *(BossInfo **)(this + 0x18);
    }
    FUN_00447150(&DAT_008ff138,2,L"[%s][%d] UpdateBossNpcValue Failed! Npc DBName[%s]",
                 L".\\NpcDbSocket.cpp",0x437,pBVar6);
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

