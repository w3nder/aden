// bool CPetDB::DeletePet(int nPetDBID) @ 0x452280 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPetDB::DeletePet(int nPetDBID) */

bool __thiscall CPetDB::DeletePet(void *this,int nPetDBID)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 extraout_EAX;
  undefined1 auStack_438 [4];
  CWareHouse *local_434;
  undefined4 uStack_430;
  int local_42c;
  undefined4 *local_428;
  undefined4 local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4bfa;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_438;
  ExceptionList = &pvStack_c;
  if ((DAT_01680724 & 1) == 0) {
    DAT_01680724 = DAT_01680724 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01680720 = extraout_EAX;
  }
  local_42c = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(local_42c + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"bool CPetDB::DeletePet(int nPetDBID)";
  local_4 = 1;
  GetPet(this,&local_428,nPetDBID);
  local_4._0_1_ = 2;
  if (local_428 != (undefined4 *)0x0) {
    SeizeItem2Packet(&local_434);
    local_4._0_1_ = 3;
    if (local_434 != (CWareHouse *)0x0) {
      CWareHouse::WriteLock(local_434);
      if (local_434 == (CWareHouse *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CWareHouse::DeleteAllItem(local_434);
      if (local_434 == (CWareHouse *)0x0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      CWareHouse::WriteUnlock(local_434);
      DeleteObject(nPetDBID,(char *)0x0,-1);
      FUN_00428a80();
      local_4._0_1_ = 4;
      cVar3 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_DeletePet__d_0056b168,nPetDBID);
      if (cVar3 != '\0') {
        local_4._0_1_ = 3;
        FUN_00428e00();
        local_4._0_1_ = 2;
        if (local_434 != (CWareHouse *)0x0) {
          (*(code *)**(undefined4 **)local_434)
                    ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_430,0);
          local_434 = (CWareHouse *)0x0;
        }
        local_4._0_1_ = 1;
        if (local_428 != (undefined4 *)0x0) {
          (**(code **)*local_428)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_424,0);
        }
        *(int *)(&DAT_008ea678 + *(int *)(local_42c + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(local_42c + 8) * 4) + -1;
        goto LAB_00452528;
      }
      FUN_00447150(&DAT_008ff138,2,
                   L"[%s][%d] RequestDeletePet Failed (delete pet failed) PetCollarDBID(%d)",
                   L".\\Pet.cpp",199,nPetDBID);
      local_4._0_1_ = 3;
      FUN_00428e00();
      local_4._0_1_ = 2;
      if (local_434 != (CWareHouse *)0x0) {
        (*(code *)**(undefined4 **)local_434)
                  ("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_430,0);
        local_434 = (CWareHouse *)0x0;
      }
    }
    local_4._0_1_ = 1;
    if (local_428 != (undefined4 *)0x0) {
      (**(code **)*local_428)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_424,0);
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_42c + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_42c + 8) * 4) + -1;
LAB_00452528:
  ExceptionList = pvStack_c;
  uVar4 = FUN_004d7999();
  return (bool)uVar4;
}

