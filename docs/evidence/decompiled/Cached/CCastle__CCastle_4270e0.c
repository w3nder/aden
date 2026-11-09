// CCastle::CCastle(int nCastleId) @ 0x4270e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCastle::CCastle(int nCastleId) */

void __thiscall CCastle::CCastle(CCastle *this,int nCastleId)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  undefined4 *puVar4;
  MemoryObject *this_00;
  void *unaff_EBP;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f0b5f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  MemoryObject::MemoryObject((MemoryObject *)this);
  *(undefined ***)this = &PTR_LAB_0050d0ec;
  *(undefined4 *)(this + 0x14) = 0;
  local_4 = 1;
  RWLock::RWLock(this + 0x18);
  if ((DAT_005728a8 & 1) == 0) {
    DAT_005728a8 = DAT_005728a8 | 1;
    local_4 = CONCAT31(local_4._1_3_,3);
    MemoryObject::CastItem(this_00);
    _DAT_005728a4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CCastle::CCastle(int nCastleId)";
  local_4._0_1_ = 4;
  *(int *)(this + 0x38) = nCastleId;
  iVar3 = FUN_0044b290(0x74,1,L"CWareHouse");
  InterlockedIncrement((LONG *)(&DAT_009004a8 + DAT_01f4dd74 * 4));
  iVar2 = DAT_01f4dd74;
  (&DAT_009404a8)[DAT_01f4dd74] = "CWareHouse";
  *(undefined4 *)(&DAT_009804a8 + iVar2 * 4) = 0x74;
  local_4._0_1_ = 5;
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_00427040();
  }
  local_4 = CONCAT31(local_4._1_3_,4);
  puVar4[0x1a] = *(undefined4 *)(this + 0x38);
  FUN_004b1d30(3,1);
  SetObject(puVar4);
  (**(code **)*puVar4)(".\\CastleDb.cpp",0x22,1,0);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = unaff_EBP;
  return;
}

