// CAddData::AddItemData() @ 0x404cb0 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CAddData::AddItemData() */

void __thiscall CAddData::AddItemData(CAddData *this)

{
  int iVar1;
  short sVar2;
  undefined4 extraout_EAX;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  undefined1 auStack_1080 [4];
  int local_107c;
  int local_1078;
  undefined1 local_1074 [1040];
  undefined4 local_c64;
  undefined2 local_c60;
  undefined4 local_c5c;
  undefined4 local_c58;
  undefined2 local_c54;
  short local_c50 [32];
  short local_c10 [512];
  short local_810 [512];
  WCHAR local_410 [512];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004ee314;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_1080;
  ExceptionList = &local_c;
  if ((DAT_005708d8 & 1) == 0) {
    DAT_005708d8 = DAT_005708d8 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_005708d4 = extraout_EAX;
  }
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(iVar4 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar6 * 1000 + iVar1) * 4) = L"CAddData::AddItemData()";
  local_c5c = 0;
  local_c58 = 0;
  local_c54 = 0;
  local_4 = 1;
  local_1078 = iVar4;
  _memset(local_810,0,0x400);
  _memset(local_c10,0,0x400);
  _memset(local_c50,0,0x40);
  local_c64 = 0;
  local_c60 = 0;
  local_107c = 0;
  FUN_004d820b(&local_107c,L"..\\CachedScript\\itemcache.txt",&PTR_DAT_00504b28);
  if (local_107c == 0) {
    wsprintfW(local_410,L"Add item data fail. Cannot find file[%s]",
              L"..\\CachedScript\\itemcache.txt");
    MessageBoxW((HWND)0x0,local_410,L"Add item data fail",0);
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00504a4c,L"..\\CachedScript\\itemcache.txt");
    *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
  }
  else {
    FUN_00428a80();
    local_4 = CONCAT31(local_4._1_3_,2);
    FUN_0042aff0(local_1074,PTR_u_EXEC_lin_FlushItemName_0056af78);
    FUN_004d80de(local_107c);
    while (local_107c != 0) {
      local_c5c = 0;
      local_c58 = 0;
      local_c54 = 0;
      _memset(local_810,0,0x400);
      _memset(local_c10,0,0x400);
      _memset(local_c50,0,0x40);
      local_c64 = 0;
      local_c60 = 0;
      iVar4 = 0;
      psVar5 = (short *)&local_c5c;
      do {
        sVar2 = FUN_004d80de(local_107c);
        if ((sVar2 == 9) || (sVar2 == 10)) break;
        if (sVar2 == -1) goto LAB_004051d9;
        if ((sVar2 != 0x5b) && (sVar2 != 0x5d)) {
          *psVar5 = sVar2;
          psVar5 = psVar5 + 1;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 5);
      if (sVar2 == -1) {
LAB_004051d9:
        if (local_107c != 0) {
          FUN_004d7ea8(local_107c);
        }
        break;
      }
      iVar6 = 0;
      iVar4 = 0;
      do {
        sVar2 = FUN_004d80de(local_107c);
        if (((sVar2 == 9) || (sVar2 == 10)) || (sVar2 == -1)) break;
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
      } while (iVar6 < 0x200);
      if (iVar4 == 0) {
        local_810[0] = 0x30;
      }
      if (sVar2 == -1) goto LAB_004051d9;
      iVar6 = 0;
      iVar4 = 0;
      while (sVar2 = FUN_004d80de(local_107c), sVar2 != 0xd) {
        if (((sVar2 == 9) || (sVar2 == 10)) || (sVar2 == -1)) goto LAB_00405020;
        if ((sVar2 != 0x5b) && (sVar2 != 0x5d)) {
          if (sVar2 == 0x27) {
            local_c10[iVar4] = 0x27;
            iVar4 = iVar4 + 1;
            local_c10[iVar4] = 0x27;
          }
          else {
            local_c10[iVar4] = sVar2;
          }
          iVar4 = iVar4 + 1;
        }
        iVar6 = iVar6 + 1;
        if (0x1ff < iVar6) goto LAB_00405020;
      }
      FUN_004d80de(local_107c);
LAB_00405020:
      if (iVar4 == 0) {
        local_c10[0] = 0x20;
      }
      iVar6 = 0;
      iVar4 = 0;
      while (sVar2 = FUN_004d80de(local_107c), sVar2 != 0xd) {
        if (((sVar2 == 9) || (sVar2 == 10)) || (sVar2 == -1)) goto LAB_004050a5;
        if ((sVar2 != 0x5b) && (sVar2 != 0x5d)) {
          if (sVar2 == 0x27) {
            local_c50[iVar4] = 0x27;
            iVar4 = iVar4 + 1;
            local_c50[iVar4] = 0x27;
          }
          else {
            local_c50[iVar4] = sVar2;
          }
          iVar4 = iVar4 + 1;
        }
        iVar6 = iVar6 + 1;
        if (0x1ff < iVar6) goto LAB_004050a5;
      }
      sVar2 = FUN_004d80de(local_107c);
LAB_004050a5:
      if (iVar4 == 0) {
        local_c50[0] = 0x20;
      }
      if (sVar2 == -1) goto LAB_004051d9;
      iVar6 = 0;
      iVar4 = 0;
      while (sVar2 = FUN_004d80de(local_107c), sVar2 != 0xd) {
        if (((sVar2 == 9) || (sVar2 == 10)) || (sVar2 == -1)) goto LAB_0040511b;
        if ((sVar2 != 0x5b) && (sVar2 != 0x5d)) {
          *(short *)((int)&local_c64 + iVar4 * 2) = sVar2;
          iVar4 = iVar4 + 1;
        }
        iVar6 = iVar6 + 1;
        if (0xff < iVar6) goto LAB_0040511b;
      }
      sVar2 = FUN_004d80de(local_107c);
LAB_0040511b:
      if (iVar4 == 0) {
        local_c64 = CONCAT22(local_c64._2_2_,0x30);
      }
      if (sVar2 == -1) goto LAB_004051d9;
      uVar3 = thunk_FUN_004d7f21(&local_c64);
      uVar3 = thunk_FUN_004d7f21(&local_c5c,local_810,local_c10,local_c50,uVar3);
      FUN_0042aff0(local_1074,PTR_PTR_0056af7c,uVar3);
      uVar3 = thunk_FUN_004d7f21(&local_c64);
      uVar3 = thunk_FUN_004d7f21(&local_c5c,local_810,local_c10,local_c50,uVar3);
      FUN_00447150(&DAT_008ff138,0,L"%d, %s, %s, %s, %d",uVar3);
    }
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(local_1078 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(local_1078 + 8) * 4) + -1;
  }
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

