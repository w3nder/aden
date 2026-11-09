// bool CUserDb::SetUserNickname(unsigned int nUserDbId, WCHAR *sNickname) @ 0x4b01d0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUserDb::SetUserNickname(unsigned int nUserDbId, WCHAR *sNickname) */

bool __thiscall CUserDb::SetUserNickname(void *this,uint nUserDbId,WCHAR *sNickname)

{
  WCHAR WVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 extraout_EAX;
  WCHAR *pWVar7;
  undefined4 *puVar8;
  undefined1 auStack_44c [4];
  undefined4 *local_448;
  undefined4 uStack_444;
  int local_440;
  undefined1 local_43c [4];
  undefined4 local_438;
  undefined4 local_428;
  uint local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fcada;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_44c;
  ExceptionList = &pvStack_c;
  local_448 = this;
  if ((DAT_01e95a4c & 1) == 0) {
    DAT_01e95a4c = DAT_01e95a4c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e95a48 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) = &PTR_DAT_0053e358;
  local_4 = 1;
  local_440 = 0;
  FUN_00428a80();
  local_4._0_1_ = 2;
  FUN_0042a720(&local_440);
  local_424 = 7;
  local_428 = 0;
  local_438 = (undefined4 *)((uint)local_438._2_2_ << 0x10);
  pWVar7 = sNickname;
  do {
    WVar1 = *pWVar7;
    pWVar7 = pWVar7 + 1;
  } while (WVar1 != L'\0');
  FUN_00423570(sNickname,(int)pWVar7 - (int)(sNickname + 1) >> 1);
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_00430270(local_43c);
  puVar8 = local_438;
  if (local_424 < 8) {
    puVar8 = &local_438;
  }
  cVar5 = FUN_0042aff0(local_420,PTR_PTR_0056af64,nUserDbId,puVar8);
  if (cVar5 != '\0') {
    FUN_0042a140();
  }
  if (local_440 == 0) {
    if (7 < local_424) {
      thunk_FUN_004d8dc0(local_438);
    }
    local_424 = 7;
    local_428 = 0;
    local_438 = (undefined4 *)((uint)local_438 & 0xffff0000);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  }
  else {
    GetUser(local_448,&local_448,nUserDbId,1);
    if (local_448 != (undefined4 *)0x0) {
      _wcscpy_s((wchar_t *)(local_448 + 0xf5),0x18,sNickname);
    }
    local_4 = CONCAT31(local_4._1_3_,3);
    if (local_448 != (undefined4 *)0x0) {
      (**(code **)*local_448)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,uStack_444,0);
      local_448 = (undefined4 *)0x0;
    }
    if (7 < local_424) {
      thunk_FUN_004d8dc0(local_438);
    }
    local_424 = 7;
    local_428 = 0;
    local_438 = (undefined4 *)((uint)local_438 & 0xffff0000);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  }
  ExceptionList = pvStack_c;
  uVar6 = FUN_004d7999();
  return (bool)uVar6;
}

