// void CNewbieDB::SetExpert(int nAccountId) @ 0x44cc40 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CNewbieDB::SetExpert(int nAccountId) */

void __thiscall CNewbieDB::SetExpert(void *this,int nAccountId)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f443e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01680578 & 1) == 0) {
    DAT_01680578 = DAT_01680578 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01680574 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = &PTR_DAT_00518728;
  iVar3 = 1;
  local_4 = 1;
  CNewbieDb::GetNewbieData(this,&local_14,nAccountId);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (local_14 != (undefined4 *)0x0) {
    iVar3 = GetNewbieStat();
  }
  CNewbieDb::SetNewbieStat(this,nAccountId,1);
  if (iVar3 != 1) {
    FUN_00447150(&DAT_008ff138,6,L"%d,,%u,,,,,,,,,,,,,,,,,,,,,,,",0x356,nAccountId);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_14 != (undefined4 *)0x0) {
    (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

