// CUserDb::RefreshChar(int) @ 0x4ad810 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserDb::RefreshChar(int) */

void __thiscall CUserDb::RefreshChar(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc4ce;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e9599c & 1) == 0) {
    DAT_01e9599c = DAT_01e9599c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e95998 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CUserDb::RefreshChar(int)";
  local_4 = 1;
  FUN_004abb50(&local_1c,param_1);
  local_4 = CONCAT31(local_4._1_3_,2);
  if (local_1c == (undefined4 *)0x0) {
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return;
  }
  ReLoadFromDb(this,(int)&local_14);
  if (local_14 != (undefined4 *)0x0) {
    (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_1c != (undefined4 *)0x0) {
    (**(code **)*local_1c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_18,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

