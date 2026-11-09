// CNewbieDataSP CNewbieDb::CreateNewbieData(int nAccountId) @ 0x44c150 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CNewbieDataSP CNewbieDb::CreateNewbieData(int nAccountId) */

void __thiscall CNewbieDb::CreateNewbieData(void *this,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  MemoryObject *pMVar5;
  undefined1 auStack_430 [4];
  undefined4 local_42c;
  undefined4 *local_428;
  MemoryObject *pMStack_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4254;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_430;
  local_42c = 0;
  local_428 = param_2;
  ExceptionList = &pvStack_c;
  if ((DAT_01680538 & 1) == 0) {
    DAT_01680538 = DAT_01680538 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01680534 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CNewbieDataSP CNewbieDb::CreateNewbieData(int nAccountId)";
  local_4 = 2;
  FUN_00428a80();
  local_4._0_1_ = 3;
  cVar4 = FUN_0042aff0(local_420,PTR_PTR_0056b2b8,param_3);
  if (cVar4 == '\0') {
    FUN_00447150(&DAT_008ff138,2,&PTR_DAT_005183d0,param_3);
    *param_2 = 0;
    param_2[1] = 0;
    local_42c = 1;
    local_4 = 2;
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    FUN_00447150(&DAT_008ff138,6,L"%d,,%u,,,,,,,,,,,,,,,,,,,,,,,",0x355);
    pMVar5 = (MemoryObject *)FUN_0044b5e0(0x20);
    local_4._0_1_ = 4;
    pMStack_424 = pMVar5;
    if (pMVar5 == (MemoryObject *)0x0) {
      pMVar5 = (MemoryObject *)0x0;
    }
    else {
      MemoryObject::MemoryObject(pMVar5);
      *(undefined ***)pMVar5 = &PTR_FUN_00518074;
      *(undefined4 *)(pMVar5 + 0x14) = param_3;
      *(undefined4 *)(pMVar5 + 0x18) = 0;
      *(undefined4 *)(pMVar5 + 0x1c) = 0;
    }
    local_4 = CONCAT31(local_4._1_3_,3);
    Insert(param_3,pMVar5,0,0xffffffff);
    (*(code *)**(undefined4 **)pMVar5)(".\\NewbieDb.cpp",0xf0,1,0);
    FUN_0041d7f0(param_2,param_3);
    local_42c = 1;
    local_4 = 2;
    FUN_00428e00();
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

