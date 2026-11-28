// void CDB::RequestLoadWareHouseItems(unsigned int nCharID, User* pUser, int nWareHouseID, CWareHouseWithdraw* pWareHouse, int nNpcClassId, int nMemoryId) const @ 0x51e5a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLoadWareHouseItems(unsigned int nCharID, User* pUser, int nWareHouseID,
   CWareHouseWithdraw* pWareHouse, int nNpcClassId, int nMemoryId) const */

void __thiscall
CDB::RequestLoadWareHouseItems
          (CDB *this,undefined4 param_2,longlong *param_3,undefined4 param_4,undefined8 param_5,
          undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_01110e7c & 1) == 0) {
    DAT_01110e7c = DAT_01110e7c | 1;
    _DAT_01110e78 = FUN_00401500(u_void_CDB__RequestLoadWareHouseIt_009bbb90);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestLoadWareHouseIt_009bbb90;
  (**(code **)(*param_3 + 8))(param_3,s___db_cpp_009ba210,0x686,0x15);
  uVar2 = FUN_0051a660(DAT_00c6ae30,&DAT_009bbb88,param_5);
  lVar4 = *(longlong *)this;
  uVar3 = (**(code **)(*param_3 + 0x780))(param_3);
  (**(code **)(lVar4 + 0x78))
            (this,s_cdddddd_00994608,0xd,param_2,uVar3,param_4,uVar2,param_6,param_7);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

