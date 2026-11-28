// void CDB::CreateUpdateItems(User* pUser, int n, int nBufSize, char* pBuf, AtomicJob * pAtomicJob) const @ 0x538bb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::CreateUpdateItems(User* pUser, int n, int nBufSize, char* pBuf, AtomicJob * pAtomicJob)
   const */

void __thiscall
CDB::CreateUpdateItems
          (CDB *this,longlong *param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5,
          undefined8 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  if ((DAT_0111167c & 1) == 0) {
    DAT_0111167c = DAT_0111167c | 1;
    _DAT_01111678 = FUN_00401500(u_void_CDB__CreateUpdateItems_User_009c9070);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__CreateUpdateItems_User_009c9070;
  (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0x793,0x15);
  lVar6 = *(longlong *)this;
  uVar5 = FUN_00538740();
  uVar2 = Push(uVar5,param_6);
  uVar3 = (**(code **)(*param_2 + 0x780))(param_2);
  uVar4 = (**(code **)(*param_2 + 0x2c8))(param_2);
  (**(code **)(lVar6 + 0x78))(this,s_cddddb_009a4a74,0x1f,uVar4,uVar3,uVar2,param_3,param_4,param_5)
  ;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return;
}

