// CTransaction::~CTransaction() @ 0x4bcab0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CTransaction::~CTransaction() */

void __thiscall CTransaction::_CTransaction(CTransaction *this)

{
  CTransaction *pCVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  CItem *pCVar6;
  CTransaction *pCVar7;
  undefined4 extraout_EAX;
  CTransaction *local_20;
  int local_1c;
  void *pvStack_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_004fdaa1;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  *(undefined ***)this = &PTR_FUN_00541cf0;
  local_c = 0;
  if ((DAT_01f4dcc0 & 1) == 0) {
    DAT_01f4dcc0 = DAT_01f4dcc0 | 1;
    local_c = 1;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dcbc = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) = &PTR_DAT_00541cb0;
  pCVar1 = this + 8;
  local_1c = **(int **)(this + 0xc);
  local_c = CONCAT31(local_c._1_3_,2);
  local_20 = pCVar1;
  if (this[4] == (CTransaction)0x0) {
    while( true ) {
      iVar4 = local_1c;
      pCVar7 = local_20;
      iVar3 = *(int *)(this + 0xc);
      if ((local_20 == (CTransaction *)0x0) || (local_20 != pCVar1)) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (iVar4 == iVar3) break;
      if (pCVar7 == (CTransaction *)0x0) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (iVar4 == *(int *)(pCVar7 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      puVar5 = *(undefined4 **)(iVar4 + 0xc);
      if (iVar4 == *(int *)(pCVar7 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      pCVar6 = *(CItem **)(iVar4 + 0x10);
      CItem::CancelTransation(pCVar6);
      (*(code *)**(undefined4 **)pCVar6)(".\\WareHouse.cpp",0x5c,0x19,0);
      (**(code **)*puVar5)(".\\WareHouse.cpp",0x5d,0x19,0);
      FUN_004632b0();
    }
  }
  else {
    while( true ) {
      iVar4 = local_1c;
      pCVar7 = local_20;
      iVar3 = *(int *)(this + 0xc);
      if ((local_20 == (CTransaction *)0x0) || (local_20 != pCVar1)) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (iVar4 == iVar3) break;
      if (pCVar7 == (CTransaction *)0x0) {
        FUN_004d7275(0,0,0,0,0);
      }
      if (iVar4 == *(int *)(pCVar7 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      puVar5 = *(undefined4 **)(iVar4 + 0xc);
      if (iVar4 == *(int *)(pCVar7 + 4)) {
        FUN_004d7275(0,0,0,0,0);
      }
      pCVar6 = *(CItem **)(iVar4 + 0x10);
      CItem::CommitTransation(pCVar6);
      (*(code *)**(undefined4 **)pCVar6)(".\\WareHouse.cpp",0x4f,0x19,0);
      (**(code **)*puVar5)(".\\WareHouse.cpp",0x50,0x19,0);
      FUN_004632b0();
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  local_c = 0xffffffff;
  FUN_00433860(&local_20,pCVar1,**(undefined4 **)(this + 0xc),pCVar1,*(undefined4 **)(this + 0xc));
  if (*(int *)(this + 0xc) != 0) {
    FUN_0044ab90(*(int *)(this + 0xc));
  }
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  ExceptionList = pvStack_14;
  return;
}

