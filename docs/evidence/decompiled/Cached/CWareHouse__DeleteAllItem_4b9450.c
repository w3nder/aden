// bool CWareHouse::DeleteAllItem() @ 0x4b9450 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWareHouse::DeleteAllItem() */

bool __thiscall CWareHouse::DeleteAllItem(CWareHouse *this)

{
  int iVar1;
  int iVar2;
  MemoryObject *this_00;
  int iVar3;
  CItem *this_01;
  bool bVar4;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 uVar5;
  CWareHouse *pCVar6;
  int local_2c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  puStack_10 = &LAB_004fd58c;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  if ((DAT_01f4dbe4 & 1) == 0) {
    DAT_01f4dbe4 = DAT_01f4dbe4 | 1;
    local_c = 0;
    ExceptionList = &local_14;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01f4dbe0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  this_00 = *(MemoryObject **)(&DAT_008ea678 + iVar2 * 4);
  *(MemoryObject **)(&DAT_008ea678 + iVar2 * 4) = this_00 + 1;
  *(undefined ***)(&DAT_008d4db0 + (int)(this_00 + iVar2 * 1000) * 4) = &PTR_DAT_00541330;
  local_c = 0;
  if ((DAT_01f4dbe4 & 2) == 0) {
    DAT_01f4dbe4 = DAT_01f4dbe4 | 2;
    local_c = 2;
    MemoryObject::CastItem(this_00);
    _DAT_01f4dbdc = extraout_EAX_00;
  }
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"FOR ALL OBJECT IN OBJECT MAP BEFORE DELETE ALL";
  local_c = CONCAT31(local_c._1_3_,3);
  local_2c = 0;
  if (0 < *(int *)(this + 0x60)) {
    pCVar6 = this + 0x38;
    do {
      FUN_0045d000(0,0);
      iVar2 = **(int **)pCVar6;
      while( true ) {
        iVar3 = *(int *)pCVar6;
        if (pCVar6 == (CWareHouse *)0x4) {
          FUN_004d7275(0,0,0,0,0);
        }
        if (iVar2 == iVar3) break;
        if (pCVar6 == (CWareHouse *)0x4) {
          FUN_004d7275(0,0,0,0,0);
        }
        if ((iVar2 == *(int *)pCVar6) && (FUN_004d7275(0,0,0,0,0), iVar2 == *(int *)pCVar6)) {
          FUN_004d7275(0,0,0,0,0);
        }
        this_01 = *(CItem **)(iVar2 + 0x10);
        bVar4 = CItem::Delete(this_01);
        if (!bVar4) {
          uVar5 = CItem::ItemID(this_01);
          FUN_00447150(&DAT_008ff138,2,L"[%S][%d] item delete fail[%d]",".\\WareHouse.cpp",0x5c5,
                       uVar5);
        }
        (*(code *)**(undefined4 **)this_01)(".\\WareHouse.cpp",0x5c5,7,0);
        FUN_004632b0();
      }
      FUN_004028d0(*(undefined4 *)(*(int *)pCVar6 + 4));
      *(int *)(*(int *)pCVar6 + 4) = *(int *)pCVar6;
      *(int *)(pCVar6 + 4) = 0;
      *(int *)*(int *)pCVar6 = *(int *)pCVar6;
      *(int *)(*(int *)pCVar6 + 8) = *(int *)pCVar6;
      FUN_0045d230();
      local_2c = local_2c + 1;
      pCVar6 = pCVar6 + 0xc;
    } while (local_2c < *(int *)(this + 0x60));
  }
  iVar1 = *(int *)(iVar1 + 8);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = local_14;
  return true;
}

