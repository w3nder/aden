// CUserSP CUserDbHelper::ReloadUserFromDb(CUser* pUserIn) @ 0x4ad170 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserSP CUserDbHelper::ReloadUserFromDb(CUser* pUserIn) */

undefined4 * __thiscall
CUserDbHelper::ReloadUserFromDb(void *this,undefined4 *param_2,CUser *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  uint nCharId;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc3ee;
  local_c = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_c;
  if ((DAT_01e95974 & 1) == 0) {
    DAT_01e95974 = DAT_01e95974 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e95970 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CUserSP CUserDbHelper::ReloadUserFromDb(CUser* pUserIn)";
  local_4 = 1;
  if (param_3 != (CUser *)0x0) {
    BindUserProperty(this);
    CUser::GetId(param_3);
    bVar4 = LoadUserByCharId(this,nCharId);
    if (bVar4) {
      bVar4 = Fetch(this);
      if (bVar4) {
        bVar4 = IsDeletedChar(this);
        if (!bVar4) {
          ReloadUserInfo(this,param_3);
          LoadUserInfo(this,param_3);
          local_14 = 0;
          local_10 = 0;
          local_4._0_1_ = 2;
          FUN_0044e2a0(param_3,0x1a);
          FUN_00402210(&local_14);
          local_4 = CONCAT31(local_4._1_3_,1);
          FUN_004072b0();
          goto LAB_004ad287;
        }
      }
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
LAB_004ad287:
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return param_2;
}

