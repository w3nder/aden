// std::xwstring Trim(WCHAR * src) @ 0x4b1040 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::xwstring Trim(WCHAR * src) */

int __thiscall Trim(MemoryObject *param_1,int param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  short *psVar4;
  int iVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fcc5f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01f4daa4 & 1) == 0) {
    DAT_01f4daa4 = DAT_01f4daa4 | 1;
    local_4 = 1;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_01f4daa0 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar2 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar5 * 1000 + iVar3) * 4) = L"std::xwstring Trim(WCHAR * src)";
  *(undefined4 *)(param_2 + 0x18) = 7;
  *(undefined4 *)(param_2 + 0x14) = 0;
  local_4 = 2;
  *(undefined2 *)(param_2 + 4) = 0;
  FUN_00423570(&DAT_00503b38,0);
  local_4 = 0;
  iVar5 = 0;
  psVar4 = param_3;
  do {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
  } while (sVar1 != 0);
  if (0 < (int)psVar4 - (int)(param_3 + 1) >> 1) {
    do {
      if (param_3[iVar5] != 0x20) {
        FUN_0049a770(1,param_3[iVar5]);
      }
      iVar5 = iVar5 + 1;
      psVar4 = param_3;
      do {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
    } while (iVar5 < (int)psVar4 - (int)(param_3 + 1) >> 1);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = local_c;
  return param_2;
}

