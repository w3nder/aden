// void CNewbieDb::LoadNewbieDataAll() @ 0x44bf20 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CNewbieDb::LoadNewbieDataAll() */

void __thiscall CNewbieDb::LoadNewbieDataAll(void *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 extraout_EAX;
  MemoryObject *pMVar7;
  int iVar8;
  undefined1 auStack_438 [4];
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  int local_428;
  MemoryObject *pMStack_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f41f2;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_438;
  ExceptionList = &pvStack_c;
  if ((DAT_01680530 & 1) == 0) {
    DAT_01680530 = DAT_01680530 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_0168052c = extraout_EAX;
  }
  iVar8 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar8 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_00518388;
  local_4 = 1;
  local_428 = iVar8;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  local_434 = 0;
  local_430 = 0;
  local_42c = 0;
  FUN_0042a660(&local_434);
  FUN_0042a660(&local_430);
  FUN_0042a660(&local_42c);
  cVar6 = FUN_0042aff0(local_420,PTR_u_EXEC_lin_LoadNewbieData_0056b2b4);
  if ((cVar6 != '\0') && (cVar6 = FUN_0042a140(), cVar6 != '\0')) {
    do {
      pMVar7 = (MemoryObject *)FUN_0044b290(0x20,1,L"CNewbieData");
      InterlockedIncrement((LONG *)(&DAT_009004a8 + DAT_016804f0 * 4));
      uVar5 = local_42c;
      uVar4 = local_430;
      uVar3 = local_434;
      iVar8 = DAT_016804f0;
      (&DAT_009404a8)[DAT_016804f0] = "CNewbieData";
      *(undefined4 *)(&DAT_009804a8 + iVar8 * 4) = 0x20;
      local_4._0_1_ = 3;
      pMStack_424 = pMVar7;
      if (pMVar7 == (MemoryObject *)0x0) {
        pMVar7 = (MemoryObject *)0x0;
      }
      else {
        MemoryObject::MemoryObject(pMVar7);
        *(undefined ***)pMVar7 = &PTR_FUN_00518074;
        *(undefined4 *)(pMVar7 + 0x14) = uVar3;
        *(undefined4 *)(pMVar7 + 0x18) = uVar4;
        *(undefined4 *)(pMVar7 + 0x1c) = uVar5;
      }
      local_4 = CONCAT31(local_4._1_3_,2);
      Insert(local_434,pMVar7,0,0xffffffff);
      (*(code *)**(undefined4 **)pMVar7)(".\\NewbieDb.cpp",0xbc,1,0);
      cVar6 = FUN_0042a140();
    } while (cVar6 != '\0');
    iVar8 = local_428;
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar8 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar8 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

