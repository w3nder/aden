// void CQsCheck::Report() @ 0x45af70 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CQsCheck::Report() */

void __thiscall CQsCheck::Report(void *this)

{
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  wchar_t *_Src;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  HANDLE pvVar7;
  undefined4 extraout_EAX;
  tm *ptVar8;
  wchar_t *pwVar9;
  rsize_t _MaxCount;
  undefined1 auStack_430 [4];
  int local_42c;
  undefined1 *local_428;
  HANDLE local_424;
  int local_420;
  LPCRITICAL_SECTION local_41c;
  HANDLE local_414;
  wchar_t local_410;
  undefined1 local_40e [1022];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5b39;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_430;
  ExceptionList = &local_c;
  local_41c = this;
  if ((DAT_016939ac & 1) == 0) {
    DAT_016939ac = DAT_016939ac | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_016939a8 = extraout_EAX;
  }
  local_420 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(local_420 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051d0bc;
  local_4 = 1;
  ptVar8 = FID_conflict___localtime64((__time32_t *)((int)this + 0x80003c));
  EnterCriticalSection(this);
  FUN_00447150(&DAT_008ff138,0,L"=(begin)QS[%d:%d:%d %d:%d:%d]===========================",
               ptVar8->tm_year + 0x76c,ptVar8->tm_mon,ptVar8->tm_mday,ptVar8->tm_hour,ptVar8->tm_min
               ,ptVar8->tm_sec);
  local_424 = (HANDLE)**(undefined4 **)((int)this + 0x800c20);
  local_428 = (undefined1 *)((int)this + 0x800c1c);
  local_42c = 0;
  while( true ) {
    pvVar7 = local_424;
    puVar6 = local_428;
    local_414 = ((LPCRITICAL_SECTION)((int)this + 0x800c10))->LockSemaphore;
    if ((local_428 == (undefined1 *)0x0) ||
       ((HANDLE *)local_428 != &((LPCRITICAL_SECTION)((int)this + 0x800c10))->OwningThread)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (pvVar7 == local_414) break;
    if (puVar6 == (undefined1 *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (pvVar7 == *(HANDLE *)(puVar6 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    _Src = *(wchar_t **)((int)pvVar7 + 0xc);
    if (pvVar7 == *(HANDLE *)(puVar6 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    uVar4 = (*(undefined4 **)((int)pvVar7 + 0x10))[1];
    uVar5 = **(undefined4 **)((int)pvVar7 + 0x10);
    local_410 = L'\0';
    _memset(local_40e,0,0x3fe);
    pwVar9 = _Src;
    do {
      wVar1 = *pwVar9;
      pwVar9 = pwVar9 + 1;
    } while (wVar1 != L'\0');
    if ((uint)((int)pwVar9 - (int)(_Src + 1) >> 1) < 0x1ff) {
      pwVar9 = _Src;
      do {
        wVar1 = *pwVar9;
        pwVar9 = pwVar9 + 1;
      } while (wVar1 != L'\0');
      _MaxCount = (int)pwVar9 - (int)(_Src + 1) >> 1;
    }
    else {
      _MaxCount = 0x1ff;
    }
    _wcsncpy_s(&local_410,0x200,_Src,_MaxCount);
    iVar2 = local_42c;
    FUN_00447150(&DAT_008ff138,0,L"%d,%d,%d,[%s]",local_42c,uVar5,uVar4,&local_410);
    local_42c = iVar2 + 1;
    FUN_004632b0();
    this = local_41c;
  }
  FUN_00447150(&DAT_008ff138,0,L"=(end)QS[%d:%d:%d %d:%d:%d]=============================",
               ptVar8->tm_year + 0x76c,ptVar8->tm_mon,ptVar8->tm_mday,ptVar8->tm_hour,ptVar8->tm_min
               ,ptVar8->tm_sec);
  LeaveCriticalSection(this);
  *(int *)(&DAT_008ea678 + *(int *)(local_420 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_420 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

