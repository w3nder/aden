// void CCastleDb::SendReplyToApproveBattle(CSocket *pSocket, void *pUserSocket, unsigned int nCastleId, const WCHAR *sReturnHtml) @ 0x425d20 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCastleDb::SendReplyToApproveBattle(CSocket *pSocket, void *pUserSocket, unsigned int
   nCastleId, const WCHAR *sReturnHtml) */

void __thiscall
CCastleDb::SendReplyToApproveBattle
          (undefined4 param_1,CSocket *param_2,CSocket *param_3,undefined4 param_4,
          MemoryObject *param_5)

{
  int iVar1;
  char cVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_246c [4];
  CSocket *local_2468;
  MemoryObject *local_2464;
  undefined4 local_2460;
  undefined4 local_245c;
  CSocket *local_2458;
  undefined1 local_2454 [1040];
  undefined2 local_2044;
  undefined1 local_2042 [46];
  undefined1 auStack_2014 [8196];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0894;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_246c;
  iVar5 = 0;
  local_2458 = param_2;
  local_2468 = param_3;
  local_2464 = param_5;
  ExceptionList = &pvStack_c;
  if ((DAT_00572848 & 1) == 0) {
    DAT_00572848 = DAT_00572848 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(param_5);
    _DAT_00572844 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar3) * 4) = &PTR_DAT_0050d348;
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  local_2460 = 0;
  local_2044 = 0;
  _memset(local_2042,0,0x2e);
  local_245c = 0;
  FUN_0042a660(&local_2460);
  FUN_0042a4e0(&local_2044,0x30);
  FUN_0042a660(&local_245c);
  cVar2 = FUN_0042aff0(local_2454,PTR_u_EXEC_lin_ApproveBattle__d___d_0056b0d8,param_4,1);
  if (cVar2 == '\0') {
    CSocket::Send(local_2468,param_2,"cddSd",0x49,local_2468,param_4,local_2464,0);
  }
  else {
    iVar4 = 0;
    cVar2 = FUN_0042a140();
    while (cVar2 != '\0') {
      iVar3 = Assemble(auStack_2014 + iVar5,0x2004 - iVar5,&PTR_DAT_00508b1c,local_2460,&local_2044,
                       local_245c);
      iVar5 = iVar5 + iVar3;
      iVar4 = iVar4 + 1;
      cVar2 = FUN_0042a140();
    }
    CSocket::Send(local_2458,local_2458,"cddSdb",0x49,local_2468,param_4,local_2464,iVar4,iVar5,
                  auStack_2014);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

