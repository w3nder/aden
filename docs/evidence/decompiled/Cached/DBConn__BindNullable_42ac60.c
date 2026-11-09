// void DBConn::BindNullable(unsigned *pValue, SQLLEN *pIndicator) @ 0x42ac60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void DBConn::BindNullable(unsigned *pValue, SQLLEN *pIndicator) */

void __thiscall DBConn::BindNullable(void *this,undefined4 param_2,undefined4 param_3)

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
  puStack_8 = &LAB_004f10ee;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_005730e0 & 1) == 0) {
    DAT_005730e0 = DAT_005730e0 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_005730dc = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) =
       L"void DBConn::BindNullable(unsigned *pValue, SQLLEN *pIndicator)";
  uVar1 = *(undefined2 *)((int)this + 4);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  pvVar5 = (void *)0x4;
  Ordinal_4(*(undefined4 *)this,uVar1,4,param_2,4,param_3);
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = pvVar5;
  return;
}

