// CItemSP CWareHouse::MakeNewItem() @ 0x4b1d60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CItemSP CWareHouse::MakeNewItem() */

void __thiscall CWareHouse::MakeNewItem(CWareHouse *this,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined4 *extraout_EAX_00;
  undefined4 *puVar5;
  undefined1 auStack_434 [4];
  uint local_430 [2];
  undefined4 *local_428;
  CItem *pCStack_424;
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fce64;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_434;
  local_430[1] = 0;
  local_428 = param_2;
  ExceptionList = &pvStack_c;
  if ((DAT_01f4db08 & 1) == 0) {
    DAT_01f4db08 = DAT_01f4db08 | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4db04 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CItemSP CWareHouse::MakeNewItem()";
  local_4 = 2;
  local_430[0] = 0;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_0042a660(local_430);
  *param_2 = 0;
  param_2[1] = 0;
  local_4 = 0;
  local_430[1] = 1;
  cVar4 = FUN_0042aff0(local_420,PTR_u_EXEC_LIN_MakeNewBlankItem_0056ad70);
  if (cVar4 != '\0') {
    cVar4 = FUN_0042a140();
    if (cVar4 != '\0') {
      pCStack_424 = (CItem *)FUN_00442640(0x58);
      local_4._0_1_ = 4;
      if (pCStack_424 == (CItem *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        CItem::CItem(pCStack_424,local_430[0]);
        puVar5 = extraout_EAX_00;
      }
      local_4 = CONCAT31(local_4._1_3_,3);
      FUN_0044e2a0(puVar5,0x1a);
      (**(code **)*puVar5)(".\\WareHouse.cpp",0x484,1,0);
    }
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

