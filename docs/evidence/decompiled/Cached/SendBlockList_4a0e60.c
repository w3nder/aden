// SendBlockList(CSocket* pSocket, unsigned int nUserServerId) @ 0x4a0e60 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* SendBlockList(CSocket* pSocket, unsigned int nUserServerId) */

void SendBlockList(CSocket *pSocket,uint nUserServerId)

{
  int iVar1;
  char cVar2;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  int iVar3;
  MemoryObject *in_ECX;
  int iVar4;
  int iVar5;
  undefined1 auStack_245c [4];
  CSocket *local_2458;
  undefined4 local_2454;
  undefined1 local_2450 [1040];
  undefined1 local_2040 [48];
  CSocket aCStack_2010 [8192];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb064;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_245c;
  local_2458 = pSocket;
  ExceptionList = &pvStack_c;
  if ((DAT_01e955e4 & 1) == 0) {
    DAT_01e955e4 = DAT_01e955e4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_01e955e0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar5 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar4 * 1000 + iVar5) * 4) =
       L"SendBlockList(CSocket* pSocket, unsigned int nUserServerId)";
  iVar4 = 0;
  local_4 = 1;
  iVar5 = 0;
  local_2454 = 0;
  _memset(local_2040,0,0x30);
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a720(&local_2454);
  FUN_0042a4e0(local_2040,0x30);
  CUser::GetId((CUser *)in_ECX);
  cVar2 = FUN_0042aff0(local_2450,PTR_u_EXEC_lin_LoadBlockList__d_0056b1a0,extraout_EAX_00);
  if (cVar2 != '\0') {
    cVar2 = FUN_0042a140();
    if (cVar2 != '\0') {
      do {
        iVar3 = Assemble(aCStack_2010 + iVar4,0x2000 - iVar4,&DAT_00505c64,local_2454,local_2040);
        if (0 < iVar3) {
          iVar4 = iVar4 + iVar3;
          iVar5 = iVar5 + 1;
        }
        _memset(local_2040,0,0x30);
        cVar2 = FUN_0042a140();
      } while (cVar2 != '\0');
      if (0 < iVar5) {
        CSocket::Send(aCStack_2010,local_2458,&DAT_0052c860,0x93,nUserServerId,iVar5,iVar4,
                      aCStack_2010);
        goto LAB_004a1034;
      }
    }
  }
  CSocket::Send((CSocket *)nUserServerId,local_2458,&PTR_DAT_00505a40,0x93,nUserServerId,iVar5);
LAB_004a1034:
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

