// bool CReadFile::ParseItemData() @ 0x45c820 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CReadFile::ParseItemData() */

bool __thiscall CReadFile::ParseItemData(void *this)

{
  wchar_t wVar1;
  undefined1 uVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int iVar4;
  wchar_t *pwVar5;
  undefined4 extraout_EAX_00;
  wchar_t *pwVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_e38 [4];
  int local_e34;
  int local_e30;
  LPCRITICAL_SECTION local_e2c;
  int local_e28;
  undefined4 local_e24;
  void *local_e20;
  undefined1 local_e1c [12];
  wchar_t local_e10 [256];
  wchar_t local_c10 [256];
  wchar_t local_a10 [256];
  wchar_t local_810 [256];
  wchar_t local_610 [256];
  wchar_t local_410 [256];
  wchar_t local_210 [256];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5d27;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_e38;
  ExceptionList = &local_c;
  local_e2c = this;
  if ((DAT_01e94640 & 1) == 0) {
    DAT_01e94640 = DAT_01e94640 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e9463c = extraout_EAX;
  }
  iVar7 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar7 + 8);
  iVar8 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar8 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar8) * 4) = &PTR_DAT_005263b0;
  local_4 = 1;
  local_e34 = 0;
  local_e30 = iVar7;
  FUN_004d820b(&local_e34,L"..\\CacheDScript\\itemdata.txt",&PTR_DAT_00504b28);
  if (local_e34 == 0) {
    *(int *)(&DAT_008ea678 + *(int *)(iVar7 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar7 + 8) * 4) + -1;
  }
  else {
    iVar3 = FUN_004da8f3(local_e34,0,0);
    EnterCriticalSection(this);
    if (iVar3 == 0) {
      while( true ) {
        _memset(local_e10,0,0x200);
        _memset(local_c10,0,0x200);
        iVar3 = FUN_004da84f(local_e34,&PTR_DAT_0050e498,local_e10,0x100);
        if (iVar3 < 1) break;
        FUN_004b0430(local_e10,local_c10);
        pwVar6 = L"item_begin";
        pwVar5 = local_c10;
        do {
          wVar1 = *pwVar5;
          bVar9 = (ushort)wVar1 < (ushort)*pwVar6;
          if (wVar1 != *pwVar6) {
LAB_0045c9c6:
            iVar3 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
            goto LAB_0045c9cb;
          }
          if (wVar1 == L'\0') break;
          wVar1 = pwVar5[1];
          bVar9 = (ushort)wVar1 < (ushort)pwVar6[1];
          if (wVar1 != pwVar6[1]) goto LAB_0045c9c6;
          pwVar5 = pwVar5 + 2;
          pwVar6 = pwVar6 + 2;
        } while (wVar1 != L'\0');
        iVar3 = 0;
LAB_0045c9cb:
        if (iVar3 == 0) {
          iVar7 = 0;
          iVar8 = 0;
          _memset(local_210,0,0x200);
          iVar3 = 0;
          _memset(local_410,0,0x200);
          while( true ) {
            _memset(local_e10,0,0x200);
            _memset(local_c10,0,0x200);
            _memset(local_610,0,0x200);
            _memset(local_810,0,0x200);
            _memset(local_a10,0,0x200);
            iVar4 = FUN_004da84f(local_e34,&PTR_DAT_0050e498,local_e10,0x100);
            if (iVar4 < 1) break;
            FUN_004b0430(local_e10,local_c10);
            pwVar6 = L"item_end";
            pwVar5 = local_c10;
            do {
              wVar1 = *pwVar5;
              bVar9 = (ushort)wVar1 < (ushort)*pwVar6;
              if (wVar1 != *pwVar6) {
LAB_0045cad6:
                iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
                goto LAB_0045cadb;
              }
              if (wVar1 == L'\0') break;
              wVar1 = pwVar5[1];
              bVar9 = (ushort)wVar1 < (ushort)pwVar6[1];
              if (wVar1 != pwVar6[1]) goto LAB_0045cad6;
              pwVar5 = pwVar5 + 2;
              pwVar6 = pwVar6 + 2;
            } while (wVar1 != L'\0');
            iVar4 = 0;
LAB_0045cadb:
            if (iVar4 == 0) break;
            iVar8 = iVar8 + 1;
            if (iVar8 == 2) {
              iVar7 = thunk_FUN_004d7f21(local_e10);
            }
            else if (iVar8 == 3) {
              _wcscpy_s(local_210,0x100,local_e10);
            }
            else {
              pwVar5 = _wcschr(local_e10,L'=');
              if (pwVar5 != (wchar_t *)0x0) {
                *pwVar5 = L'\0';
                _wcscpy_s(local_610,0x100,local_e10);
                _wcscpy_s(local_a10,0x100,pwVar5 + 1);
                FUN_004b0430(local_610,local_810);
                pwVar6 = L"default_price";
                pwVar5 = local_810;
                do {
                  wVar1 = *pwVar5;
                  bVar9 = (ushort)wVar1 < (ushort)*pwVar6;
                  if (wVar1 != *pwVar6) {
LAB_0045cbb8:
                    iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
                    goto LAB_0045cbbd;
                  }
                  if (wVar1 == L'\0') break;
                  wVar1 = pwVar5[1];
                  bVar9 = (ushort)wVar1 < (ushort)pwVar6[1];
                  if (wVar1 != pwVar6[1]) goto LAB_0045cbb8;
                  pwVar5 = pwVar5 + 2;
                  pwVar6 = pwVar6 + 2;
                } while (wVar1 != L'\0');
                iVar4 = 0;
LAB_0045cbbd:
                if (iVar4 == 0) {
                  iVar3 = thunk_FUN_004d7f21(local_a10);
                }
                pwVar6 = L"consume_type";
                pwVar5 = local_810;
                do {
                  wVar1 = *pwVar5;
                  bVar9 = (ushort)wVar1 < (ushort)*pwVar6;
                  if (wVar1 != *pwVar6) {
LAB_0045cc06:
                    iVar4 = (1 - (uint)bVar9) - (uint)(bVar9 != 0);
                    goto LAB_0045cc0b;
                  }
                  if (wVar1 == L'\0') break;
                  wVar1 = pwVar5[1];
                  bVar9 = (ushort)wVar1 < (ushort)pwVar6[1];
                  if (wVar1 != pwVar6[1]) goto LAB_0045cc06;
                  pwVar5 = pwVar5 + 2;
                  pwVar6 = pwVar6 + 2;
                } while (wVar1 != L'\0');
                iVar4 = 0;
LAB_0045cc0b:
                if (iVar4 == 0) {
                  _wcscpy_s(local_410,0x100,local_a10);
                }
              }
            }
          }
          local_e20 = (void *)FUN_004d7434(0x408);
          local_4._0_1_ = 2;
          if (local_e20 == (void *)0x0) {
            local_e24 = 0;
          }
          else {
            CReadItemData::CReadItemData(local_e20,iVar7,local_210,iVar3,local_410);
            local_e24 = extraout_EAX_00;
          }
          this = local_e2c;
          local_4 = CONCAT31(local_4._1_3_,1);
          local_e28 = iVar7;
          FUN_0044bd10(local_e1c,&local_e28);
          iVar7 = local_e30;
        }
      }
    }
    if (local_e34 != 0) {
      FUN_004d7ea8(local_e34);
    }
    LeaveCriticalSection(this);
    *(int *)(&DAT_008ea678 + *(int *)(iVar7 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar7 + 8) * 4) + -1;
  }
  ExceptionList = local_c;
  uVar2 = FUN_004d7999();
  return (bool)uVar2;
}

