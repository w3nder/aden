// void CDB::RequestLoadSiegeAgit(CSiegeAgit *pSiegeAgit) @ 0x52edd0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLoadSiegeAgit(CSiegeAgit *pSiegeAgit) */

void __thiscall CDB::RequestLoadSiegeAgit(CDB *this,CSiegeAgit *pSiegeAgit)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_01111374 & 1) == 0) {
    DAT_01111374 = DAT_01111374 | 1;
    _DAT_01111370 = FUN_00401500(u_void_CDB__RequestLoadSiegeAgit_C_009c3e30);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestLoadSiegeAgit_C_009c3e30;
  (**(code **)(*(longlong *)pSiegeAgit + 8))(pSiegeAgit,s___db_cpp_009ba210,0x129a,0x15);
  uVar2 = FUN_0051a660(DAT_00c6ae30,&DAT_009bbb88,pSiegeAgit);
  if (*(longlong *)(pSiegeAgit + 0x18) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(*(longlong *)(pSiegeAgit + 0x18) + 0x50);
  }
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00979998,0xd0,uVar2,uVar3);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

