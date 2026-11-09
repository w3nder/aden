// CUserSP CUserDbHelper::LoadUserFromDb(unsigned int nCharId) @ 0x4af870 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserSP CUserDbHelper::LoadUserFromDb(unsigned int nCharId) */

undefined4 * __thiscall CUserDbHelper::LoadUserFromDb(void *this,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  CUser *pUserIn;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc936;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e95a1c & 1) == 0) {
    DAT_01e95a1c = DAT_01e95a1c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e95a18 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CUserSP CUserDbHelper::LoadUserFromDb(unsigned int nCharId)";
  local_4 = 1;
  BindUserProperty(this);
  bVar4 = LoadUserByCharId(this,param_3);
  if (bVar4) {
    bVar4 = Fetch(this);
    if (bVar4) {
      bVar4 = IsDeletedChar(this);
      if (!bVar4) {
        pUserIn = (CUser *)MakeNewUserObject(this);
        LoadUserInfo(this,pUserIn);
        AddToUserDb(this,param_2,pUserIn);
        goto LAB_004af952;
      }
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
LAB_004af952:
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return param_2;
}

