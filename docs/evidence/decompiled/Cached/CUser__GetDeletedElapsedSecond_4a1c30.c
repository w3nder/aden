// CUser::GetDeletedElapsedSecond() @ 0x4a1c30 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUser::GetDeletedElapsedSecond() */

void __thiscall CUser::GetDeletedElapsedSecond(CUser *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  __time32_t _Var4;
  __time32_t _Var5;
  tm local_30;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004fb1fe;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e95634 & 1) == 0) {
    DAT_01e95634 = DAT_01e95634 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e95630 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CUser::GetDeletedElapsedSecond()";
  if (*(short *)(this + 0x1dc) == 0) {
    *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
    ExceptionList = local_c;
    return;
  }
  _Var4 = FID_conflict___time32((__time32_t *)0x0);
  local_30.tm_mday = (int)*(ushort *)(this + 0x1e2);
  local_30.tm_wday = 0;
  local_30.tm_yday = 0;
  local_30.tm_isdst = 0;
  local_30.tm_year = *(ushort *)(this + 0x1dc) - 0x76c;
  local_30.tm_hour = (int)*(ushort *)(this + 0x1e4);
  local_30.tm_mon = *(ushort *)(this + 0x1de) - 1;
  local_30.tm_min = (int)*(ushort *)(this + 0x1e6);
  local_30.tm_sec = (int)*(ushort *)(this + 0x1e8);
  _Var5 = __mktime32(&local_30);
  FUN_004dad15(_Var4,_Var5);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  FUN_004d8690();
  ExceptionList = local_c;
  return;
}

