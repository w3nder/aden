// CUserDb::LogoutAllChars() @ 0x4ab1c0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserDb::LogoutAllChars() */

void __thiscall CUserDb::LogoutAllChars(void *this)

{
  int iVar1;
  int iVar2;
  MemoryObject *this_00;
  int iVar3;
  CUser *this_01;
  void *pvVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 *puVar5;
  HANDLE hFileMappingObject;
  LPVOID pvVar6;
  undefined4 extraout_EAX_01;
  void *local_3c;
  int local_34;
  CWareHouse *local_28;
  undefined4 local_24;
  void *local_20;
  int local_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_004fc19a;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  if ((DAT_01e9591c & 1) == 0) {
    DAT_01e9591c = DAT_01e9591c | 1;
    local_c = 0;
    ExceptionList = &pvStack_14;
    MemoryObject::CastItem(this);
    _DAT_01e95918 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  this_00 = *(MemoryObject **)(&DAT_008ea678 + iVar2 * 4);
  *(MemoryObject **)(&DAT_008ea678 + iVar2 * 4) = this_00 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (int)(this_00 + iVar2 * 1000) * 4) = L"CUserDb::LogoutAllChars()";
  local_c = 0;
  if ((DAT_01e9591c & 2) == 0) {
    DAT_01e9591c = DAT_01e9591c | 2;
    local_c = 2;
    MemoryObject::CastItem(this_00);
    _DAT_01e95914 = extraout_EAX_00;
  }
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"FOR ALL OBJECT IN OBJECT MAP";
  local_c = CONCAT31(local_c._1_3_,3);
  local_34 = 0;
  if (0 < *(int *)((int)this + 0xaffd4)) {
    local_3c = this;
    do {
      FUN_0045cf70(0,0);
      local_1c = **(int **)((int)local_3c + 4);
      local_20 = local_3c;
      while( true ) {
        iVar3 = local_1c;
        pvVar4 = local_20;
        iVar2 = *(int *)((int)local_3c + 4);
        if ((local_20 == (void *)0x0) || (local_20 != local_3c)) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (iVar3 == iVar2) break;
        if (pvVar4 == (void *)0x0) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar3 == *(int *)((int)pvVar4 + 4)) &&
           (FUN_004d7275(0,0,0,0,0), iVar3 == *(int *)((int)pvVar4 + 4))) {
          FUN_004d7275(0,0,0,0,0);
        }
        this_01 = *(CUser **)(iVar3 + 0x10);
        if ((DAT_01e9591c & 4) == 0) {
          DAT_01e9591c = DAT_01e9591c | 4;
          local_c = CONCAT31(local_c._1_3_,4);
          if (DAT_008ce784 == (undefined4 *)0x0) {
            puVar5 = (undefined4 *)FUN_004d7434(0x10);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              hFileMappingObject =
                   CreateFileMappingW((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                      L"CACHED_SHARED_GUARD");
              *puVar5 = hFileMappingObject;
              pvVar6 = MapViewOfFile(hFileMappingObject,2,0,0,0);
              puVar5[1] = pvVar6;
              puVar5[2] = (int)pvVar6 + 0x2ab9e4;
              puVar5[3] = 0;
            }
            DAT_008ce784 = puVar5;
          }
          _DAT_01e95910 = FUN_00401420(L"in_code");
        }
        iVar2 = *(int *)(iVar1 + 8);
        iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
        *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
        *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"in_code";
        local_c._0_1_ = 5;
        FUN_004a9d30(&local_28,0,0);
        local_c = CONCAT31(local_c._1_3_,6);
        if ((local_28 != (CWareHouse *)0x0) && (local_28[0x6d] != (CWareHouse)0x0)) {
          CWareHouse::WriteLock(local_28);
          if (local_28 == (CWareHouse *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          CWareHouse::SaveUnsavedItems(local_28);
          if (local_28 == (CWareHouse *)0x0) {
            FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                         "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
            FUN_00430f10(2);
          }
          CWareHouse::WriteUnlock(local_28);
        }
        if (this_01[0x530] != (CUser)0x0) {
          CUser::GetId(this_01);
          FUN_004a7e30(extraout_EAX_01,0xffffffff);
        }
        local_c._0_1_ = 5;
        if (local_28 != (CWareHouse *)0x0) {
          (*(code *)**(undefined4 **)local_28)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_24,0);
          local_28 = (CWareHouse *)0x0;
        }
        *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
        local_c = CONCAT31(local_c._1_3_,3);
        FUN_004632b0();
      }
      FUN_0045d1d0();
      local_3c = (void *)((int)local_3c + 0xc);
      local_34 = local_34 + 1;
    } while (local_34 < *(int *)((int)this + 0xaffd4));
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  InterlockedExchange(&DAT_008ce780,0);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_14;
  return;
}

