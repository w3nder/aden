// bool CAnnounce::ShowIntervalAnnounce(CSocket* pSocket, const unsigned char* packet) @ 0x421220 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CAnnounce::ShowIntervalAnnounce(CSocket* pSocket, const unsigned char* packet) */

void __thiscall CAnnounce::ShowIntervalAnnounce(void *this,CSocket *param_2,undefined4 param_3)

{
  int iVar1;
  char cVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_2500 [4];
  undefined4 local_24fc;
  undefined4 local_24f8;
  undefined4 local_24f4;
  CSocket *local_24f0;
  undefined4 local_24ec;
  undefined1 local_24e8 [1040];
  undefined2 local_20d8;
  undefined1 local_20d6 [198];
  undefined1 local_2010 [8192];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0514;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_2500;
  local_24f0 = param_2;
  ExceptionList = &pvStack_c;
  if ((DAT_00570dd8 & 1) == 0) {
    DAT_00570dd8 = DAT_00570dd8 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_00570dd4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar5 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar5 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar5) * 4) = &PTR_DAT_0050c1d0;
  local_4 = 1;
  local_24f8 = 0;
  local_24fc = 0;
  Disassemble(param_3,&DAT_00506ab0,&local_24f8,&local_24fc);
  local_24f4 = 0;
  local_24ec = 0;
  local_20d8 = 0;
  _memset(local_20d6,0,0xc6);
  iVar4 = 0;
  iVar5 = 0;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a720(&local_24f4);
  FUN_0042a720(&local_24ec);
  FUN_0042a4e0(&local_20d8,200);
  _memset(&local_20d8,0,200);
  _memset(local_2010,0,0x2000);
  cVar2 = FUN_0042aff0(local_24e8,PTR_PTR_0056afd0);
  if (cVar2 == '\0') {
    CSocket::Send(local_24f0,local_24f0,"cdddb",0xa3,local_24f8,local_24fc,0);
  }
  else {
    cVar2 = FUN_0042a140();
    while (cVar2 != '\0') {
      iVar3 = Assemble(local_2010 + iVar5,0x2000 - iVar5,
                       &PTR_u___u__u____d__d__d_____d__d__d__d_00536460_4_00505ef8,local_24f4,
                       local_24ec,&local_20d8);
      if (0 < iVar3) {
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + iVar3;
      }
      _memset(&local_20d8,0,200);
      cVar2 = FUN_0042a140();
    }
    CSocket::Send(local_24f0,local_24f0,"cdddb",0xa3,local_24f8,local_24fc,iVar4,iVar5,local_2010);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

