// bool CUser::SavePledgePower(const unsigned char *pPowerFlag) @ 0x49e3a0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::SavePledgePower(const unsigned char *pPowerFlag) */

void __thiscall CUser::SavePledgePower(CUser *this,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined4 extraout_EAX;
  int iVar4;
  CUser *pCVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_628 [4];
  undefined4 local_624;
  undefined4 local_620;
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [500];
  void *pvStack_44;
  undefined1 uStack_3c;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa8f4;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_628;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95414 & 1) == 0) {
    DAT_01e95414 = DAT_01e95414 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95410 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) = &PTR_DAT_00539490;
  local_4 = 1;
  FUN_00428a80();
  uVar7 = 0;
  uVar6 = 0xfffffffe;
  local_4 = CONCAT31(local_4._1_3_,2);
  local_624 = 0x20;
  Ordinal_72(local_620,1,1,0xfffffffe,0xfffffffe,0x20,0,param_2,0x20,&local_624);
  FUN_0042b340(auStack_238,PTR_u_UPDATE_user_data_SET_power_flag___0056acec,
               *(undefined4 *)(this + 0xc4));
  Ordinal_119(uVar7,auStack_238,0xfffffffd);
  sVar3 = Ordinal_12(uVar6);
  if ((sVar3 == 0) || (sVar3 == 1)) {
    pCVar5 = this + 0x404;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined4 *)pCVar5 = *param_2;
      param_2 = param_2 + 1;
      pCVar5 = pCVar5 + 4;
    }
    uStack_3c = 1;
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    FUN_00447150(&DAT_008ff138,2,auStack_248);
    uStack_3c = 1;
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = pvStack_44;
  FUN_004d7999();
  return;
}

