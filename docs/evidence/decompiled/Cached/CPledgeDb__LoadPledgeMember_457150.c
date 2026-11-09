// int CPledgeDb::LoadPledgeMember(CPledge* pPledge) @ 0x457150 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CPledgeDb::LoadPledgeMember(CPledge* pPledge) */

int __thiscall CPledgeDb::LoadPledgeMember(CPledgeDb *this,CPledge *pPledge)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined1 auStack_428 [4];
  uint local_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5494;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_428;
  ExceptionList = &pvStack_c;
  if ((DAT_01693854 & 1) == 0) {
    DAT_01693854 = DAT_01693854 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01693850 = extraout_EAX;
  }
  iVar4 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar4 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"int CPledgeDb::LoadPledgeMember(CPledge* pPledge)";
  local_4 = 1;
  local_424 = 0;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a720(&local_424);
  cVar3 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_LoadPledgeMember__d_0056adcc,
                       *(undefined4 *)(pPledge + 0x14));
  if (cVar3 == '\0') {
    FUN_00447150(&DAT_008ff138,2,L"Error in Loading Pledge[%d] Member",
                 *(undefined4 *)(pPledge + 0x14));
  }
  else {
    cVar3 = FUN_0042a140();
    while (cVar3 != '\0') {
      CPledge::AddMember(pPledge,local_424);
      cVar3 = FUN_0042a140();
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar4 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  iVar4 = FUN_004d7999();
  return iVar4;
}

