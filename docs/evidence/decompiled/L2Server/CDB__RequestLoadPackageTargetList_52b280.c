// void CDB::RequestLoadPackageTargetList(User* pUser) const @ 0x52b280 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLoadPackageTargetList(User* pUser) const */

void __thiscall CDB::RequestLoadPackageTargetList(CDB *this,longlong *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_01111264 & 1) == 0) {
    DAT_01111264 = DAT_01111264 | 1;
    _DAT_01111260 = FUN_00401500(u_void_CDB__RequestLoadPackageTarg_009c2110);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestLoadPackageTarg_009c2110;
  (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0x1078,0x15);
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*param_2 + 0x780))(param_2);
  uVar3 = (**(code **)(*param_2 + 0x2c8))(param_2);
  (**(code **)(lVar4 + 0x78))(this,&DAT_00979998,0xa0,uVar3,uVar2);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

