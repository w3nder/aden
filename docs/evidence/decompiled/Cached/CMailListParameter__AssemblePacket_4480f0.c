// int CMailListParameter::AssemblePacket(char* buffer, int bufLen) @ 0x4480f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int CMailListParameter::AssemblePacket(char* buffer, int bufLen) */

int __thiscall CMailListParameter::AssemblePacket(void *this,char *buffer,int bufLen)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  undefined8 uVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3b96;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00900374 & 1) == 0) {
    DAT_00900374 = DAT_00900374 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_00900370 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) =
       L"int CMailListParameter::AssemblePacket(char* buffer, int bufLen)";
  local_4 = 1;
  iVar3 = 1;
  if (0 < *(int *)((int)this + 4)) {
    iVar3 = *(int *)((int)this + 4);
  }
  uVar4 = FUN_004480e0(*(undefined4 *)((int)this + 0xc),(int)this + 0x10);
  iVar3 = Assemble(buffer,bufLen,"ddddS",(int)((ulonglong)uVar4 >> 0x20),iVar3,(int)uVar4);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return iVar3;
}

