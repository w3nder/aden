// void CUserDbHelper::ReloadUserInfo(CUser* pUserIn) @ 0x4a6e40 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUserDbHelper::ReloadUserInfo(CUser* pUserIn) */

void __thiscall CUserDbHelper::ReloadUserInfo(void *this,CUser *pUserIn)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  undefined4 *puVar4;
  CUser *pCVar5;
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  puStack_48 = &LAB_004fbb16;
  local_4c = ExceptionList;
  ExceptionList = &local_4c;
  if ((DAT_01e957f4 & 1) == 0) {
    DAT_01e957f4 = DAT_01e957f4 | 1;
    local_44 = 0;
    ExceptionList = &local_4c;
    MemoryObject::CastItem(this);
    _DAT_01e957f0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = &PTR_DAT_0053c290;
  local_44 = 1;
  FUN_0049d9d0(*(undefined4 *)((int)this + 0x478),*(undefined4 *)((int)this + 0x47c),
               *(undefined4 *)((int)this + 0x480),*(undefined4 *)((int)this + 0x484),
               *(undefined4 *)((int)this + 0x488),*(undefined4 *)((int)this + 0x48c),
               *(undefined4 *)((int)this + 0x490),*(undefined4 *)((int)this + 0x494),
               *(undefined4 *)((int)this + 0x498),*(undefined8 *)((int)this + 0x4a0),
               *(undefined8 *)((int)this + 0x4a8),*(undefined8 *)((int)this + 0x4b0),
               *(undefined8 *)((int)this + 0x4b8),*(undefined4 *)((int)this + 0x4d0),
               *(undefined4 *)((int)this + 0x4d4),*(undefined4 *)((int)this + 0x4d8),
               *(undefined4 *)((int)this + 0x4e0),*(undefined4 *)((int)this + 0x4e4),
               *(undefined4 *)((int)this + 0x4e8),*(undefined4 *)((int)this + 0x4ec),
               *(undefined4 *)((int)this + 0x4f0),*(undefined4 *)((int)this + 0x4f4),
               *(undefined4 *)((int)this + 0x4f8),*(undefined4 *)((int)this + 0x4fc),
               *(undefined4 *)((int)this + 0x500),*(undefined4 *)((int)this + 0x504),
               *(undefined4 *)((int)this + 0x508),*(undefined4 *)((int)this + 0x50c),
               *(undefined4 *)((int)this + 0x510),*(undefined4 *)((int)this + 0x514),
               *(undefined4 *)((int)this + 0x518),*(undefined4 *)((int)this + 0x51c),
               *(undefined4 *)((int)this + 0x520),*(undefined4 *)((int)this + 0x524),
               *(undefined4 *)((int)this + 0x528),(int)this + 0x580,
               *(undefined4 *)((int)this + 0x548),*(undefined4 *)((int)this + 0x54c),
               *(undefined4 *)((int)this + 0x550),*(undefined4 *)((int)this + 0x49c),
               *(undefined4 *)((int)this + 0x560),*(undefined4 *)((int)this + 0x564),
               *(undefined4 *)((int)this + 0x568),*(undefined4 *)((int)this + 0x56c),
               *(undefined4 *)((int)this + 0x570),0,0,*(undefined4 *)((int)this + 0x574),
               *(undefined4 *)((int)this + 0x52c),*(undefined4 *)((int)this + 0x578));
  _wcscpy_s((wchar_t *)(pUserIn + 0x3d4),0x18,(wchar_t *)((int)this + 0x6c0));
  puVar4 = (undefined4 *)((int)this + 0x6f0);
  pCVar5 = pUserIn + 0x404;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)pCVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    pCVar5 = pCVar5 + 4;
  }
  *(undefined4 *)(pUserIn + 0x424) = *(undefined4 *)((int)this + 0x710);
  *(undefined4 *)(pUserIn + 0x428) = *(undefined4 *)((int)this + 0x714);
  *(undefined4 *)(pUserIn + 0x42c) = *(undefined4 *)((int)this + 0x718);
  *(undefined4 *)(pUserIn + 0x550) = *(undefined4 *)((int)this + 0x554);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_4c;
  return;
}

