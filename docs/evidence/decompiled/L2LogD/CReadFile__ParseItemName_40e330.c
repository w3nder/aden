// bool CReadFile::ParseItemName() @ 0x40e330 (L2LogD.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* bool CReadFile::ParseItemName() */

bool __thiscall CReadFile::ParseItemName(CReadFile *this)

{
  bool bVar1;
  wchar_t wVar2;
  FILE *_File;
  int iVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  long local_142c;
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
  puStack_10 = &LAB_00420266;
  local_14 = ExceptionList;
  uStack_1c = 0x40e356;
  ExceptionList = &local_14;
  pCStack_18 = this;
  FUN_00403a70(&PTR_DAT_00427440);
  local_c = 0;
  _File = (FILE *)FUN_00414474(&PTR_DAT_00427410,&PTR_DAT_00427434);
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
  FUN_00402450(local_a28,&PTR_DAT_004273c8);
  bVar1 = false;
  if (iVar3 != 0) {
LAB_0040e633:
    _fclose(_File);
    local_c = local_c & 0xffffff00;
    FUN_004010f0();
    local_c = 0xffffffff;
    FUN_00403ac0();
    ExceptionList = local_14;
    return true;
  }
  do {
    pwVar4 = local_1428;
    for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
      pwVar4[0] = L'\0';
      pwVar4[1] = L'\0';
      pwVar4 = pwVar4 + 2;
    }
    pwVar4 = local_1028;
    for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
      pwVar4[0] = L'\0';
      pwVar4[1] = L'\0';
      pwVar4 = pwVar4 + 2;
    }
    iVar3 = 0;
    pwVar4 = local_1428;
    do {
      wVar2 = _fgetwc(_File);
      if (((wVar2 == L'\t') || (wVar2 == L'\n')) || (wVar2 == L'\r')) break;
      if (wVar2 == L'\xffff') goto LAB_0040e633;
      if (((wVar2 != L'[') && (wVar2 != L']')) && (wVar2 != L'\'')) {
        *pwVar4 = wVar2;
        pwVar4 = pwVar4 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x200);
    if (wVar2 == L'\xffff') goto LAB_0040e633;
    FUN_00406340(local_1428,local_1028);
    iVar3 = _wcscmp(local_1028,(wchar_t *)&PTR_DAT_004273a4);
    if (iVar3 == 0) {
      puVar5 = local_c28;
      for (iVar3 = 0x80; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      bVar1 = true;
      local_142c = 0;
      puVar5 = local_418;
      for (iVar3 = 0x100; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    else {
      iVar3 = _wcscmp(local_1028,(wchar_t *)&PTR_DAT_00427388);
      if (iVar3 == 0) {
        bVar1 = false;
        FUN_00402450(local_a28,&PTR_DAT_004272d0,local_142c,local_c28,local_418);
      }
      else if ((bVar1) && (pwVar4 = _wcschr(local_1428,L'='), pwVar4 != (wchar_t *)0x0)) {
        *pwVar4 = L'\0';
        FUN_00412489(local_618,local_1428);
        FUN_00412489(local_e28,pwVar4 + 1);
        FUN_00406340(local_618,local_1228);
        iVar3 = _wcsncmp(local_1228,(wchar_t *)&PTR_DAT_004272c8,2);
        if (iVar3 == 0) {
          local_142c = __wtol(local_e28);
        }
        else {
          iVar3 = _wcsncmp(local_1228,L"name",4);
          if (iVar3 == 0) {
            FUN_00412489(local_c28,local_e28);
          }
          else {
            iVar3 = _wcsncmp(local_1228,(wchar_t *)&PTR_DAT_004272a4,0xb);
            if (iVar3 == 0) {
              FUN_00412489(local_418,local_e28);
            }
          }
        }
      }
    }
  } while( true );
}

