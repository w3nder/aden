// CAddData::AddQuestData() @ 0x405870 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CAddData::AddQuestData() */

void __thiscall CAddData::AddQuestData(CAddData *this)

{
  int iVar1;
  short sVar2;
  undefined4 extraout_EAX;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  undefined1 auStack_c3c [4];
  int local_c38;
  int local_c34;
  undefined1 local_c30 [1040];
  undefined4 local_820;
  undefined4 local_81c;
  undefined4 local_818;
  undefined2 local_814;
  short asStack_812 [513];
  short local_410 [512];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004ee374;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_c3c;
  ExceptionList = &local_c;
  if ((DAT_005708e8 & 1) == 0) {
    DAT_005708e8 = DAT_005708e8 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_005708e4 = extraout_EAX;
  }
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(iVar4 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar6 * 1000 + iVar1) * 4) = L"CAddData::AddQuestData()";
  local_820 = 0;
  local_81c = 0;
  local_818 = 0;
  local_814 = 0;
  local_4 = 1;
  local_c34 = iVar4;
  _memset(local_410,0,0x400);
  _memset(asStack_812 + 1,0,0x400);
  local_c38 = 0;
  FUN_004d820b(&local_c38,L"..\\CachedScript\\questcomp.txt",&PTR_DAT_00504b28);
  if (local_c38 == 0) {
    MessageBoxW((HWND)0x0,L"Add quest data fail. Cannot find file",L"Add quest data fail",0);
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00504a4c,L"..\\CachedScript\\questcomp.txt");
    *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
  }
  else {
    FUN_00428a80();
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_0042aff0(local_c30,PTR_u_EXEC_lin_FlushQuestName_0056af88);
    FUN_004d80de(local_c38);
    while (local_c38 != 0) {
      local_820 = 0;
      local_81c = 0;
      local_818 = 0;
      local_814 = 0;
      _memset(local_410,0,0x400);
      _memset(asStack_812 + 1,0,0x400);
      iVar4 = 0;
      psVar5 = (short *)&local_820;
      do {
        sVar2 = FUN_004d80de(local_c38);
        if ((sVar2 == 9) || (sVar2 == 10)) break;
        if (sVar2 == -1) goto LAB_00405c32;
        if ((sVar2 != 0x5b) && (sVar2 != 0x5d)) {
          *psVar5 = sVar2;
          psVar5 = psVar5 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 7);
      if (sVar2 == -1) {
LAB_00405c32:
        if (local_c38 != 0) {
          FUN_004d7ea8(local_c38);
        }
        break;
      }
      iVar6 = 0;
      iVar4 = 0;
      do {
        sVar2 = FUN_004d80de(local_c38);
        if (((sVar2 == 9) || (sVar2 == 10)) || (sVar2 == -1)) break;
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
      } while (iVar6 < 0x100);
      if (iVar4 == 0) {
        local_410[0] = 0x20;
      }
      if (sVar2 == -1) goto LAB_00405c32;
      iVar6 = 0;
      iVar4 = 0;
      do {
        sVar2 = FUN_004d80de(local_c38);
        if (sVar2 == 0xd) {
          sVar2 = FUN_004d80de(local_c38);
          break;
        }
        if (sVar2 == -1) break;
        if ((((sVar2 != 0x5b) && (sVar2 != 0x5d)) && ((sVar2 != 0x7b && (sVar2 != 0x7d)))) &&
           (((iVar4 < 1 || (asStack_812[iVar4] != 0x3b)) || (sVar2 != 0x3b)))) {
          if (sVar2 == 0x27) {
            asStack_812[iVar4 + 1] = 0x27;
            asStack_812[iVar4 + 2] = 0x27;
            iVar4 = iVar4 + 1;
          }
          else {
            asStack_812[iVar4 + 1] = sVar2;
          }
          iVar4 = iVar4 + 1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < 0x1ff);
      if (iVar4 == 0) {
        asStack_812[1] = 0x20;
      }
      if (sVar2 == -1) goto LAB_00405c32;
      uVar3 = thunk_FUN_004d7f21(&local_820,local_410,asStack_812 + 1);
      FUN_0042aff0(local_c30,PTR_PTR_0056af8c,uVar3);
      uVar3 = thunk_FUN_004d7f21(&local_820,local_410,asStack_812 + 1);
      FUN_00447150(&DAT_008ff138,0,L"%d, %s, %s",uVar3);
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(local_c34 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(local_c34 + 8) * 4) + -1;
  }
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

