// CAllianceSP CAllianceDb::GetAlliance(unsigned int nAllianceDbId) @ 0x41e750 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CAllianceSP CAllianceDb::GetAlliance(unsigned int nAllianceDbId) */

void __thiscall CAllianceDb::GetAlliance(void *this,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_484 [4];
  int local_480;
  int *local_47c;
  undefined4 local_478;
  undefined4 local_474;
  uint uStack_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined4 local_464;
  int local_460;
  undefined4 *local_45c;
  int iStack_458;
  undefined1 local_454 [1040];
  undefined2 local_44;
  undefined1 local_42 [50];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f016f;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_484;
  local_474 = 0;
  local_45c = param_2;
  ExceptionList = &local_c;
  if ((DAT_00570d64 & 1) == 0) {
    DAT_00570d64 = DAT_00570d64 | 1;
    local_4 = 1;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_00570d60 = extraout_EAX;
  }
  iVar5 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)(iVar5 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) =
       L"CAllianceSP CAllianceDb::GetAlliance(unsigned int nAllianceDbId)";
  local_4 = 2;
  local_460 = iVar5;
  if (param_3 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    iVar5 = *(int *)(iVar5 + 8);
LAB_0041eabe:
    *(int *)(&DAT_008ea678 + iVar5 * 4) = *(int *)(&DAT_008ea678 + iVar5 * 4) + -1;
  }
  else {
    FUN_0041d7f0(&local_47c,param_3);
    local_4._0_1_ = 3;
    if (local_47c == (int *)0x0) {
      FUN_00428a80();
      local_4 = CONCAT31(local_4._1_3_,4);
      local_480 = 0;
      local_44 = 0;
      _memset(local_42,0,0x30);
      local_468 = 0;
      local_464 = 0;
      local_46c = 0;
      FUN_0042a660(&local_480);
      FUN_0042a4e0(&local_44,0x32);
      FUN_0042a660(&local_468);
      FUN_0042a660(&local_464);
      FUN_0042a660(&local_46c);
      cVar3 = FUN_0042aff0(local_454,PTR_u_EXEC_lin_LoadAlliance__d_0056adf4,param_3);
      if (cVar3 != '\0') {
        FUN_0042a140();
      }
      if (local_480 != 0) {
        iStack_458 = FUN_0041d310(0x84);
        local_4._0_1_ = 5;
        if (iStack_458 == 0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = (undefined4 *)FUN_0041e5d0(local_480,&local_44,local_468,local_464,local_46c);
        }
        local_4 = CONCAT31(local_4._1_3_,4);
        FUN_0042aa20();
        uStack_470 = 0;
        FUN_0042a660(&uStack_470);
        cVar3 = FUN_0042aff0(local_454,PTR_PTR_0056adf8,param_3);
        if (cVar3 != '\0') {
          cVar3 = FUN_0042a140();
          while ((cVar3 != '\0' && (uStack_470 != 0))) {
            AddMemberPledge(uStack_470);
            cVar3 = FUN_0042a140();
          }
        }
        Insert(local_480,puVar4,0,0xffffffff);
        (**(code **)*puVar4)(".\\AllianceDb.cpp",0x38,1,0);
        FUN_0041d7f0(param_2,param_3);
        local_474 = 1;
        local_4 = 3;
        FUN_00428e00();
        local_4 = CONCAT31(local_4._1_3_,2);
        if (local_47c != (int *)0x0) {
          (**(code **)*local_47c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_478,0);
        }
        iVar5 = *(int *)(local_460 + 8);
        goto LAB_0041eabe;
      }
      FUN_00447150(&DAT_008ff138,2,L"Cannot Load Alliance[%d]",param_3);
      *param_2 = 0;
      param_2[1] = 0;
      local_474 = 1;
      local_4 = 3;
      FUN_00428e00();
    }
    else {
      param_2[1] = local_478;
      *param_2 = local_47c;
      (**(code **)(*local_47c + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,local_478);
      local_4 = 0;
      local_474 = 1;
    }
    local_4 = CONCAT31(local_4._1_3_,2);
    if (local_47c != (int *)0x0) {
      (**(code **)*local_47c)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_478,0);
    }
    *(int *)(&DAT_008ea678 + *(int *)(iVar5 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar5 + 8) * 4) + -1;
  }
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

