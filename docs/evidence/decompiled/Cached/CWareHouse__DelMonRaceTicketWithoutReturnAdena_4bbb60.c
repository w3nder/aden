// void CWareHouse::DelMonRaceTicketWithoutReturnAdena(unsigned int nItemDBID) @ 0x4bbb60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CWareHouse::DelMonRaceTicketWithoutReturnAdena(unsigned int nItemDBID) */

void __thiscall CWareHouse::DelMonRaceTicketWithoutReturnAdena(CWareHouse *this,uint nItemDBID)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fd926;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01f4dc88 & 1) == 0) {
    DAT_01f4dc88 = DAT_01f4dc88 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dc84 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_005418f0;
  local_4 = 1;
  DelMonRaceTicketFromDeposit(this,nItemDBID);
  DelMonRaceTicketFromDB(this,nItemDBID);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

