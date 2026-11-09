// void CManorDb::LoadFromDb(int nManorId) @ 0x44a4c0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CManorDb::LoadFromDb(int nManorId) */

void __thiscall CManorDb::LoadFromDb(void *this,int nManorId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  CManor *pCVar4;
  CManor *extraout_EAX_00;
  int in_stack_00000008;
  void *local_c;
  undefined4 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = (undefined4 *)&LAB_004f3fc2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_0090042c & 1) == 0) {
    DAT_0090042c = DAT_0090042c | 1;
    local_4 = 1;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_00900428 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00517d20;
  local_4 = 2;
  pCVar4 = (CManor *)FUN_0044b290(0xc3c,1,L"CManor");
  InterlockedIncrement((LONG *)(&DAT_009004a8 + DAT_00900438 * 4));
  iVar2 = DAT_00900438;
  (&DAT_009404a8)[DAT_00900438] = "CManor";
  *(undefined4 *)(&DAT_009804a8 + iVar2 * 4) = 0xc3c;
  local_4._0_1_ = 3;
  if (pCVar4 == (CManor *)0x0) {
    pCVar4 = (CManor *)0x0;
  }
  else {
    CManor::CManor(pCVar4,in_stack_00000008);
    pCVar4 = extraout_EAX_00;
  }
  local_4._0_1_ = 2;
  if (pCVar4 == (CManor *)0x0) {
    *(undefined4 *)nManorId = 0;
    *(undefined4 *)(nManorId + 4) = 0;
  }
  else {
    CManor::LoadInfo(pCVar4);
    CManor::LoadData(pCVar4);
    local_4 = CONCAT31(local_4._1_3_,4);
    (**(code **)(*(int *)pCVar4 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,0x1a);
    Add(this,pCVar4);
    *puStack_8 = pCVar4;
    puStack_8[1] = 0x1a;
    (**(code **)(*(int *)pCVar4 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,0x1a);
    (*(code *)**(undefined4 **)pCVar4)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,0x1a,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

