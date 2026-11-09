// void CNpcDbSocket::Send(const char* format, ...) @ 0x44dfe0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CNpcDbSocket::Send(const char* format, ...) */

void __thiscall
CNpcDbSocket::Send(CNpcDbSocket *this,CIOSocket *param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  undefined4 extraout_EAX;
  int iVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4666;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_016805e8 & 1) == 0) {
    DAT_016805e8 = DAT_016805e8 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_016805e4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"void CNpcDbSocket::Send(const char* format, ...)";
  local_4 = 1;
  if (((param_3 == 0) || (param_2 == (CIOSocket *)0x0)) || (*(int *)(param_2 + 0xf0) == 2)) {
    *(int *)(&DAT_008ea678 + iVar2 * 4) = *(int *)(&DAT_008ea678 + iVar2 * 4) + -1;
    ExceptionList = local_c;
    return;
  }
  iVar2 = FUN_0043e730();
  iVar3 = FUN_0043e150(iVar2 + 0x12,0x1ffe,param_3,&param_4);
  if (iVar3 == 0) {
    FUN_00447090(&DAT_008ff138,2,"%d: assemble too large packet. format %s",Ordinal_23_exref,param_3
                );
    FUN_004061d0();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return;
  }
  iVar3 = iVar3 + 2;
  *(char *)(iVar2 + 0x10) = (char)iVar3;
  *(char *)(iVar2 + 0x11) = (char)((uint)iVar3 >> 8);
  FUN_004422f0(0,0);
  *(int *)(iVar2 + 0x2010) = iVar3;
  CIOSocket::Write(param_2,iVar2);
  FUN_004425e0(0,0);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

