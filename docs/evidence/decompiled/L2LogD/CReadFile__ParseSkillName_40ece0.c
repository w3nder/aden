// bool CReadFile::ParseSkillName() @ 0x40ece0 (L2LogD.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* bool CReadFile::ParseSkillName() */

bool __thiscall CReadFile::ParseSkillName(CReadFile *this)

{
  bool bVar1;
  wchar_t wVar2;
  FILE *_File;
  int iVar3;
  wchar_t *pwVar4;
  long lVar5;
  undefined4 *puVar6;
  long local_1430;
  wchar_t local_1428 [256];
  wchar_t local_1228 [256];
  wchar_t local_1028 [256];
  wchar_t local_e28 [256];
  undefined4 local_c28 [128];
  undefined1 local_a28 [1040];
  undefined1 local_618 [512];
  undefined4 local_418 [255];
  undefined4 uStack_1c;
  CReadFile *pCStack_18;
  void *local_14;
  undefined1 *puStack_10;
  uint local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_004202c6;
  local_14 = ExceptionList;
  uStack_1c = 0x40ed06;
  ExceptionList = &local_14;
  pCStack_18 = this;
  FUN_00403a70(&PTR_DAT_00427940);
  local_c = 0;
  _File = (FILE *)FUN_00414474(&PTR_DAT_0042791c,&PTR_DAT_00427434);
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
  FUN_00402450(local_a28,&PTR_DAT_004278d0);
  bVar1 = false;
  if (iVar3 != 0) {
LAB_0040f034:
    _fclose(_File);
    local_c = local_c & 0xffffff00;
    FUN_004010f0();
    local_c = 0xffffffff;
    FUN_00403ac0();
    ExceptionList = local_14;
    return true;
  }
  lVar5 = local_1430;
  do {
    pwVar4 = local_1228;
    for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
      pwVar4[0] = L'\0';
      pwVar4[1] = L'\0';
      pwVar4 = pwVar4 + 2;
    }
    pwVar4 = local_e28;
    for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
      pwVar4[0] = L'\0';
      pwVar4[1] = L'\0';
      pwVar4 = pwVar4 + 2;
    }
    iVar3 = 0;
    pwVar4 = local_1228;
    do {
      wVar2 = _fgetwc(_File);
      if (((wVar2 == L'\t') || (wVar2 == L'\n')) || (wVar2 == L'\r')) break;
      if (wVar2 == L'\xffff') goto LAB_0040f034;
      if (((wVar2 != L'[') && (wVar2 != L']')) && (wVar2 != L'\'')) {
        *pwVar4 = wVar2;
        pwVar4 = pwVar4 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x200);
    if (wVar2 == L'\xffff') goto LAB_0040f034;
    FUN_00406340(local_1228,local_e28);
    iVar3 = _wcscmp(local_e28,(wchar_t *)&PTR_DAT_004278b4);
    if (iVar3 == 0) {
      puVar6 = local_c28;
      for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      lVar5 = 0;
      bVar1 = true;
      local_1430 = 0;
      puVar6 = local_418;
      for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
    }
    else {
      iVar3 = _wcscmp(local_e28,L"skill_end");
      if (iVar3 == 0) {
        bVar1 = false;
        FUN_00402450(local_a28,&PTR_DAT_004277c0,lVar5,local_c28,local_1430,local_418);
      }
      else if ((bVar1) && (pwVar4 = _wcschr(local_1228,L'='), pwVar4 != (wchar_t *)0x0)) {
        *pwVar4 = L'\0';
        FUN_00412489(local_618,local_1228);
        FUN_00412489(local_1428,pwVar4 + 1);
        FUN_00406340(local_618,local_1028);
        iVar3 = _wcsncmp(local_1028,L"skill_id",8);
        if (iVar3 == 0) {
          lVar5 = __wtol(local_1428);
        }
        iVar3 = _wcsncmp(local_1028,(wchar_t *)&PTR_DAT_00427794,0xb);
        if (iVar3 == 0) {
          local_1430 = __wtol(local_1428);
        }
        else {
          iVar3 = _wcsncmp(local_1028,L"name",4);
          if (iVar3 == 0) {
            FUN_00412489(local_c28,local_1428);
          }
          else {
            iVar3 = _wcsncmp(local_1028,L"desc",4);
            if (iVar3 == 0) {
              FUN_00412489(local_418,local_1428);
            }
          }
        }
      }
    }
  } while( true );
}

