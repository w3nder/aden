// void CAccount::SetCharacter(CUser* pUser) @ 0x403df0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CAccount::SetCharacter(CUser* pUser) */

void __thiscall CAccount::SetCharacter(CAccount *this,CUser *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 uVar4;
  undefined4 uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004ee0b6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_0057084c & 1) == 0) {
    DAT_0057084c = DAT_0057084c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_00570848 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_005047f8;
  local_4 = 1;
  if (param_2 != (CUser *)0x0) {
    uVar5 = 0xffffffff;
    uVar4 = 0;
    CUser::GetId(param_2);
    Insert(extraout_EAX_00,param_2,uVar4,uVar5);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

