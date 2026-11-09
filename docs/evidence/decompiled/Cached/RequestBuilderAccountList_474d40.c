// static bool RequestBuilderAccountList(CSocket* pSocket, const unsigned char* packet) @ 0x474d40 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* static bool RequestBuilderAccountList(CSocket* pSocket, const unsigned char* packet) */

void __thiscall RequestBuilderAccountList(MemoryObject *param_1,CSocket *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_243c [4];
  CSocket *local_2438;
  undefined1 local_2434 [1040];
  undefined1 local_2024 [20];
  undefined1 auStack_2010 [8192];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f8114;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_243c;
  local_2438 = param_2;
  ExceptionList = &pvStack_c;
  if ((DAT_01e94e64 & 1) == 0) {
    DAT_01e94e64 = DAT_01e94e64 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(param_1);
    _DAT_01e94e60 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar1 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar4 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar4) * 4) = &PTR_DAT_0052f850;
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  iVar5 = 0;
  iVar4 = 0;
  FUN_0042a5a0(local_2024,0x14);
  cVar2 = FUN_0042aff0(local_2434,PTR_PTR_0056b128);
  if (cVar2 != '\0') {
    cVar2 = FUN_0042a140();
    while (cVar2 != '\0') {
      iVar3 = Assemble(auStack_2010 + iVar4,0x2000 - iVar4,&DAT_0052f84c,local_2024);
      if (0 < iVar3) {
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + iVar3;
      }
      if (200 < iVar5) break;
      cVar2 = FUN_0042a140();
    }
  }
  CSocket::Send(local_2438,local_2438,&PTR_DAT_00508950,0x52,iVar5,iVar4,auStack_2010);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

