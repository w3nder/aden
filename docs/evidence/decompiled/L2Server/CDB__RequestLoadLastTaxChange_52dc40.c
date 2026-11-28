// CDB::RequestLoadLastTaxChange() @ 0x52dc40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CDB::RequestLoadLastTaxChange() */

void __thiscall CDB::RequestLoadLastTaxChange(CDB *this)

{
  int iVar1;
  undefined4 in_EDX;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01111324 & 1) == 0) {
    DAT_01111324 = DAT_01111324 | 1;
    _DAT_01111320 = FUN_00401500(u_CDB__RequestLoadLastTaxChange___009c35b0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_CDB__RequestLoadLastTaxChange___009c35b0;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00985390,0xc2,in_EDX);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

