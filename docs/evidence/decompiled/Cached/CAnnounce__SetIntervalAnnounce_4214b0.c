// bool CAnnounce::SetIntervalAnnounce(CSocket* pSocket, const unsigned char* packet) @ 0x4214b0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CAnnounce::SetIntervalAnnounce(CSocket* pSocket, const unsigned char* packet) */

void __thiscall CAnnounce::SetIntervalAnnounce(void *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined4 uVar5;
  undefined1 auStack_4f8 [4];
  undefined4 local_4f4;
  CSocket *local_4f0;
  undefined4 local_4ec;
  undefined1 local_4e8 [1040];
  undefined2 local_d8;
  undefined1 local_d6 [198];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0544;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_4f8;
  ExceptionList = &pvStack_c;
  if ((DAT_00570de0 & 1) == 0) {
    DAT_00570de0 = DAT_00570de0 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_00570ddc = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0050c278;
  local_4 = 1;
  local_4f0 = (CSocket *)0x0;
  local_4f4 = 0;
  local_4ec = 0;
  local_d8 = 0;
  _memset(local_d6,0,0xc6);
  Disassemble(param_3,&DAT_00506118,&local_4f0,&local_4f4,&local_4ec,200,&local_d8);
  FUN_00428a80();
  local_4._0_1_ = 2;
  cVar4 = FUN_0042aff0(local_4e8,PTR_PTR_0056afd4,local_4f4,local_4ec,&local_d8);
  if (cVar4 == '\0') {
    uVar5 = 0;
  }
  else {
    uVar5 = local_4ec;
  }
  CSocket::Send(local_4f0,param_2,"cdddS",0xa4,local_4f0,local_4f4,uVar5,&local_d8);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

