// CAddData::AddSkillData() @ 0x405240 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CAddData::AddSkillData() */

void __thiscall CAddData::AddSkillData(CAddData *this)

{
  int iVar1;
  short sVar2;
  undefined4 extraout_EAX;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  undefined1 auStack_c58 [4];
  int local_c54;
  int local_c50;
  undefined1 local_c4c [1040];
  undefined4 local_83c;
  undefined2 local_838;
  undefined4 local_834;
  undefined4 local_830;
  undefined2 local_82c;
  undefined4 local_828;
  undefined4 local_824;
  undefined2 local_820;
  undefined4 local_81c;
  undefined4 local_818;
  undefined2 local_814;
  short local_810 [512];
  short local_410 [512];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004ee344;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_c58;
  ExceptionList = &local_c;
  if ((DAT_005708e0 & 1) == 0) {
    DAT_005708e0 = DAT_005708e0 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_005708dc = extraout_EAX;
  }
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(iVar4 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar6 * 1000 + iVar1) * 4) = L"CAddData::AddSkillData()";
  local_81c = 0;
  local_818 = 0;
  local_814 = 0;
  local_828 = 0;
  local_824 = 0;
  local_820 = 0;
  local_4 = 1;
  local_c50 = iVar4;
  _memset(local_810,0,0x400);
  _memset(local_410,0,0x400);
  local_83c = 0;
  local_838 = 0;
  local_834 = 0;
  local_830 = 0;
  local_82c = 0;
  local_c54 = 0;
  FUN_004d820b(&local_c54,L"..\\CachedScript\\GMskilldata.txt",&PTR_DAT_00504b28);
  if (local_c54 == 0) {
    MessageBoxW((HWND)0x0,L"Add skill data fail. Cannot find file",L"Add skill data fail",0);
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00504a4c,L"..\\CachedScript\\GMskilldata.txt");
    *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
  }
  else {
    FUN_00428a80();
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_0042aff0(local_c4c,PTR_u_EXEC_lin_FlushSkillName_0056af80);
    FUN_004d80de(local_c54);
    while (local_c54 != 0) {
      local_81c = 0;
      local_818 = 0;
      local_814 = 0;
      local_828 = 0;
      local_824 = 0;
      local_820 = 0;
      _memset(local_810,0,0x400);
      _memset(local_410,0,0x400);
      local_83c = 0;
      local_838 = 0;
      local_834 = 0;
      local_830 = 0;
      local_82c = 0;
      iVar4 = 0;
      psVar5 = (short *)&local_81c;
      do {
        sVar2 = FUN_004d80de(local_c54);
        if ((sVar2 == 9) || (sVar2 == 10)) break;
        if (sVar2 == -1) goto LAB_00405806;
        if ((sVar2 != 0x5b) && (sVar2 != 0x5d)) {
          *psVar5 = sVar2;
          psVar5 = psVar5 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 5);
      if (sVar2 == -1) {
LAB_00405806:
        if (local_c54 != 0) {
          FUN_004d7ea8(local_c54);
        }
        break;
      }
      iVar6 = 0;
      iVar4 = 0;
      do {
        sVar2 = FUN_004d80de(local_c54);
        if (((sVar2 == 9) || (sVar2 == 10)) || (sVar2 == -1)) break;
        if ((sVar2 != 0x5b) && (sVar2 != 0x5d)) {
          *(short *)((int)&local_828 + iVar4 * 2) = sVar2;
          iVar4 = iVar4 + 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 5);
      if (iVar4 == 0) {
        local_828 = CONCAT22(local_828._2_2_,0x30);
      }
      if (sVar2 == -1) goto LAB_00405806;
      iVar6 = 0;
      iVar4 = 0;
      while (sVar2 = FUN_004d80de(local_c54), sVar2 != 0xd) {
        if ((sVar2 == -1) || (sVar2 == 9)) goto LAB_004055aa;
        if ((sVar2 != 0x5b) && (sVar2 != 0x5d)) {
          if (sVar2 == 0x27) {
            local_810[iVar4] = 0x27;
            iVar4 = iVar4 + 1;
            local_810[iVar4] = 0x27;
          }
          else {
            local_810[iVar4] = sVar2;
          }
          iVar4 = iVar4 + 1;
        }
        iVar6 = iVar6 + 1;
        if (0xff < iVar6) goto LAB_004055aa;
      }
      FUN_004d80de(local_c54);
LAB_004055aa:
      if (iVar4 == 0) {
        local_810[0] = 0x20;
      }
      iVar6 = 0;
      iVar4 = 0;
      while (sVar2 = FUN_004d80de(local_c54), sVar2 != 0xd) {
        if ((sVar2 == -1) || (sVar2 == 9)) goto LAB_0040562a;
        if ((sVar2 != 0x5b) && (sVar2 != 0x5d)) {
          if (sVar2 == 0x27) {
            local_410[iVar4] = 0x27;
            iVar4 = iVar4 + 1;
            local_410[iVar4] = 0x27;
          }
          else {
            local_410[iVar4] = sVar2;
          }
          iVar4 = iVar4 + 1;
        }
        iVar6 = iVar6 + 1;
        if (0xff < iVar6) goto LAB_0040562a;
      }
      FUN_004d80de(local_c54);
LAB_0040562a:
      if (iVar4 == 0) {
        local_410[0] = 0x20;
      }
      iVar6 = 0;
      iVar4 = 0;
      while (sVar2 = FUN_004d80de(local_c54), sVar2 != 0xd) {
        if ((sVar2 == -1) || (sVar2 == 9)) goto LAB_004056a7;
        if ((sVar2 != 0x5b) && (sVar2 != 0x5d)) {
          if (sVar2 == 0x27) {
            *(undefined2 *)((int)&local_83c + iVar4 * 2) = 0x27;
            iVar4 = iVar4 + 1;
            *(undefined2 *)((int)&local_83c + iVar4 * 2) = 0x27;
          }
          else {
            *(short *)((int)&local_83c + iVar4 * 2) = sVar2;
          }
          iVar4 = iVar4 + 1;
        }
        iVar6 = iVar6 + 1;
        if (2 < iVar6) goto LAB_004056a7;
      }
      FUN_004d80de(local_c54);
LAB_004056a7:
      if (iVar4 == 0) {
        local_83c = CONCAT22(local_83c._2_2_,0x30);
      }
      iVar6 = 0;
      iVar4 = 0;
      do {
        sVar2 = FUN_004d80de(local_c54);
        if (sVar2 == 0xd) {
          sVar2 = FUN_004d80de(local_c54);
          break;
        }
        if (sVar2 == -1) break;
        if ((sVar2 != 0x5b) && (sVar2 != 0x5d)) {
          if (sVar2 == 0x27) {
            *(undefined2 *)((int)&local_834 + iVar4 * 2) = 0x27;
            iVar4 = iVar4 + 1;
            *(undefined2 *)((int)&local_834 + iVar4 * 2) = 0x27;
          }
          else {
            *(short *)((int)&local_834 + iVar4 * 2) = sVar2;
          }
          iVar4 = iVar4 + 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 5);
      if (iVar4 == 0) {
        local_834 = CONCAT22(local_834._2_2_,0x41);
      }
      if (sVar2 == -1) goto LAB_00405806;
      uVar3 = thunk_FUN_004d7f21(&local_83c,&local_834);
      uVar3 = thunk_FUN_004d7f21(&local_828,local_810,local_410,uVar3);
      uVar3 = thunk_FUN_004d7f21(&local_81c,uVar3);
      FUN_0042aff0(local_c4c,PTR_PTR_0056af84,uVar3);
      uVar3 = thunk_FUN_004d7f21(&local_83c,&local_834);
      uVar3 = thunk_FUN_004d7f21(&local_828,local_810,local_410,uVar3);
      uVar3 = thunk_FUN_004d7f21(&local_81c,uVar3);
      FUN_00447150(&DAT_008ff138,0,L"%d, %d, %s, %s, %d, %s",uVar3);
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(local_c50 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(local_c50 + 8) * 4) + -1;
  }
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

