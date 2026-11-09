// void CPledgeDb::DeleteFromMap(CPledge *pPledge) @ 0x459970 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CPledgeDb::DeleteFromMap(CPledge *pPledge) */

void __thiscall CPledgeDb::DeleteFromMap(CPledgeDb *this,CPledge *pPledge)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_EAX;
  short *psVar5;
  undefined1 auStack_b4 [4];
  undefined2 local_b0;
  undefined4 uStack_a8;
  wchar_t *pwStack_a4;
  short *local_a0;
  undefined1 auStack_80 [4];
  undefined1 *local_7c;
  short local_78;
  undefined1 local_76 [50];
  wchar_t local_44 [26];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f58a6;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_80;
  ExceptionList = &local_c;
  if ((DAT_016938d4 & 1) == 0) {
    DAT_016938d4 = DAT_016938d4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016938d0 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) = &PTR_DAT_0051c828;
  iVar3 = *(int *)(pPledge + 0x14);
  local_4 = 1;
  local_a0 = (short *)0x459a24;
  _wcscpy_s(local_44,0x18,(wchar_t *)(pPledge + 0x18));
  local_a0 = &local_78;
  pwStack_a4 = local_44;
  uStack_a8 = 0x459a33;
  FUN_004b0430();
  FUN_0045d000();
  local_a0 = (short *)0x459a51;
  DeleteObject(iVar3,(char *)0x0,-1);
  local_7c = auStack_b4;
  local_a0 = (short *)0x0;
  local_b0 = 0;
  psVar5 = &local_78;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  FUN_00423570(&local_78,(int)psVar5 - (int)local_76 >> 1);
  DeleteObject();
  FUN_0045d230();
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

