// void CQsCheck::SlowReport() @ 0x45ac50 (Cached.exe)

/* WARNING: Removing unreachable block (ram,0x0045ad5e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CQsCheck::SlowReport() */

void __thiscall CQsCheck::SlowReport(void *this)

{
  wchar_t *_Src;
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  __time32_t *_Time;
  undefined4 extraout_EAX;
  wchar_t *pwVar5;
  rsize_t _MaxCount;
  tm *ptVar6;
  undefined4 *puVar7;
  undefined1 auStack_420 [4];
  int local_41c;
  LPCRITICAL_SECTION local_418;
  int local_414;
  wchar_t local_410;
  undefined1 local_40e [1022];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5b09;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_420;
  ExceptionList = &local_c;
  if ((DAT_016939a4 & 1) == 0) {
    DAT_016939a4 = DAT_016939a4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_016939a0 = extraout_EAX;
  }
  local_414 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(local_414 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051cf80;
  local_418 = (LPCRITICAL_SECTION)((int)this + 0x18);
  local_4 = 1;
  EnterCriticalSection(local_418);
  FUN_00447150(&DAT_008ff138,0,L"=(begin)SlowQS================================================");
  local_41c = 1;
  puVar7 = *(undefined4 **)((int)this + 0x800c2c);
  if (*(undefined4 **)((int)this + 0x800c30) < puVar7) {
    FUN_004d7275(0,0,0,0,0);
  }
  while( true ) {
    puVar4 = *(undefined4 **)((int)this + 0x800c30);
    if (puVar4 < *(undefined4 **)((int)this + 0x800c2c)) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (puVar7 == puVar4) break;
    if (*(undefined4 **)((int)this + 0x800c30) <= puVar7) {
      FUN_004d7275(0,0,0,0,0);
    }
    _Time = (__time32_t *)*puVar7;
    local_410 = L'\0';
    _memset(local_40e,0,0x3fe);
    _Src = (wchar_t *)(_Time + 2);
    pwVar5 = _Src;
    do {
      wVar1 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar1 != L'\0');
    if ((uint)((int)pwVar5 - ((int)_Time + 10) >> 1) < 0x1ff) {
      pwVar5 = _Src;
      do {
        wVar1 = *pwVar5;
        pwVar5 = pwVar5 + 1;
      } while (wVar1 != L'\0');
      _MaxCount = (int)pwVar5 - ((int)_Time + 10) >> 1;
    }
    else {
      _MaxCount = 0x1ff;
    }
    _wcsncpy_s(&local_410,0x200,_Src,_MaxCount);
    ptVar6 = FID_conflict___localtime64(_Time);
    FUN_00447150(&DAT_008ff138,0,L"%d,[%d:%d:%d %d:%d:%d],%d,[%s]",local_41c,ptVar6->tm_year + 0x76c
                 ,ptVar6->tm_mon,ptVar6->tm_mday,ptVar6->tm_hour,ptVar6->tm_min,ptVar6->tm_sec,
                 _Time[1],&local_410);
    if (*(undefined4 **)((int)this + 0x800c30) <= puVar7) {
      FUN_004d7275(0,0,0,0,0);
    }
    puVar7 = puVar7 + 1;
    local_41c = local_41c + 1;
  }
  FUN_00447150(&DAT_008ff138,0,L"=(end)SlowQS================================================");
  LeaveCriticalSection(local_418);
  *(int *)(&DAT_008ea678 + *(int *)(local_414 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_414 + 8) * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

