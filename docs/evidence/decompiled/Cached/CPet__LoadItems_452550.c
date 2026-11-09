// void CPet::LoadItems() @ 0x452550 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CPet::LoadItems() */

void __thiscall CPet::LoadItems(CPet *this)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined4 *puVar5;
  CItem *this_00;
  undefined4 *extraout_EAX_00;
  int *piVar6;
  undefined4 unaff_ESI;
  undefined1 auStack_454 [4];
  undefined1 local_450 [4];
  int local_44c;
  undefined1 local_448 [4];
  CItem *local_444;
  undefined4 *local_440;
  int local_43c;
  undefined1 local_438 [4];
  undefined4 *local_434;
  undefined1 local_430 [12];
  undefined1 local_424 [1032];
  void *pvStack_1c;
  undefined1 uStack_18;
  undefined1 uStack_14;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4c5b;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_454;
  ExceptionList = &pvStack_c;
  if ((DAT_0168072c & 1) == 0) {
    DAT_0168072c = DAT_0168072c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01680728 = extraout_EAX;
  }
  local_43c = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(local_43c + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = L"void CPet::LoadItems()";
  local_4 = 1;
  this[0x31] = (CPet)0x1;
  FUN_00428a80();
  local_4._0_1_ = 2;
  FUN_0042a660(local_450);
  FUN_0042a660(&local_444);
  FUN_0042a660(local_448);
  FUN_0042a720(&local_44c);
  FUN_0042a720(local_430);
  FUN_0042a720(&local_440);
  FUN_0042a720(local_424);
  FUN_0042a720(local_438);
  puVar5 = (undefined4 *)FUN_0044b290(0x7c,1,L"CWareHouse");
  InterlockedIncrement((LONG *)(&DAT_009004a8 + DAT_01f4dd74 * 4));
  iVar1 = DAT_01f4dd74;
  (&DAT_009404a8)[DAT_01f4dd74] = "CWareHouse";
  *(undefined4 *)(&DAT_009804a8 + iVar1 * 4) = 0x74;
  local_4._0_1_ = 3;
  local_434 = puVar5;
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_00427040();
    *puVar5 = &PTR_FUN_0051a7dc;
  }
  local_4 = CONCAT31(local_4._1_3_,2);
  SetObject(puVar5);
  (**(code **)*puVar5)(".\\Pet.cpp",0x25,1,0);
  pvVar3 = pvStack_c;
  puVar5[0x1a] = pvStack_c;
  FUN_004b1d30(5,0);
  cVar4 = FUN_0042aff0(local_430,PTR_u_EXEC_lin_LoadPetItems__d_0056b170,pvVar3);
  if (cVar4 != '\0') {
    cVar4 = FUN_0042a140();
    while (cVar4 != '\0') {
      this_00 = (CItem *)FUN_0044b290(0x58,1,L"CItem");
      InterlockedIncrement((LONG *)(&DAT_009004a8 + DAT_008ff064 * 4));
      iVar1 = DAT_008ff064;
      (&DAT_009404a8)[DAT_008ff064] = "CItem";
      *(undefined4 *)(&DAT_009804a8 + iVar1 * 4) = 0x58;
      uStack_14 = 4;
      local_444 = this_00;
      if (this_00 == (CItem *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        CItem::CItem(this_00);
        puVar5 = extraout_EAX_00;
      }
      uStack_14 = 2;
      if (puVar5 == (undefined4 *)0x0) {
        FUN_00447150(&DAT_008ff138,2,L"[%s][%d] new item failed -_- pet[%d] item[%d]",L".\\Pet.cpp",
                     0x3b,*(undefined4 *)(this + 0x14),unaff_ESI);
      }
      else {
        piVar6 = (int *)SeizeItem2Packet(&local_43c);
        uStack_14 = 5;
        if (*piVar6 == 0) {
          FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                       "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
          FUN_00430f10(2);
        }
        (**(code **)(*(int *)*piVar6 + 0x48))(puVar5);
        uStack_18 = 2;
        if (local_440 != (undefined4 *)0x0) {
          (**(code **)*local_440)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_43c,0);
          local_440 = (undefined4 *)0x0;
        }
        (**(code **)*puVar5)(".\\Pet.cpp",0x40,1,0);
      }
      cVar4 = FUN_0042a140();
    }
  }
  uStack_14 = 1;
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(local_44c + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_44c + 8) * 4) + -1;
  ExceptionList = pvStack_1c;
  FUN_004d7999();
  return;
}

