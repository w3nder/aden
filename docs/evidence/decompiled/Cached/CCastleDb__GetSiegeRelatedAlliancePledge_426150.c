// void CCastleDb::GetSiegeRelatedAlliancePledge(int *nPledgeCount , int *nBufSize , char *buf, unsigned int nCastleId, unsigned int nAllianceId, unsigned int nPledgeId) @ 0x426150 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCastleDb::GetSiegeRelatedAlliancePledge(int *nPledgeCount , int *nBufSize , char *buf,
   unsigned int nCastleId, unsigned int nAllianceId, unsigned int nPledgeId) */

void __thiscall
CCastleDb::GetSiegeRelatedAlliancePledge
          (void *this,int *nPledgeCount,int *nBufSize,char *buf,uint nCastleId,uint nAllianceId,
          uint nPledgeId)

{
  int iVar1;
  char cVar2;
  undefined4 extraout_EAX;
  int iVar3;
  undefined1 auStack_438 [4];
  undefined4 local_434;
  int local_430;
  uint local_42c;
  uint local_428;
  char *local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f08f4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_438;
  local_424 = buf;
  ExceptionList = &pvStack_c;
  if ((DAT_00572858 & 1) == 0) {
    DAT_00572858 = DAT_00572858 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_00572854 = extraout_EAX;
  }
  local_430 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(local_430 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar3) * 4) = &PTR_DAT_0050d560;
  iVar1 = *nBufSize;
  *nPledgeCount = 0;
  local_4 = 1;
  *nBufSize = 0;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  local_428 = 0;
  local_42c = 0;
  local_434 = 0;
  FUN_0042a660(&local_428);
  FUN_0042a660(&local_42c);
  FUN_0042a660(&local_434);
  cVar2 = FUN_0042aff0(local_420,PTR_PTR_0056ae2c,nAllianceId);
  if (cVar2 == '\0') {
    *nPledgeCount = -1;
  }
  else {
    cVar2 = FUN_0042a140();
    while (cVar2 != '\0') {
      if ((local_428 == nCastleId) && (local_42c != nPledgeId)) {
        iVar3 = Assemble(local_424 + *nBufSize,iVar1 - *nBufSize,&DAT_00506ab0,local_42c,local_434);
        *nBufSize = *nBufSize + iVar3;
        *nPledgeCount = *nPledgeCount + 1;
      }
      cVar2 = FUN_0042a140();
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(local_430 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_430 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

