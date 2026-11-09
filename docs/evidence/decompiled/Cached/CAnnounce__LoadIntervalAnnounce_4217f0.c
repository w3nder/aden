// bool CAnnounce::LoadIntervalAnnounce(CSocket* pSocket, const unsigned char* packet) @ 0x4217f0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CAnnounce::LoadIntervalAnnounce(CSocket* pSocket, const unsigned char* packet) */

void __thiscall CAnnounce::LoadIntervalAnnounce(void *this,CSocket *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 extraout_EAX;
  int iVar3;
  CSocket *extraout_ECX;
  CSocket *pCVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 auStack_24f8 [4];
  CSocket *local_24f4;
  undefined4 local_24f0;
  undefined4 local_24ec;
  undefined1 local_24e8 [1040];
  undefined2 local_20d8;
  undefined1 local_20d6 [198];
  undefined1 local_2010 [8192];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f05a4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_24f8;
  local_24f4 = param_2;
  ExceptionList = &pvStack_c;
  if ((DAT_00570df0 & 1) == 0) {
    DAT_00570df0 = DAT_00570df0 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_00570dec = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar1 + 8);
  iVar6 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar6 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar5 * 1000 + iVar6) * 4) = &PTR_DAT_0050c3c8;
  local_4 = 1;
  local_24ec = 0;
  local_24f0 = 0;
  local_20d8 = 0;
  _memset(local_20d6,0,0xc6);
  iVar6 = 0;
  iVar5 = 0;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a720(&local_24ec);
  FUN_0042a720(&local_24f0);
  FUN_0042a4e0(&local_20d8,200);
  _memset(&local_20d8,0,200);
  _memset(local_2010,0,0x2000);
  cVar2 = FUN_0042aff0(local_24e8,PTR_PTR_0056afd0);
  if (cVar2 == '\0') goto LAB_004219f8;
  cVar2 = FUN_0042a140();
  if (cVar2 == '\0') {
LAB_004219da:
    puVar7 = &DAT_0050a42c;
    iVar5 = 0;
    iVar6 = 0;
    pCVar4 = local_24f4;
  }
  else {
    do {
      iVar3 = Assemble(local_2010 + iVar5,0x2000 - iVar5,
                       &PTR_u___u__u____d__d__d_____d__d__d__d_00536460_4_00505ef8,local_24ec,
                       local_24f0,&local_20d8);
      if (0 < iVar3) {
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + iVar3;
      }
      _memset(&local_20d8,0,200);
      cVar2 = FUN_0042a140();
    } while (cVar2 != '\0');
    if (iVar6 < 1) goto LAB_004219da;
    puVar7 = local_2010;
    pCVar4 = extraout_ECX;
  }
  CSocket::Send(pCVar4,local_24f4,&PTR_DAT_00508950,0xa8,iVar6,iVar5,puVar7);
LAB_004219f8:
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

