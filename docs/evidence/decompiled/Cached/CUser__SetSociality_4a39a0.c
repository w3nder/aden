// int CUser::SetSociality(int nSociality) @ 0x4a39a0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CUser::SetSociality(int nSociality) */

int __thiscall CUser::SetSociality(CUser *this,int nSociality)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fb564;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_01e956ec & 1) == 0) {
    DAT_01e956ec = DAT_01e956ec | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e956e8 = extraout_EAX;
  }
  iVar5 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar5 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"int CUser::SetSociality(int nSociality)";
  local_4 = 1;
  if (*(short *)(this + 0x1cc) == 0) {
    LoadSociality(this);
  }
  *(int *)(this + 0x1c4) = nSociality;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  cVar3 = FUN_0042aff0(local_420,PTR_PTR_0056ad24,*(undefined4 *)(this + 0xc4),nSociality);
  if (cVar3 == '\0') {
    uVar4 = FUN_004a00a0();
    FUN_00447150(&DAT_008ff138,2,L"sociality save error. [%s]",uVar4);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar5 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar5 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  iVar5 = FUN_004d7999();
  return iVar5;
}

