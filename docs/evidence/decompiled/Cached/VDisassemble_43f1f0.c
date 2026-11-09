// int VDisassemble(const unsigned char* packet, const char* format, va_list ap) @ 0x43f1f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int VDisassemble(const unsigned char* packet, const char* format, va_list ap) */

short * __thiscall VDisassemble(MemoryObject *param_1,short *param_2,char *param_3,int param_4)

{
  uint *puVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  rsize_t _SizeInBytes;
  char *_Dst;
  void *_Dst_00;
  size_t _Size;
  undefined4 extraout_EAX;
  int iVar5;
  short *psVar6;
  int iVar7;
  char *pcVar8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f2f36;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008fee88 & 1) == 0) {
    DAT_008fee88 = DAT_008fee88 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_008fee84 = extraout_EAX;
  }
  iVar3 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar3 + 8);
  iVar7 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar5 * 1000 + iVar7) * 4) =
       L"int VDisassemble(const unsigned char* packet, const char* format, va_list ap)";
  iVar5 = (int)*param_3;
  local_4 = 1;
  if (iVar5 != 0) {
    param_4 = param_4 + -4;
    pcVar8 = param_3;
    do {
      pcVar8 = pcVar8 + 1;
      switch(iVar5) {
      case 0x53:
        puVar1 = (uint *)(param_4 + 4);
        _Dst_00 = *(void **)(param_4 + 8);
        param_4 = param_4 + 8;
        psVar6 = param_2;
        do {
          sVar2 = *psVar6;
          psVar6 = psVar6 + 1;
        } while (sVar2 != 0);
        iVar7 = (int)psVar6 - (int)(param_2 + 1) >> 1;
        iVar5 = (*puVar1 >> 1) - 1;
        if (iVar7 <= iVar5) {
          iVar5 = iVar7;
        }
        _memcpy(_Dst_00,param_2,iVar5 * 2);
        *(undefined2 *)(iVar5 * 2 + (int)_Dst_00) = 0;
        param_2 = param_2 + iVar7 + 1;
        break;
      default:
        FUN_00447150(&DAT_008ff138,2,L"unknown type %c in %S",iVar5,param_3);
        break;
      case 0x62:
        _Size = *(size_t *)(param_4 + 4);
        puVar4 = (undefined4 *)(param_4 + 8);
        param_4 = param_4 + 8;
        _memcpy((void *)*puVar4,param_2,_Size);
        param_2 = (short *)((int)param_2 + _Size);
        break;
      case 99:
        puVar4 = (undefined4 *)(param_4 + 4);
        param_4 = param_4 + 4;
        *(char *)*puVar4 = (char)*param_2;
        param_2 = (short *)((int)param_2 + 1);
        break;
      case 100:
        puVar4 = (undefined4 *)(param_4 + 4);
        param_4 = param_4 + 4;
        *(undefined4 *)*puVar4 = *(undefined4 *)param_2;
        param_2 = param_2 + 2;
        break;
      case 0x66:
      case 0x70:
        puVar4 = *(undefined4 **)(param_4 + 4);
        param_4 = param_4 + 4;
        *puVar4 = *(undefined4 *)param_2;
        puVar4[1] = *(undefined4 *)(param_2 + 2);
        param_2 = param_2 + 4;
        break;
      case 0x68:
        puVar4 = (undefined4 *)(param_4 + 4);
        param_4 = param_4 + 4;
        *(short *)*puVar4 = *param_2;
        param_2 = param_2 + 1;
        break;
      case 0x73:
        _SizeInBytes = *(rsize_t *)(param_4 + 4);
        _Dst = *(char **)(param_4 + 8);
        param_4 = param_4 + 8;
        _strncpy_s(_Dst,_SizeInBytes,(char *)param_2,0xffffffff);
        _Dst[_SizeInBytes - 1] = '\0';
        iVar5 = StrNChr(param_2,0,_SizeInBytes);
        param_2 = (short *)(iVar5 + 1);
      }
      iVar5 = (int)*pcVar8;
    } while (iVar5 != 0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar3 + 8) * 4) + -1;
  ExceptionList = local_c;
  return param_2;
}

