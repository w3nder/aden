// bool CAccount::DeleteCharacter(unsigned int nCharID, bool bDeleteDB) @ 0x403ec0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CAccount::DeleteCharacter(unsigned int nCharID, bool bDeleteDB) */

bool __thiscall CAccount::DeleteCharacter(CAccount *this,uint nCharID,bool bDeleteDB)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 extraout_AL;
  undefined4 extraout_EAX;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004ee0de;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00570854 & 1) == 0) {
    DAT_00570854 = DAT_00570854 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_00570850 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00504850;
  local_4 = 1;
  FUN_0041d7f0(&local_14,nCharID);
  local_4._0_1_ = 2;
  if (local_14 == (undefined4 *)0x0) {
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return false;
  }
  DeleteObject(nCharID,(char *)0x0,-1);
  CUserDb::DeleteChar(&DAT_01e95a58);
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_14 != (undefined4 *)0x0) {
    (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return (bool)extraout_AL;
}

