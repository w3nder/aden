// void DBConn::BindBinaryNullable(unsigned char *pBinary, int size, SQLLEN *pIndicator) @ 0x42aae0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void DBConn::BindBinaryNullable(unsigned char *pBinary, int size, SQLLEN *pIndicator) */

void __thiscall
DBConn::BindBinaryNullable(void *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_EAX;
  void *pvVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f10ae;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_005730d0 & 1) == 0) {
    DAT_005730d0 = DAT_005730d0 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_005730cc = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) =
       L"void DBConn::BindBinaryNullable(unsigned char *pBinary, int size, SQLLEN *pIndicator)";
  uVar1 = *(undefined2 *)((int)this + 4);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  pvVar5 = (void *)0xfffffffe;
  Ordinal_4(*(undefined4 *)this,uVar1,0xfffffffe,param_2,param_3,param_4);
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = pvVar5;
  return;
}

