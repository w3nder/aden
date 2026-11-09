// void CQsCheck::Report() (exit) @ 0x415500 (L2Comm.exe)

/* void CQsCheck::Report() (exit) */

void __thiscall CQsCheck::Report(void *this)

{
  wchar_t wVar1;
  wchar_t *_Src;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  HANDLE pvVar5;
  tm *ptVar6;
  wchar_t *pwVar7;
  rsize_t _MaxCount;
  int iVar8;
  int local_42c;
  undefined1 *local_428;
  HANDLE local_424;
  LPCRITICAL_SECTION local_41c;
  HANDLE local_414;
  wchar_t local_410;
  undefined1 local_40e [1022];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00431c6b;
  local_c = ExceptionList;
  local_10 = DAT_0044e940 ^ (uint)&local_42c;
  ExceptionList = &local_c;
  local_41c = this;
  FUN_004068c0(L"void CQsCheck::Report()",L"void CQsCheck::Report() (exit)",L".\\QsCheck.cpp",0x76);
  local_4 = 0;
  ptVar6 = FID_conflict___localtime64((__time32_t *)((int)this + 0x80003c));
  EnterCriticalSection(this);
  CLog::Add(ptVar6->tm_mday,&DAT_01100938,0,
            L"=(begin)QS[%d:%d:%d %d:%d:%d]===========================",ptVar6->tm_year + 0x76c,
            ptVar6->tm_mon,ptVar6->tm_mday,ptVar6->tm_hour,ptVar6->tm_min,ptVar6->tm_sec);
  local_428 = (undefined1 *)((int)this + 0x800c1c);
  local_42c = 0;
  local_424 = (HANDLE)**(undefined4 **)((int)this + 0x800c20);
  while( true ) {
    pvVar5 = local_424;
    puVar4 = local_428;
    local_414 = ((LPCRITICAL_SECTION)((int)this + 0x800c10))->LockSemaphore;
    if ((local_428 == (undefined1 *)0x0) ||
       ((HANDLE *)local_428 != &((LPCRITICAL_SECTION)((int)this + 0x800c10))->OwningThread)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    if (pvVar5 == local_414) break;
    if (puVar4 == (undefined1 *)0x0) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    if (pvVar5 == *(HANDLE *)(puVar4 + 4)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    _Src = *(wchar_t **)((int)pvVar5 + 0xc);
    if (pvVar5 == *(HANDLE *)(puVar4 + 4)) {
      FUN_0041f9f9(0,0,0,0,0);
    }
    uVar2 = (*(undefined4 **)((int)pvVar5 + 0x10))[1];
    uVar3 = **(undefined4 **)((int)pvVar5 + 0x10);
    local_410 = L'\0';
    _memset(local_40e,0,0x3fe);
    pwVar7 = _Src;
    do {
      wVar1 = *pwVar7;
      pwVar7 = pwVar7 + 1;
    } while (wVar1 != L'\0');
    if ((uint)((int)pwVar7 - (int)(_Src + 1) >> 1) < 0x1ff) {
      pwVar7 = _Src;
      do {
        wVar1 = *pwVar7;
        pwVar7 = pwVar7 + 1;
      } while (wVar1 != L'\0');
      _MaxCount = (int)pwVar7 - (int)(_Src + 1) >> 1;
    }
    else {
      _MaxCount = 0x1ff;
    }
    _wcsncpy_s(&local_410,0x200,_Src,_MaxCount);
    iVar8 = local_42c;
    CLog::Add(&local_410,&DAT_01100938,0,L"%d,%d,%d,[%s]",local_42c,uVar3,uVar2,&local_410);
    local_42c = iVar8 + 1;
    CommVersionPacket();
    this = local_41c;
  }
  iVar8 = ptVar6->tm_year + 0x76c;
  CLog::Add(iVar8,&DAT_01100938,0,L"=(end)QS[%d:%d:%d %d:%d:%d]=============================",iVar8,
            ptVar6->tm_mon,ptVar6->tm_mday,ptVar6->tm_hour,ptVar6->tm_min,ptVar6->tm_sec);
  LeaveCriticalSection(this);
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  FUN_0041f710();
  return;
}

