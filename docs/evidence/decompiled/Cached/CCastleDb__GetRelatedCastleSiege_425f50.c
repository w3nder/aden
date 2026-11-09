// void CCastleDb::GetRelatedCastleSiege(int *nCastleSiegeCount , int *nBufSize , char *buf, unsigned int nCastleId, unsigned int nPledgeId) @ 0x425f50 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCastleDb::GetRelatedCastleSiege(int *nCastleSiegeCount , int *nBufSize , char *buf,
   unsigned int nCastleId, unsigned int nPledgeId) */

void __thiscall
CCastleDb::GetRelatedCastleSiege
          (void *this,int *nCastleSiegeCount,int *nBufSize,char *buf,uint nCastleId,uint nPledgeId)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined1 auStack_434 [4];
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  char *local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f08c4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_434;
  local_424 = buf;
  ExceptionList = &pvStack_c;
  if ((DAT_00572850 & 1) == 0) {
    DAT_00572850 = DAT_00572850 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_0057284c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar4 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar4) * 4) = &PTR_DAT_0050d448;
  iVar2 = *nBufSize;
  *nCastleSiegeCount = 0;
  local_4 = 1;
  *nBufSize = 0;
  FUN_00428a80();
  local_430 = 0;
  local_428 = 0;
  local_42c = 0;
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a660(&local_430);
  FUN_0042a660(&local_428);
  FUN_0042a660(&local_42c);
  if (nCastleId == 0) {
    cVar3 = FUN_0042aff0(local_420,PTR_PTR_0056b0e0,nPledgeId);
    if (cVar3 == '\0') {
      *nCastleSiegeCount = -1;
      goto LAB_004260fc;
    }
  }
  else {
    cVar3 = FUN_0042aff0(local_420,PTR_PTR_0056b0dc,nCastleId);
    if (cVar3 == '\0') {
      *nCastleSiegeCount = -1;
      goto LAB_004260fc;
    }
  }
  cVar3 = FUN_0042a140();
  while (cVar3 != '\0') {
    iVar4 = Assemble(local_424 + *nBufSize,iVar2 - *nBufSize,&PTR_DAT_005063ac,local_430,local_428,
                     local_42c);
    *nBufSize = *nBufSize + iVar4;
    *nCastleSiegeCount = *nCastleSiegeCount + 1;
    cVar3 = FUN_0042a140();
  }
LAB_004260fc:
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

