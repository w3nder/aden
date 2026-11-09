// bool CUser::DeleteRecipeBookInfo(int nRecipeId, int nUserServerID, CSocket pSocket) @ 0x4ad5e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::DeleteRecipeBookInfo(int nRecipeId, int nUserServerID, CSocket pSocket) */

bool __thiscall
CUser::DeleteRecipeBookInfo(CUser *this,int nRecipeId,undefined4 nUserServerID,CSocket *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  CSocket *extraout_ECX;
  CSocket *pCVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc456;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01e9598c & 1) == 0) {
    DAT_01e9598c = DAT_01e9598c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95988 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053d9d8;
  local_4 = 1;
  bVar4 = DeleteRecipeBookInfo(this,nRecipeId);
  if (bVar4) {
    pCVar5 = param_4;
  }
  else {
    nRecipeId = -1;
    pCVar5 = extraout_ECX;
  }
  CSocket::Send(pCVar5,param_4,&PTR_DAT_00505a40,0xc0,nUserServerID,nRecipeId);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return bVar4;
}

