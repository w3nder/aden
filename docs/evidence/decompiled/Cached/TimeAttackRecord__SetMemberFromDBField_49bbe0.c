// bool TimeAttackRecord::SetMemberFromDBField(const WCHAR *names) @ 0x49bbe0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool TimeAttackRecord::SetMemberFromDBField(const WCHAR *names) */

void __thiscall TimeAttackRecord::SetMemberFromDBField(void *this,short *param_2)

{
  short sVar1;
  undefined4 extraout_EAX;
  short *psVar2;
  int iVar3;
  int iVar4;
  wchar_t *_Src;
  undefined2 *puVar5;
  uint uVar6;
  undefined1 auStack_e4 [4];
  undefined2 local_e0;
  undefined4 uStack_d4;
  undefined *local_d0;
  undefined4 local_cc;
  undefined1 auStack_c8 [4];
  undefined2 local_c4;
  undefined4 uStack_c0;
  undefined1 auStack_9c [4];
  void *local_98;
  int local_94;
  undefined1 *local_90;
  undefined1 *local_8c;
  uint uStack_70;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa61c;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_9c;
  ExceptionList = &pvStack_c;
  local_98 = this;
  if ((DAT_01e95390 & 1) == 0) {
    DAT_01e95390 = DAT_01e95390 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e9538c = extraout_EAX;
  }
  local_94 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(local_94 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) =
       L"bool TimeAttackRecord::SetMemberFromDBField(const WCHAR *names)";
  local_90 = auStack_c8;
  local_cc = 1;
  local_d0 = &DAT_00538bdc;
  local_4 = 1;
  local_c4 = 0;
  uStack_d4 = 0x49bcaf;
  FUN_00423570();
  local_8c = auStack_e4;
  local_cc = 7;
  local_d0 = (undefined *)0x0;
  local_4._0_1_ = 2;
  local_e0 = 0;
  psVar2 = param_2;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  FUN_00423570(param_2,(int)psVar2 - (int)(param_2 + 1) >> 1);
  local_4._0_1_ = 1;
  FUN_0049aa80();
  local_4 = CONCAT31(local_4._1_3_,3);
  iVar3 = FUN_0049a950();
  uVar6 = 0;
  if (0 < iVar3) {
    puVar5 = (undefined2 *)((int)local_98 + 0x54);
    do {
      iVar4 = FUN_0049ab60();
      if (*(uint *)(iVar4 + 0x18) < 8) {
        _Src = (wchar_t *)(iVar4 + 4);
      }
      else {
        _Src = *(wchar_t **)(iVar4 + 4);
      }
      if (uVar6 < 9) {
        uStack_c0 = 0x49bd46;
        _wcsncpy_s(puVar5 + -0x18,0x19,_Src,0x18);
        *puVar5 = 0;
      }
      if (7 < uStack_70) {
        thunk_FUN_004d8dc0();
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 0x19;
    } while ((int)uVar6 < iVar3);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0049a820();
  *(int *)(&DAT_008ea678 + *(int *)(local_94 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_94 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

