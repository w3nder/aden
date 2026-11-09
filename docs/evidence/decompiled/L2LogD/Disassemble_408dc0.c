// const unsigned char *Disassemble(const unsigned char* packet, const char* format, ...) @ 0x408dc0 (L2LogD.exe)

/* const unsigned char *Disassemble(const unsigned char* packet, const char* format, ...) */

char * Disassemble(char *param_1,char *param_2)

{
  undefined4 *puVar1;
  size_t _Count;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00420078;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403a70(
              L"const unsigned char *Disassemble(const unsigned char* packet, const char* format, ...)"
              );
  pcVar3 = param_2;
  iVar4 = (int)*param_2;
  local_4 = 0;
  if (iVar4 != 0) {
    puVar6 = &param_2;
    do {
      param_2 = param_2 + 1;
      switch(iVar4) {
      case 0x53:
        uVar5 = WcsNLen(param_1,((uint)puVar6[1] >> 1) - 1);
        pcVar8 = (char *)puVar6[2];
        uVar2 = uVar5 * 2;
        puVar6 = puVar6 + 2;
        pcVar7 = param_1;
        pcVar9 = pcVar8;
        for (uVar5 = (uVar5 & 0x7fffffff) >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar9 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar9 = pcVar9 + 1;
        }
        pcVar8 = pcVar8 + uVar2;
        pcVar8[0] = '\0';
        pcVar8[1] = '\0';
        param_1 = param_1 + uVar2 + 2;
        break;
      default:
        FUN_0040d0d0(&DAT_01bd3e50,2,L"unknown type %c in %S",iVar4,pcVar3);
        break;
      case 0x62:
        uVar2 = puVar6[1];
        puVar1 = puVar6 + 2;
        puVar6 = puVar6 + 2;
        pcVar8 = param_1;
        pcVar7 = (char *)*puVar1;
        for (uVar5 = uVar2 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
          pcVar8 = pcVar8 + 4;
          pcVar7 = pcVar7 + 4;
        }
        for (uVar5 = uVar2 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *pcVar7 = *pcVar8;
          pcVar8 = pcVar8 + 1;
          pcVar7 = pcVar7 + 1;
        }
        param_1 = param_1 + uVar2;
        break;
      case 99:
        puVar1 = puVar6 + 1;
        puVar6 = puVar6 + 1;
        *(char *)*puVar1 = *param_1;
        param_1 = param_1 + 1;
        break;
      case 100:
        puVar1 = puVar6 + 1;
        puVar6 = puVar6 + 1;
        *(undefined4 *)*puVar1 = *(undefined4 *)param_1;
        param_1 = param_1 + 4;
        break;
      case 0x66:
        puVar1 = (undefined4 *)puVar6[1];
        puVar6 = puVar6 + 1;
        *puVar1 = *(undefined4 *)param_1;
        puVar1[1] = *(undefined4 *)(param_1 + 4);
        param_1 = param_1 + 8;
        break;
      case 0x68:
        puVar1 = puVar6 + 1;
        puVar6 = puVar6 + 1;
        *(undefined2 *)*puVar1 = *(undefined2 *)param_1;
        param_1 = param_1 + 2;
        break;
      case 0x73:
        _Count = puVar6[1];
        pcVar8 = (char *)puVar6[2];
        puVar6 = puVar6 + 2;
        _strncpy(pcVar8,param_1,_Count);
        pcVar8[_Count - 1] = '\0';
        iVar4 = StrNChr(param_1,0,_Count);
        param_1 = (char *)(iVar4 + 1);
      }
      iVar4 = (int)*param_2;
    } while (iVar4 != 0);
  }
  local_4 = 0xffffffff;
  FUN_00403ac0();
  ExceptionList = local_c;
  return param_1;
}

