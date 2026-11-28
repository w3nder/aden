// void CDB::RequestPledgeExtendedInfo(User *pUser, const WCHAR *sPledgeName) @ 0x523790 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestPledgeExtendedInfo(User *pUser, const WCHAR *sPledgeName) */

void __thiscall CDB::RequestPledgeExtendedInfo(CDB *this,longlong *param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0111100c & 1) == 0) {
    DAT_0111100c = DAT_0111100c | 1;
    _DAT_01111008 = FUN_00401500(u_void_CDB__RequestPledgeExtendedI_009be3e0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestPledgeExtendedI_009be3e0;
  (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0xa22,0x15);
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(*param_2 + 0x780))(param_2);
  (**(code **)(lVar3 + 0x78))(this,&DAT_00996048,0x3d,uVar2,param_3);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

