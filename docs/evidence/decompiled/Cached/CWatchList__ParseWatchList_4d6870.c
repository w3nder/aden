// bool CWatchList::ParseWatchList() @ 0x4d6870 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWatchList::ParseWatchList() */

bool __thiscall CWatchList::ParseWatchList(void *this)

{
  int iVar1;
  bool bVar2;
  undefined1 uVar3;
  wchar_t wVar4;
  undefined4 extraout_EAX;
  DWORD DVar5;
  int iVar6;
  int iVar7;
  wchar_t *pwVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  short *psVar11;
  wchar_t *pwVar12;
  undefined2 *puVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  FILE *local_a68;
  int local_a64;
  LPCRITICAL_SECTION local_a60;
  uint local_a5c;
  int local_a58;
  int local_a54;
  undefined2 *local_a50;
  undefined4 local_a4c;
  undefined4 local_a48;
  undefined4 local_a44;
  undefined4 local_a40;
  undefined4 local_a3c;
  undefined1 local_a38 [12];
  undefined1 local_a2c [8];
  undefined2 uStack_a24;
  short local_a22;
  wchar_t local_a20;
  undefined1 local_a1e [1022];
  wchar_t local_620;
  undefined1 local_61e [510];
  wchar_t local_420;
  undefined1 local_41e [1026];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  undefined1 auStack_8 [4];
  
  puStack_10 = &LAB_004fe859;
  local_14 = ExceptionList;
  local_1c = DAT_0056f3e8 ^ (uint)(auStack_8 + 4);
  ExceptionList = &local_14;
  local_a60 = this;
  if ((DAT_01f4dd84 & 1) == 0) {
    DAT_01f4dd84 = DAT_01f4dd84 | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem(this);
    _DAT_01f4dd80 = extraout_EAX;
  }
  iVar7 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(iVar7 + 8);
  iVar1 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar1 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar6 * 1000 + iVar1) * 4) = &PTR_DAT_00544ed0;
  local_c = 1;
  local_a68 = (FILE *)0x0;
  local_a54 = iVar7;
  FUN_004d820b(&local_a68,L"..\\CacheDScript\\watch_list.txt",&PTR_DAT_00504b28);
  local_a64 = 1;
  local_a20 = L'\0';
  _memset(local_a1e,0,0x3fe);
  local_420 = L'\0';
  _memset(local_41e,0,0x3fe);
  if (local_a68 == (FILE *)0x0) {
    DVar5 = GetLastError();
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_00544e10,DVar5);
    *(int *)(&DAT_008ea678 + *(int *)(iVar7 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar7 + 8) * 4) + -1;
  }
  else {
    FUN_004da8f3(local_a68,0,0);
    EnterCriticalSection(this);
    FUN_004d80de(local_a68);
    iVar6 = _feof(local_a68);
    if (iVar6 == 0) {
      local_a50 = &uStack_a24;
      do {
        puVar13 = local_a50;
        bVar2 = false;
        _memset(&local_a20,0,0x400);
        _memset(&local_420,0,0x400);
        local_a5c = 0;
        local_a4c = 0;
        local_a58 = 0;
        pwVar8 = &local_a20;
        do {
          wVar4 = FUN_004d80de(local_a68);
          if (wVar4 == L'\n') break;
          pwVar12 = pwVar8;
          if (!bVar2) {
            if ((wVar4 == L'\t') || (wVar4 == L'\r')) {
              *pwVar8 = L' ';
            }
            else {
              *pwVar8 = wVar4;
            }
            puVar13 = puVar13 + 1;
            pwVar12 = pwVar8 + 1;
            if ((wVar4 == L'/') && ((short)local_a5c == 0x2f)) {
              *puVar13 = 0;
              *pwVar8 = L'\0';
              bVar2 = true;
            }
            local_a5c = (uint)(ushort)wVar4;
          }
          local_a58 = local_a58 + 1;
          pwVar8 = pwVar12;
        } while (local_a58 < 0x100);
        pwVar8 = &local_a20;
        do {
          wVar4 = *pwVar8;
          pwVar8 = pwVar8 + 1;
        } while (wVar4 != L'\0');
        iVar7 = (int)pwVar8 - (int)local_a1e >> 1;
        if (0 < iVar7) {
          psVar11 = (short *)(local_a2c + iVar7 * 2 + 10);
          do {
            if (*psVar11 != 0x20) break;
            *psVar11 = 0;
            iVar7 = iVar7 + -1;
            psVar11 = psVar11 + -1;
          } while (0 < iVar7);
        }
        iVar7 = __wcsicmp(&local_a20,(wchar_t *)&PTR_DAT_00503b04);
        if (iVar7 == 0) {
          local_a64 = 1;
        }
        else {
          iVar7 = __wcsicmp(&local_a20,L"item");
          if (iVar7 == 0) {
            local_a64 = 2;
          }
          else {
            pwVar8 = _wcschr(&local_a20,L' ');
            if (pwVar8 == (wchar_t *)0x0) {
              uVar9 = local_a4c;
            }
            else {
              local_620 = L'\0';
              _memset(local_61e,0,0x1fe);
              *pwVar8 = L'\0';
              _wcscpy_s(&local_620,0x100,&local_a20);
              uVar9 = thunk_FUN_004d7f21(&local_620);
              _wcscpy_s(&local_420,0x200,pwVar8 + 1);
            }
            iVar7 = FUN_004d7434(0x208);
            if (iVar7 == 0) {
              uVar10 = 0;
            }
            else {
              uVar10 = FUN_004d6590(local_a64,uVar9,&local_420);
            }
            if (local_a64 == 1) {
              puVar15 = &local_a40;
              puVar14 = local_a2c;
              local_a40 = uVar9;
              local_a3c = uVar10;
            }
            else {
              if (local_a64 != 2) goto LAB_004d6c01;
              puVar15 = &local_a48;
              puVar14 = local_a38;
              local_a48 = uVar9;
              local_a44 = uVar10;
            }
            FUN_0044bd10(puVar14,puVar15);
          }
        }
LAB_004d6c01:
        iVar7 = _feof(local_a68);
      } while (iVar7 == 0);
      this = local_a60;
      iVar7 = local_a54;
    }
    if (local_a68 != (FILE *)0x0) {
      FUN_004d7ea8(local_a68);
    }
    LeaveCriticalSection(this);
    *(int *)(&DAT_008ea678 + *(int *)(iVar7 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar7 + 8) * 4) + -1;
  }
  ExceptionList = local_14;
  uVar3 = FUN_004d7999();
  return (bool)uVar3;
}

