// void CCastleDb::LoadFromDb(int nCastleId) @ 0x427250 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCastleDb::LoadFromDb(int nCastleId) */

void __thiscall CCastleDb::LoadFromDb(void *this,int nCastleId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  CCastle *this_00;
  int *extraout_EAX_00;
  int *piVar4;
  int in_stack_00000008;
  void *pvStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f0baa;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_005728b0 & 1) == 0) {
    DAT_005728b0 = DAT_005728b0 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_005728ac = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0050d858;
  local_4 = 2;
  this_00 = (CCastle *)FUN_0044b290(0x3c,1,L"CCastle");
  InterlockedIncrement((LONG *)(&DAT_009004a8 + DAT_005728c0 * 4));
  iVar2 = DAT_005728c0;
  (&DAT_009404a8)[DAT_005728c0] = "CCastle";
  *(undefined4 *)(&DAT_009804a8 + iVar2 * 4) = 0x3c;
  local_4 = CONCAT31(local_4._1_3_,3);
  if (this_00 == (CCastle *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    CCastle::CCastle(this_00,in_stack_00000008);
    piVar4 = extraout_EAX_00;
  }
  local_4 = 0;
  *(int **)nCastleId = piVar4;
  *(undefined4 *)(nCastleId + 4) = 0x1a;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,0x1a);
  }
  Add(this,*(CCastle **)nCastleId);
  if (*(int *)nCastleId == 0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  (**(code **)**(undefined4 **)nCastleId)(".\\CastleDb.cpp",0x1c7,1,0);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_1c;
  return;
}

