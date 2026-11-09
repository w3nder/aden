// CUserSP CUserDb::GetUser(int nUserId, bool bLoadIfNotExist) @ 0x4afcf0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserSP CUserDb::GetUser(int nUserId, bool bLoadIfNotExist) */

undefined4 * __thiscall
CUserDb::GetUser(void *this,undefined4 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  CUser *pCVar4;
  int *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fca3f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01e95a3c & 1) == 0) {
    DAT_01e95a3c = DAT_01e95a3c | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e95a38 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CUserSP CUserDb::GetUser(int nUserId, bool bLoadIfNotExist)";
  local_4 = 2;
  FUN_0045cf70(0,0);
  FUN_004abb50(&local_1c,param_3);
  local_4._0_1_ = 3;
  if (local_1c == (int *)0x0) {
    if (param_4 != '\0') {
      LoadFromDb(this,(uint)&local_14);
      local_4._0_1_ = 4;
      FUN_00443900(extraout_EAX_00);
      local_4._0_1_ = 3;
      if (local_14 != (undefined4 *)0x0) {
        (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
      }
      if (local_1c == (int *)0x0) {
        FUN_00447150(&DAT_008ff138,2,L"[%s][%d] undefined (or unregistered) char Id[%d]",
                     &PTR_DAT_0053e234,0x1093,param_3);
        FUN_00430f10(2);
      }
      else {
        pCVar4 = (CUser *)FUN_004064f0();
        CUser::LoadRecipeInfo(pCVar4);
        pCVar4 = (CUser *)FUN_004064f0();
        CUser::LoadHennaInfo(pCVar4);
        pCVar4 = (CUser *)FUN_004064f0();
        CUser::LoadSSQInfo(pCVar4);
      }
    }
    FUN_0045d1d0();
    param_2[1] = local_18;
    *param_2 = local_1c;
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_18);
    }
  }
  else {
    FUN_0045d1d0();
    *param_2 = local_1c;
    param_2[1] = local_18;
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_18);
    }
  }
  local_4 = 2;
  if (local_1c != (int *)0x0) {
    (**(code **)*local_1c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_18,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return param_2;
}

