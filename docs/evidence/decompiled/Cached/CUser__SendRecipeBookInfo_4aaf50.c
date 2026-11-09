// bool CUser::SendRecipeBookInfo(int nUserServerID, CSocket *pSocket) @ 0x4aaf50 (Cached.exe)

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::SendRecipeBookInfo(int nUserServerID, CSocket *pSocket) */

bool __thiscall CUser::SendRecipeBookInfo(CUser *this,int nUserServerID,CSocket *pSocket)

{
  CUser *pCVar1;
  undefined1 uVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int iVar4;
  undefined1 auStack_2034 [4];
  CSocket *local_2030;
  CUser *local_202c;
  int local_2028;
  int local_2024;
  CSocket *local_2020;
  CUser *local_201c;
  int local_2014;
  undefined1 local_2010 [8192];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc139;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_2034;
  local_2020 = pSocket;
  ExceptionList = &local_c;
  local_201c = this;
  if ((DAT_01e9590c & 1) == 0) {
    DAT_01e9590c = DAT_01e9590c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95908 = extraout_EAX;
  }
  local_2024 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(local_2024 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar3) * 4) = &PTR_DAT_0053d430;
  iVar4 = 0;
  local_4 = 1;
  WriteLock(this,0,0);
  local_2030 = (CSocket *)0x0;
  _memset(local_2010,0,0x2000);
  local_2028 = **(int **)(this + 0x218);
  local_202c = this + 0x214;
  while( true ) {
    iVar3 = local_2028;
    pCVar1 = local_202c;
    local_2014 = *(int *)(this + 0x218);
    if ((local_202c == (CUser *)0x0) || (local_202c != this + 0x214)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (iVar3 == local_2014) break;
    if (pCVar1 == (CUser *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (iVar3 == *(int *)(pCVar1 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    iVar3 = Assemble(local_2010 + iVar4,0x2000 - iVar4,&DAT_00505ae0,*(undefined4 *)(iVar3 + 0xc));
    if (0 < iVar3) {
      iVar4 = iVar4 + iVar3;
      local_2030 = local_2030 + 1;
    }
    FUN_004632b0();
  }
  WriteUnlock(local_201c);
  CSocket::Send(local_2030,local_2020,&DAT_0052c860,0xc1,nUserServerID,local_2030,iVar4,local_2010);
  *(int *)(&DAT_008ea678 + *(int *)(local_2024 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_2024 + 8) * 4) + -1;
  ExceptionList = local_c;
  uVar2 = FUN_004d7999();
  return (bool)uVar2;
}

