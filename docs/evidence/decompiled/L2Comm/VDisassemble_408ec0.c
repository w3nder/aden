// int VDisassemble(const unsigned char* packet, const char* format, va_list ap) (exit) @ 0x408ec0 (L2Comm.exe)

/* int VDisassemble(const unsigned char* packet, const char* format, va_list ap) (exit) */

short * VDisassemble(short *param_1,char *param_2,int param_3)

{
  undefined4 *puVar1;
  uint *puVar2;
  short sVar3;
  rsize_t _SizeInBytes;
  char *_Dst;
  void *_Dst_00;
  size_t _Size;
  int iVar4;
  short *psVar5;
  int iVar6;
  char *pcVar7;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004314c8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004068c0(L"int VDisassemble(const unsigned char* packet, const char* format, va_list ap)",
               L"int VDisassemble(const unsigned char* packet, const char* format, va_list ap) (exit)"
               ,L".\\ioc.cpp",0x604);
  iVar4 = (int)*param_2;
  local_4 = 0;
  if (iVar4 != 0) {
    param_3 = param_3 + -4;
    pcVar7 = param_2;
    do {
      pcVar7 = pcVar7 + 1;
      switch(iVar4) {
      case 0x53:
        puVar2 = (uint *)(param_3 + 4);
        _Dst_00 = *(void **)(param_3 + 8);
        param_3 = param_3 + 8;
        psVar5 = param_1;
        do {
          sVar3 = *psVar5;
          psVar5 = psVar5 + 1;
        } while (sVar3 != 0);
        iVar6 = (int)psVar5 - (int)(param_1 + 1) >> 1;
        iVar4 = (*puVar2 >> 1) - 1;
        if (iVar6 <= iVar4) {
          iVar4 = iVar6;
        }
        _memcpy(_Dst_00,param_1,iVar4 * 2);
        *(undefined2 *)(iVar4 * 2 + (int)_Dst_00) = 0;
        param_1 = param_1 + iVar6 + 1;
        break;
      default:
        CLog::Add(param_2,&DAT_01100938,2,L"unknown type %c in %S",iVar4,param_2);
        break;
      case 0x62:
        _Size = *(size_t *)(param_3 + 4);
        puVar1 = (undefined4 *)(param_3 + 8);
        param_3 = param_3 + 8;
        _memcpy((void *)*puVar1,param_1,_Size);
        param_1 = (short *)((int)param_1 + _Size);
        break;
      case 99:
        puVar1 = (undefined4 *)(param_3 + 4);
        param_3 = param_3 + 4;
        *(char *)*puVar1 = (char)*param_1;
        param_1 = (short *)((int)param_1 + 1);
        break;
      case 100:
        puVar1 = (undefined4 *)(param_3 + 4);
        param_3 = param_3 + 4;
        *(undefined4 *)*puVar1 = *(undefined4 *)param_1;
        param_1 = param_1 + 2;
        break;
      case 0x66:
        puVar1 = *(undefined4 **)(param_3 + 4);
        param_3 = param_3 + 4;
        *puVar1 = *(undefined4 *)param_1;
        puVar1[1] = *(undefined4 *)(param_1 + 2);
        param_1 = param_1 + 4;
        break;
      case 0x68:
        puVar1 = (undefined4 *)(param_3 + 4);
        param_3 = param_3 + 4;
        *(short *)*puVar1 = *param_1;
        param_1 = param_1 + 1;
        break;
      case 0x70:
        puVar1 = (undefined4 *)(param_3 + 4);
        param_3 = param_3 + 4;
        *(undefined4 *)*puVar1 = *(undefined4 *)param_1;
        param_1 = param_1 + 2;
        break;
      case 0x73:
        _SizeInBytes = *(rsize_t *)(param_3 + 4);
        _Dst = *(char **)(param_3 + 8);
        param_3 = param_3 + 8;
        _strncpy_s(_Dst,_SizeInBytes,(char *)param_1,0xffffffff);
        _Dst[_SizeInBytes - 1] = '\0';
        iVar4 = StrNChr(param_1,0,_SizeInBytes);
        param_1 = (short *)(iVar4 + 1);
      }
      iVar4 = (int)*pcVar7;
    } while (iVar4 != 0);
  }
  local_4 = 0xffffffff;
  FUN_004069b0();
  ExceptionList = local_c;
  return param_1;
}

