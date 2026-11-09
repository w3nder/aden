// bool CAllianceDb::ModifyAllianceName(unsigned int nAllianceId, const WCHAR *sNewName) @ 0x41f9d0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CAllianceDb::ModifyAllianceName(unsigned int nAllianceId, const WCHAR *sNewName) */

void __thiscall CAllianceDb::ModifyAllianceName(void *this,undefined4 param_2,wchar_t *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  wchar_t *_Src;
  char cVar5;
  undefined4 extraout_EAX;
  undefined1 auStack_498 [4];
  undefined4 *local_494;
  undefined4 local_490;
  wchar_t *local_48c;
  undefined1 local_488 [1040];
  undefined2 local_78;
  undefined1 local_76 [50];
  undefined2 local_44;
  undefined1 local_42 [50];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f03af;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_498;
  local_48c = param_3;
  ExceptionList = &pvStack_c;
  if ((DAT_00570da4 & 1) == 0) {
    DAT_00570da4 = DAT_00570da4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_00570da0 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar2 + 8);
  iVar4 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar4 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar4) * 4) = &PTR_DAT_0050bfd0;
  local_4 = 1;
  GetAlliance(this,&local_494,param_2);
  local_4._0_1_ = 2;
  if (local_494 != (undefined4 *)0x0) {
    puVar1 = local_494 + 6;
    local_44 = 0;
    _memset(local_42,0,0x30);
    local_78 = 0;
    _memset(local_76,0,0x30);
    FUN_004b0430(puVar1,&local_44);
    _Src = local_48c;
    FUN_004b0430(local_48c,&local_78);
    FUN_00428a80();
    local_4._0_1_ = 3;
    cVar5 = FUN_0042aff0(local_488,L"EXEC lin_ModifyAllianceName N\'%s\', %d",&local_78,param_2);
    if (cVar5 == '\0') {
      local_4._0_1_ = 2;
      FUN_00428e00();
      local_4 = CONCAT31(local_4._1_3_,1);
      if (local_494 != (undefined4 *)0x0) {
        (**(code **)*local_494)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_490,0);
      }
      *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
           *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
      goto LAB_0041fc01;
    }
    if (local_494 == (undefined4 *)0x0) {
      FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                   "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
      FUN_00430f10(2);
    }
    _wcscpy_s((wchar_t *)(local_494 + 6),0x19,_Src);
    local_4._0_1_ = 2;
    FUN_00428e00();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if (local_494 != (undefined4 *)0x0) {
    (**(code **)*local_494)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_490,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
LAB_0041fc01:
  ExceptionList = pvStack_c;
  FUN_004d7999();
  return;
}

