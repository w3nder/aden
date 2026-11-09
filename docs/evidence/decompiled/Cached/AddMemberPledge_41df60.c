// void AddMemberPledge(unsigned int nMemberPledgeDbId) @ 0x41df60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void AddMemberPledge(unsigned int nMemberPledgeDbId) */

void AddMemberPledge(uint nMemberPledgeDbId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  MemoryObject *in_ECX;
  undefined1 local_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0046;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00570d3c & 1) == 0) {
    DAT_00570d3c = DAT_00570d3c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(in_ECX);
    _DAT_00570d38 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"void AddMemberPledge(unsigned int nMemberPledgeDbId)";
  local_4 = 1;
  FUN_0045d000(0,0);
  FUN_0041dda0(local_18,&nMemberPledgeDbId);
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

