// CPetSP CPetDB::GetPet(int nPetDBID) @ 0x451e20 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPetSP CPetDB::GetPet(int nPetDBID) */

void __thiscall CPetDB::GetPet(void *this,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 extraout_EAX;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 *puStack_4a0;
  int *local_49c;
  undefined4 local_498;
  undefined4 uStack_490;
  undefined4 local_48c;
  void *local_488;
  int local_484;
  undefined4 local_480;
  undefined4 local_47c;
  int local_478;
  undefined4 local_474;
  undefined1 local_470 [4];
  undefined1 local_46c [4];
  undefined1 local_468 [4];
  undefined4 *local_464;
  undefined1 local_460 [8];
  undefined1 local_458 [8];
  undefined1 local_450 [1028];
  wchar_t awStack_4c [6];
  undefined2 local_40;
  undefined1 local_3e [38];
  void *pvStack_18;
  undefined4 uStack_14;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4ba8;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)&puStack_4a0;
  local_48c = 0;
  local_464 = param_2;
  ExceptionList = &pvStack_c;
  local_488 = this;
  if ((DAT_0168071c & 1) == 0) {
    DAT_0168071c = DAT_0168071c | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01680718 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051a888;
  local_4 = 2;
  local_478 = iVar1;
  FUN_004516f0(&local_49c,param_3);
  local_4._0_1_ = 3;
  if (local_49c == (int *)0x0) {
    FUN_00428a80();
    local_4._0_1_ = 4;
    local_40 = 0;
    _memset(local_3e,0,0x2e);
    local_480 = 0xffffffff;
    FUN_0042a720(local_468);
    FUN_0042a720(local_470);
    FUN_0042a8a0(local_458);
    FUN_0042a8a0(local_460);
    FUN_0042a720(&local_47c);
    FUN_0042a720(local_46c);
    DBConn::BindNullable(local_450,&local_40,0x30,&local_480);
    FUN_0042a720(&local_474);
    FUN_0042a720(&local_484);
    cVar4 = FUN_0042aff0(local_450,PTR_u_EXEC_lin_LoadPet__d_0056b16c,param_3);
    if (cVar4 != '\0') {
      cVar4 = FUN_0042a140();
      if (cVar4 != '\0') {
        puStack_4a0 = (undefined4 *)FUN_0044cd60(0x74);
        local_10._0_1_ = 5;
        if (puStack_4a0 == (undefined4 *)0x0) {
          puVar5 = (undefined4 *)0x0;
        }
        else {
          puVar5 = (undefined4 *)FUN_004511d0();
        }
        puVar5[0x1c] = 0;
        puVar5[5] = param_3;
        puVar5[6] = local_474;
        puVar5[10] = local_488;
        puVar5[9] = local_47c;
        local_10._0_1_ = 4;
        uVar6 = FUN_004d8690();
        puVar5[7] = uVar6;
        uVar6 = FUN_004d8690();
        puVar5[8] = uVar6;
        puVar5[0xb] = local_478;
        puVar5[0x1a] = local_480;
        puVar5[0x1b] = uStack_490;
        _wcscpy_s((wchar_t *)((int)puVar5 + 0x32),0x19,awStack_4c);
        puVar7 = (undefined4 *)FUN_004253f0(0x7c);
        local_10._0_1_ = 6;
        puStack_4a0 = puVar7;
        if (puVar7 == (undefined4 *)0x0) {
          puVar7 = (undefined4 *)0x0;
        }
        else {
          FUN_00427040();
          *puVar7 = &PTR_FUN_0051a7dc;
        }
        local_10._0_1_ = 4;
        FUN_004b1d30(5,0);
        SetObject(puVar7);
        (**(code **)*puVar7)(".\\Pet.cpp",0xa4,1,0);
        Insert(uStack_14,puVar5,0,0xffffffff);
        (**(code **)*puVar5)(".\\Pet.cpp",0xa7,0,0);
        puStack_4a0 = (undefined4 *)0x0;
        local_49c = (int *)0x0;
        local_10 = CONCAT31(local_10._1_3_,7);
        FUN_0044e2a0(puVar5,0x1a);
        FUN_00402210(&puStack_4a0);
        local_498 = 1;
        local_10 = 4;
        if (puStack_4a0 != (undefined4 *)0x0) {
          (**(code **)*puStack_4a0)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_49c,0);
        }
        local_10._0_1_ = 3;
        FUN_00428e00();
        local_10 = CONCAT31(local_10._1_3_,2);
        if (unaff_EBP != (undefined4 *)0x0) {
          (**(code **)*unaff_EBP)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,unaff_EBX,0);
        }
        *(int *)(&DAT_008ea678 + *(int *)(local_484 + 8) * 4) =
             *(int *)(&DAT_008ea678 + *(int *)(local_484 + 8) * 4) + -1;
        goto LAB_00452248;
      }
    }
    FUN_00447150(&DAT_008ff138,2,L"[%s][%d] Load Pet(%d) from db failed",L".\\Pet.cpp",0x8b,param_3)
    ;
    *param_2 = 0;
    param_2[1] = 0;
    local_498 = 1;
    local_10 = 3;
    FUN_00428e00();
  }
  else {
    param_2[1] = local_498;
    *param_2 = local_49c;
    (**(code **)(*local_49c + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_498);
    local_10 = 0;
    local_498 = 1;
  }
  local_10 = CONCAT31(local_10._1_3_,2);
  if (unaff_EBP != (undefined4 *)0x0) {
    (**(code **)*unaff_EBP)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,unaff_EBX,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
LAB_00452248:
  ExceptionList = pvStack_18;
  FUN_004d7999();
  return;
}

