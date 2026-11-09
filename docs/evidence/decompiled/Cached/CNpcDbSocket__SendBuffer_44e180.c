// void CNpcDbSocket::SendBuffer(const char* format, va_list va) @ 0x44e180 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CNpcDbSocket::SendBuffer(const char* format, va_list va) */

void __thiscall CNpcDbSocket::SendBuffer(CNpcDbSocket *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_EAX;
  int iVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4686;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_016805f0 & 1) == 0) {
    DAT_016805f0 = DAT_016805f0 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016805ec = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) =
       L"void CNpcDbSocket::SendBuffer(const char* format, va_list va)";
  local_4 = 1;
  if (*(int *)(this + 0xf0) != 2) {
    iVar2 = FUN_0043e730();
    iVar3 = FUN_0043e150(iVar2 + 0x12,0x1ffe,param_2,param_3);
    if (iVar3 == 0) {
      FUN_00447090(&DAT_008ff138,2,"%d: assemble too large packet. format %s",Ordinal_23_exref,
                   param_2);
      iVar3 = 0;
    }
    else {
      iVar3 = iVar3 + 2;
      *(char *)(iVar2 + 0x10) = (char)iVar3;
      *(char *)(iVar2 + 0x11) = (char)((uint)iVar3 >> 8);
    }
    *(int *)(iVar2 + 0x2010) = iVar3;
    CIOSocket::Write((CIOSocket *)this,iVar2);
    iVar3 = *(int *)(iVar1 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar3 * 4) = *(int *)(&DAT_008ea678 + iVar3 * 4) + -1;
  ExceptionList = local_c;
  return;
}

