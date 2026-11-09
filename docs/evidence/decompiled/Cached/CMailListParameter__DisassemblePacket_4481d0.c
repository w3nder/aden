// const unsigned char* CMailListParameter::DisassemblePacket(const unsigned char* packet) @ 0x4481d0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* const unsigned char* CMailListParameter::DisassemblePacket(const unsigned char* packet) */

void __thiscall CMailListParameter::DisassemblePacket(void *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3bb6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_0090037c & 1) == 0) {
    DAT_0090037c = DAT_0090037c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_00900378 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"const unsigned char* CMailListParameter::DisassemblePacket(const unsigned char* packet)";
  local_4 = 1;
  Disassemble(param_2,"ddddS",this,(int)this + 4,(int)this + 8,(int)this + 0xc,0x2a,(int)this + 0x10
             );
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

