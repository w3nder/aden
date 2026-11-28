// void CDB::RequestWareHouseItemList(unsigned int nTargetCharID, User* pUser, int nWareHouseID) const @ 0x5273c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestWareHouseItemList(unsigned int nTargetCharID, User* pUser, int nWareHouseID)
   const */

void __thiscall
CDB::RequestWareHouseItemList(CDB *this,undefined4 param_2,longlong *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_0111113c & 1) == 0) {
    DAT_0111113c = DAT_0111113c | 1;
    _DAT_01111138 = FUN_00401500(u_void_CDB__RequestWareHouseItemLi_009c03f0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestWareHouseItemLi_009c03f0;
  (**(code **)(*param_3 + 8))(param_3,s___db_cpp_009ba210,0xdd7,0x15);
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(*param_3 + 0x780))(param_3);
  (**(code **)(lVar3 + 0x78))(this,&DAT_00985390,0x6b,param_2,uVar2,param_4,uVar5);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

