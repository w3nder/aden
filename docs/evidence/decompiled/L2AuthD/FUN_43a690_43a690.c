// FUN_43a690() @ 0x43a690 (L2AuthD.exe)

/* int __cdecl Assemble(char *,int,char const *,char *) */

int __cdecl Assemble(char *param_1,int param_2,char *param_3,char *param_4)

{
  char cVar1;
  wchar_t *_Str;
  char *_Str_00;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  char *pcVar5;
  char local_18;
  
  pcVar3 = param_1;
  pcVar5 = param_1 + param_2;
  do {
    cVar1 = *param_3;
    param_3 = param_3 + 1;
    if (cVar1 == '\0') {
      return (int)param_1 - (int)pcVar3;
    }
    switch(cVar1) {
    case 'S':
      _Str = *(wchar_t **)param_4;
      if (_Str == (wchar_t *)0x0) {
        if (pcVar5 < param_1 + 2) {
          return 0;
        }
        *param_1 = '\0';
        param_1[1] = '\0';
        param_1 = param_1 + 2;
        param_4 = param_4 + 4;
      }
      else {
        sVar4 = _wcslen(_Str);
        sVar4 = sVar4 * 2 + 2;
        if (pcVar5 < param_1 + sVar4) {
          return 0;
        }
        _memcpy(param_1,_Str,sVar4);
        param_1 = param_1 + sVar4;
        param_4 = param_4 + 4;
      }
      break;
    case 'b':
      sVar4 = *(size_t *)param_4;
      if (pcVar5 < param_1 + sVar4) {
        return 0;
      }
      _memcpy(param_1,*(void **)(param_4 + 4),sVar4);
      param_1 = param_1 + sVar4;
      param_4 = param_4 + 8;
      break;
    case 'c':
      if (pcVar5 < param_1 + 1) {
        return 0;
      }
      local_18 = (char)*(undefined4 *)param_4;
      *param_1 = local_18;
      param_1 = param_1 + 1;
      param_4 = param_4 + 4;
      break;
    case 'd':
      uVar2 = *(undefined4 *)param_4;
      if (pcVar5 < param_1 + 4) {
        return 0;
      }
      local_18 = (char)uVar2;
      *param_1 = local_18;
      param_1[1] = (char)((uint)uVar2 >> 8);
      param_1[2] = (char)((uint)uVar2 >> 0x10);
      param_1[3] = (char)((uint)uVar2 >> 0x18);
      param_1 = param_1 + 4;
      param_4 = param_4 + 4;
      break;
    case 'h':
      uVar2 = *(undefined4 *)param_4;
      if (pcVar5 < param_1 + 2) {
        return 0;
      }
      local_18 = (char)uVar2;
      *param_1 = local_18;
      param_1[1] = (char)((uint)uVar2 >> 8);
      param_1 = param_1 + 2;
      param_4 = param_4 + 4;
      break;
    case 's':
      _Str_00 = *(char **)param_4;
      if (_Str_00 == (char *)0x0) {
        if (pcVar5 < param_1 + 1) {
          return 0;
        }
        *param_1 = '\0';
        param_1 = param_1 + 1;
        param_4 = param_4 + 4;
      }
      else {
        sVar4 = _strlen(_Str_00);
        if (pcVar5 < param_1 + sVar4 + 1) {
          return 0;
        }
        _strcpy(param_1,_Str_00);
        param_1 = param_1 + sVar4 + 1;
        param_4 = param_4 + 4;
      }
    }
  } while( true );
}

