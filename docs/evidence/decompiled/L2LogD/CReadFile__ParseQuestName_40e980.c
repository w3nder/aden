// bool CReadFile::ParseQuestName() @ 0x40e980 (L2LogD.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* bool CReadFile::ParseQuestName() */

bool __thiscall CReadFile::ParseQuestName(CReadFile *this)

{
  bool bVar1;
  wchar_t wVar2;
  FILE *_File;
  int iVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  long local_2a2c;
  wchar_t local_2a28 [256];
  undefined4 local_2828 [128];
  undefined1 local_2628 [1040];
  undefined1 local_2218 [512];
  wchar_t local_2018 [1024];
  wchar_t local_1818 [1024];
  wchar_t local_1018 [1024];
  undefined4 local_818 [511];
  undefined4 uStack_1c;
  CReadFile *pCStack_18;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_004202a6;
  local_14 = ExceptionList;
  uStack_1c = 0x40e9a6;
  ExceptionList = &local_14;
  pCStack_18 = this;
  FUN_00403a70(&PTR_DAT_00427750);
  local_c = 0;
  _File = (FILE *)FUN_00414474(&PTR_DAT_0042772c,&PTR_DAT_00427434);
  FUN_00401000();
  local_c = CONCAT31(local_c._1_3_,1);
  if (_File == (FILE *)0x0) {
    local_c = (uint)local_c._1_3_ << 8;
    FUN_004010f0();
    local_c = 0xffffffff;
    FUN_00403ac0();
    ExceptionList = local_14;
    return false;
  }
  iVar3 = _fseek(_File,0,0);
  _fgetwc(_File);
  FUN_00402450(local_2628,&PTR_DAT_004276e0);
  bVar1 = false;
  if (iVar3 != 0) {
LAB_0040ec88:
    _fclose(_File);
    local_c = local_c & 0xffffff00;
    FUN_004010f0();
    local_c = 0xffffffff;
    FUN_00403ac0();
    ExceptionList = local_14;
    return true;
  }
  do {
    pwVar4 = local_2018;
    for (iVar3 = 0x200; iVar3 != 0; iVar3 = iVar3 + -1) {
      pwVar4[0] = L'\0';
      pwVar4[1] = L'\0';
      pwVar4 = pwVar4 + 2;
    }
    pwVar4 = local_1818;
    for (iVar3 = 0x200; iVar3 != 0; iVar3 = iVar3 + -1) {
      pwVar4[0] = L'\0';
      pwVar4[1] = L'\0';
      pwVar4 = pwVar4 + 2;
    }
    iVar3 = 0;
    pwVar4 = local_2018;
    do {
      wVar2 = _fgetwc(_File);
      if (((wVar2 == L'\t') || (wVar2 == L'\n')) || (wVar2 == L'\r')) break;
      if (wVar2 == L'\xffff') goto LAB_0040ec88;
      if (((wVar2 != L'[') && (wVar2 != L']')) && (wVar2 != L'\'')) {
        *pwVar4 = wVar2;
        pwVar4 = pwVar4 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x400);
    if (wVar2 == L'\xffff') goto LAB_0040ec88;
    FUN_00406340(local_2018,local_1818);
    iVar3 = _wcscmp(local_1818,(wchar_t *)&PTR_DAT_004276c4);
    if (iVar3 == 0) {
      puVar5 = local_2828;
      for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      bVar1 = true;
      local_2a2c = 0;
      puVar5 = local_818;
      for (iVar3 = 0x200; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    else {
      iVar3 = _wcsncmp(local_1818,L"quest_end",9);
      if (iVar3 == 0) {
        bVar1 = false;
        FUN_00402450(local_2628,&PTR_DAT_004275f0,local_2a2c,local_2828,local_818);
      }
      else if ((bVar1) && (pwVar4 = _wcschr(local_2018,L'='), pwVar4 != (wchar_t *)0x0)) {
        *pwVar4 = L'\0';
        FUN_00412489(local_2218,local_2018);
        FUN_00412489(local_1018,pwVar4 + 1);
        FUN_00406340(local_2218,local_2a28);
        iVar3 = _wcsncmp(local_2a28,(wchar_t *)&PTR_DAT_004272c8,2);
        if (iVar3 == 0) {
          local_2a2c = __wtol(local_1018);
        }
        else {
          iVar3 = _wcsncmp(local_2a28,L"name",4);
          if (iVar3 == 0) {
            FUN_00412489(local_2828,local_1018);
          }
          else {
            iVar3 = _wcsncmp(local_2a28,L"desc",4);
            if (iVar3 == 0) {
              FUN_00412489(local_818,local_1018);
            }
          }
        }
      }
    }
  } while( true );
}

