// bool CAnnounce::DelIntervalAnnounce(CSocket* pSocket, const unsigned char* packet) @ 0x421670 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CAnnounce::DelIntervalAnnounce(CSocket* pSocket, const unsigned char* packet) */

void __thiscall CAnnounce::DelIntervalAnnounce(void *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  CSocket *pCVar5;
  CSocket *pCVar6;
  undefined1 auStack_430 [4];
  CSocket *local_42c;
  CSocket *local_428;
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0574;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_430;
  ExceptionList = &pvStack_c;
  if ((DAT_00570de8 & 1) == 0) {
    DAT_00570de8 = DAT_00570de8 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_00570de4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0050c320;
  local_4 = 1;
  local_424 = 0;
  local_42c = (CSocket *)0x0;
  local_428 = (CSocket *)0x0;
  Disassemble(param_3,&PTR_DAT_005063ac,&local_424,&local_42c,&local_428);
  FUN_00428a80();
  local_4._0_1_ = 2;
  cVar4 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_DelIntervalAnnounce__d__0056afd8,local_42c,local_428
                      );
  if (cVar4 == '\0') {
    pCVar6 = (CSocket *)0x0;
    pCVar5 = local_42c;
  }
  else {
    pCVar5 = local_428;
    pCVar6 = local_428;
  }
  CSocket::Send(pCVar5,param_2,&DAT_005080e0,0xa5,local_424,local_42c,pCVar6);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

