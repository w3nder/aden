// void CCastleDb::SendReplyToLoadCastle(CSocket *pSocket, unsigned int nCastleId, const WCHAR *sCastleName) @ 0x4256e0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCastleDb::SendReplyToLoadCastle(CSocket *pSocket, unsigned int nCastleId, const WCHAR
   *sCastleName) */

void __thiscall
CCastleDb::SendReplyToLoadCastle
          (void *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 extraout_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_266c [4];
  undefined4 local_2668;
  undefined4 local_2664;
  undefined4 local_2660;
  undefined4 local_265c;
  undefined4 local_2658;
  undefined4 local_2654;
  undefined4 local_2650;
  CSocket *local_264c;
  undefined4 local_2648;
  undefined4 local_2644;
  undefined4 uStack_2640;
  undefined4 uStack_263c;
  undefined4 uStack_2638;
  undefined4 local_2634;
  undefined4 uStack_2630;
  int local_262c;
  undefined4 local_2628;
  undefined1 local_2624 [1040];
  undefined2 local_2214;
  undefined1 local_2212 [510];
  undefined1 auStack_2014 [8196];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0834;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_266c;
  local_2634 = param_2;
  ExceptionList = &pvStack_c;
  if ((DAT_00572838 & 1) == 0) {
    DAT_00572838 = DAT_00572838 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_00572834 = extraout_EAX;
  }
  local_262c = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(local_262c + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) = &PTR_DAT_0050d160;
  local_4 = 1;
  local_2668 = 0;
  local_264c = (CSocket *)0x0;
  local_2654 = 0;
  local_2664 = 0;
  local_2628 = 0;
  local_2648 = 0;
  local_2658 = 0;
  local_2650 = 0;
  local_2660 = 0;
  local_2644 = 0;
  local_265c = 0;
  local_2214 = 0;
  _memset(local_2212,0,0x1fe);
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a660(&local_2668);
  FUN_0042a660(&local_264c);
  FUN_0042a660(&local_2654);
  FUN_0042a660(&local_265c);
  FUN_0042a660(&local_2664);
  FUN_0042a4e0(&local_2214,0x200);
  FUN_0042a660(&local_2628);
  FUN_0042a660(&local_2648);
  FUN_0042a660(&local_2658);
  FUN_0042a720(&local_2650);
  FUN_0042a720(&local_2660);
  FUN_0042a720(&local_2644);
  cVar1 = FUN_0042aff0(local_2624,PTR_u_EXEC_lin_LoadCastle__d___d_0056b0c4,param_3,1);
  if ((cVar1 == '\0') || (cVar1 = FUN_0042a140(), cVar1 == '\0')) {
    FUN_0042aa20();
    FUN_0042aff0(local_2624,PTR_PTR_0056b0c8,param_3,param_4);
    FUN_0042aa20();
    cVar1 = FUN_0042aff0(local_2624,PTR_u_EXEC_lin_LoadCastle__d___d_0056b0c4,param_3,1);
    if ((cVar1 == '\0') || (cVar1 = FUN_0042a140(), cVar1 == '\0')) {
      CSocket::Send();
      goto LAB_00425abe;
    }
  }
  FUN_0042aa20();
  iVar4 = 0;
  iVar3 = 0;
  uStack_263c = 0;
  uStack_2638 = 0;
  uStack_2640 = 0;
  uStack_2630 = 0xffffffff;
  FUN_0042a660(&uStack_263c);
  FUN_0042a660(&uStack_2638);
  DBConn::BindNullable(local_2624,&uStack_2640,&uStack_2630);
  cVar1 = FUN_0042aff0(local_2624,PTR_u_EXEC_lin_LoadCastleWarRelatedPle_0056b0cc,param_3);
  if ((cVar1 != '\0') && (cVar1 = FUN_0042a140(), cVar1 != '\0')) {
    do {
      iVar2 = Assemble(auStack_2014 + iVar4,0x2004 - iVar4,&PTR_DAT_005063ac,uStack_263c,uStack_2638
                       ,uStack_2640);
      iVar4 = iVar4 + iVar2;
      iVar3 = iVar3 + 1;
      cVar1 = FUN_0042a140();
    } while (cVar1 != '\0');
    if (iVar3 != 0) {
      CSocket::Send(local_264c,local_2634,"cddddddSddddddb",0x18,param_3,local_2668,local_264c,
                    local_2654,local_265c,local_2664,&local_2214,local_2648,local_2658,local_2650,
                    local_2660,local_2644,iVar3,iVar4,auStack_2014);
      goto LAB_00425abe;
    }
  }
  CSocket::Send(local_264c,local_2634,"cddddddSdddddd",0x18,param_3,local_2668,local_264c,local_2654
                ,local_265c,local_2664,&local_2214,local_2648,local_2658,local_2650,local_2660,
                local_2644,0);
LAB_00425abe:
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(local_262c + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_262c + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

