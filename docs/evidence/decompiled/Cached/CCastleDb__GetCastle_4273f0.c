// CCastleSP CCastleDb::GetCastle(int nCastleId) @ 0x4273f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCastleSP CCastleDb::GetCastle(int nCastleId) */

undefined4 * __thiscall CCastleDb::GetCastle(void *this,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  int iVar3;
  int *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0bff;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_005728b8 & 1) == 0) {
    DAT_005728b8 = DAT_005728b8 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_005728b4 = extraout_EAX;
  }
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar3 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"CCastleSP CCastleDb::GetCastle(int nCastleId)";
  local_4 = 2;
  FUN_0041d7f0(&local_1c,param_3);
  local_4._0_1_ = 3;
  if (local_1c == (int *)0x0) {
    LoadFromDb(this,(int)&local_14);
    local_4._0_1_ = 4;
    FUN_00443900(extraout_EAX_00);
    local_4 = CONCAT31(local_4._1_3_,3);
    if (local_14 != (undefined4 *)0x0) {
      (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
    }
    if (local_1c == (int *)0x0) {
      FUN_00447150(&DAT_008ff138,2,L"[%s][%d] undefined (or unregistered) castle Id[%d]",
                   &PTR_DAT_0050d918,0x1b0,param_3);
      FUN_00430f10(2);
      *param_2 = 0;
      param_2[1] = 0;
      local_4 = 2;
      if (local_1c != (int *)0x0) {
        (**(code **)*local_1c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_18,0);
      }
      iVar3 = *(int *)(iVar3 + 8);
      goto LAB_004275ce;
    }
    param_2[1] = local_18;
    *param_2 = local_1c;
    (**(code **)(*local_1c + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_18);
  }
  else {
    param_2[1] = local_18;
    *param_2 = local_1c;
    (**(code **)(*local_1c + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_18);
  }
  local_4 = 2;
  if (local_1c != (int *)0x0) {
    (**(code **)*local_1c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_18,0);
  }
  iVar3 = *(int *)(iVar3 + 8);
LAB_004275ce:
  *(int *)(&DAT_008ea678 + iVar3 * 4) = *(int *)(&DAT_008ea678 + iVar3 * 4) + -1;
  ExceptionList = pvStack_c;
  return param_2;
}

