// static bool CommVersionPacket(CSocket* pSocket, const unsigned char* packet) (exit) @ 0x417090 (L2Comm.exe)

/* static bool CommVersionPacket(CSocket* pSocket, const unsigned char* packet) (exit) */

void __fastcall CommVersionPacket(int *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_1 == 0) {
    FUN_0041f9f9(0,0,0,0,0);
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 0x15) != '\0') {
    FUN_0041f9f9(0,0,0,0,0);
    return;
  }
  piVar3 = *(int **)(iVar2 + 8);
  if (*(char *)((int)piVar3 + 0x15) == '\0') {
    cVar1 = *(char *)(*piVar3 + 0x15);
    piVar4 = (int *)*piVar3;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*piVar4 + 0x15);
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    }
    param_1[1] = (int)piVar3;
    return;
  }
  iVar2 = *(int *)(iVar2 + 4);
  cVar1 = *(char *)(iVar2 + 0x15);
  while ((cVar1 == '\0' && (param_1[1] == *(int *)(iVar2 + 8)))) {
    param_1[1] = iVar2;
    iVar2 = *(int *)(iVar2 + 4);
    cVar1 = *(char *)(iVar2 + 0x15);
  }
  param_1[1] = iVar2;
  return;
}

