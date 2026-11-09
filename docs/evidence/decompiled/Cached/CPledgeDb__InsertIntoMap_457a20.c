// void CPledgeDb::InsertIntoMap(unsigned int nPledgeId, WCHAR *sPledgeName, CPledge *pPledge) @ 0x457a20 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CPledgeDb::InsertIntoMap(unsigned int nPledgeId, WCHAR *sPledgeName, CPledge *pPledge) */

void __thiscall
CPledgeDb::InsertIntoMap(CPledgeDb *this,uint nPledgeId,WCHAR *sPledgeName,CPledge *pPledge)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_EAX;
  short *psVar5;
  undefined1 auStack_84 [4];
  undefined2 local_80;
  undefined4 local_70;
  uint local_6c;
  CPledge *pCStack_68;
  WCHAR *pWStack_64;
  undefined **ppuStack_60;
  undefined1 auStack_4c [4];
  undefined1 *local_48;
  short local_44;
  undefined1 local_42 [50];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5566;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_4c;
  ExceptionList = &local_c;
  if ((DAT_0169387c & 1) == 0) {
    DAT_0169387c = DAT_0169387c | 1;
    ppuStack_60 = &PTR_DAT_0051c120;
    local_4 = 0;
    pWStack_64 = L"쒃ꌄ㡸ũ뢡\xf4dd搁උ,";
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01693878 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) = &PTR_DAT_0051c120;
  ppuStack_60 = (undefined **)&local_44;
  pWStack_64 = sPledgeName;
  local_4 = 1;
  pCStack_68 = (CPledge *)0x457ac7;
  FUN_004b0430();
  ppuStack_60 = (undefined **)0xffffffff;
  pWStack_64 = (WCHAR *)0x0;
  pCStack_68 = pPledge;
  local_6c = nPledgeId;
  local_70 = 0x457add;
  Insert();
  ppuStack_60 = (undefined **)0xffffffff;
  pWStack_64 = (WCHAR *)0x0;
  pCStack_68 = pPledge;
  local_48 = auStack_84;
  psVar5 = &local_44;
  local_6c = 7;
  local_70 = 0;
  local_80 = 0;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  FUN_00423570(&local_44,(int)psVar5 - (int)local_42 >> 1);
  Insert();
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

