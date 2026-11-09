// std::xwstring ReplaceStr(std::xwstring szSrc, WCHAR * szTok, WCHAR * szNew) @ 0x4b0da0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::xwstring ReplaceStr(std::xwstring szSrc, WCHAR * szTok, WCHAR * szNew) */

int __thiscall ReplaceStr(MemoryObject *param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  undefined4 extraout_EAX;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  short *psVar8;
  int iVar9;
  int in_stack_0000001c;
  uint in_stack_00000020;
  short *in_stack_00000024;
  short *in_stack_00000028;
  undefined1 local_2c [4];
  uint local_28;
  undefined4 local_18;
  uint local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  psVar4 = in_stack_00000028;
  psVar3 = in_stack_00000024;
  puStack_8 = &LAB_004fcc1f;
  local_c = ExceptionList;
  local_10 = param_2;
  local_4 = 0;
  ExceptionList = &local_c;
  if ((DAT_01f4da9c & 1) == 0) {
    DAT_01f4da9c = DAT_01f4da9c | 1;
    local_4 = 2;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_01f4da98 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar9 = *(int *)(iVar2 + 8);
  iVar6 = *(int *)(&DAT_008ea678 + iVar9 * 4);
  *(int *)(&DAT_008ea678 + iVar9 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar9 * 1000 + iVar6) * 4) =
       L"std::xwstring ReplaceStr(std::xwstring szSrc, WCHAR * szTok, WCHAR * szNew)";
  *(undefined4 *)(param_2 + 0x18) = 7;
  *(undefined4 *)(param_2 + 0x14) = 0;
  local_4 = CONCAT31(local_4._1_3_,3);
  iVar9 = 0;
  *(undefined2 *)(param_2 + 4) = 0;
  FUN_00423570(&DAT_00503b38,0);
  local_4._0_1_ = 0;
  local_4._1_3_ = 0;
  psVar5 = psVar3;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  psVar8 = psVar3;
  do {
    sVar1 = *psVar8;
    psVar8 = psVar8 + 1;
  } while (sVar1 != 0);
  iVar6 = FUN_0042e5a0(psVar3,0,(int)psVar8 - (int)(psVar3 + 1) >> 1);
  if (iVar6 != -1) {
    do {
      if (iVar9 < iVar6) {
        uVar7 = FUN_004b0d60(local_2c,iVar9,iVar6 - iVar9);
        local_4._0_1_ = 4;
        FUN_00439db0(uVar7,0,0xffffffff);
        local_4._0_1_ = 3;
        if (7 < local_14) {
          thunk_FUN_004d8dc0(local_28);
        }
      }
      local_14 = 7;
      local_18 = 0;
      local_28 = local_28 & 0xffff0000;
      psVar8 = psVar4;
      do {
        sVar1 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar1 != 0);
      FUN_00423570(psVar4,(int)psVar8 - (int)(psVar4 + 1) >> 1);
      local_4._0_1_ = 5;
      FUN_00439db0(local_2c,0,0xffffffff);
      local_4._0_1_ = 3;
      if (7 < local_14) {
        thunk_FUN_004d8dc0(local_28);
      }
      iVar9 = iVar6 + ((int)psVar5 - (int)(psVar3 + 1) >> 1);
      psVar8 = psVar3;
      do {
        sVar1 = *psVar8;
        psVar8 = psVar8 + 1;
      } while (sVar1 != 0);
      iVar6 = FUN_0042e5a0(psVar3,iVar9,(int)psVar8 - (int)(psVar3 + 1) >> 1);
    } while (iVar6 != -1);
    if (iVar9 != 0) {
      if ((0 < iVar9) && (iVar9 < in_stack_0000001c)) {
        uVar7 = FUN_004b0d60(local_2c,iVar9,0xffffffff);
        local_4._0_1_ = 6;
        FUN_00439db0(uVar7,0,0xffffffff);
        if (7 < local_14) {
          thunk_FUN_004d8dc0(local_28);
        }
      }
      goto LAB_004b0ff8;
    }
  }
  FUN_00439db0(&param_3,0,0xffffffff);
LAB_004b0ff8:
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  if (7 < in_stack_00000020) {
    thunk_FUN_004d8dc0(param_4);
  }
  ExceptionList = local_c;
  return param_2;
}

