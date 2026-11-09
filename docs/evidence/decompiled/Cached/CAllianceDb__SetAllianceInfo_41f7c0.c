// bool CAllianceDb::SetAllianceInfo(unsigned int nAllianceDbId, unsigned int nUpdateFieldName, unsigned int nUpdateValue) @ 0x41f7c0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CAllianceDb::SetAllianceInfo(unsigned int nAllianceDbId, unsigned int nUpdateFieldName,
   unsigned int nUpdateValue) */

bool __thiscall
CAllianceDb::SetAllianceInfo(void *this,uint nAllianceDbId,uint nUpdateFieldName,uint nUpdateValue)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  int iVar5;
  wchar_t *pwVar6;
  undefined1 auStack_430 [4];
  undefined4 *puStack_42c;
  undefined4 uStack_428;
  void *local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f036f;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_430;
  ExceptionList = &local_c;
  local_424 = this;
  if ((DAT_00570d9c & 1) == 0) {
    DAT_00570d9c = DAT_00570d9c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_00570d98 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar2) * 4) = &PTR_DAT_0050be90;
  local_4 = 1;
  if (nUpdateFieldName == 0) {
    pwVar6 = L"oust_time";
  }
  else {
    if (nUpdateFieldName != 1) {
      *(int *)(&DAT_008ea678 + iVar5 * 4) = *(int *)(&DAT_008ea678 + iVar5 * 4) + -1;
      goto LAB_0041f9a7;
    }
    pwVar6 = L"crest_id";
  }
  FUN_00428a80();
  local_4._0_1_ = 2;
  cVar3 = FUN_0042aff0(local_420,PTR_PTR_0056ae18,pwVar6,nUpdateValue,nAllianceDbId);
  if (cVar3 == '\0') {
    FUN_00447150(&DAT_008ff138,2,L"Error in Updating Field Alliance[%d]");
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    GetAlliance(local_424,&puStack_42c,nAllianceDbId);
    local_4._0_1_ = 3;
    if (puStack_42c != (undefined4 *)0x0) {
      if (nUpdateFieldName == 0) {
        iVar5 = FUN_004064f0();
        *(uint *)(iVar5 + 0x50) = nUpdateValue;
      }
      else if (nUpdateFieldName == 1) {
        iVar5 = FUN_004064f0();
        *(uint *)(iVar5 + 0x54) = nUpdateValue;
      }
    }
    local_4._0_1_ = 2;
    if (puStack_42c != (undefined4 *)0x0) {
      (**(code **)*puStack_42c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_428,0);
      puStack_42c = (undefined4 *)0x0;
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
LAB_0041f9a7:
  ExceptionList = local_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}

