// CPledgeAnnounceSP CPledgeAnnounceRegistry::SwitchFlag(unsigned int pledgeId, bool flag) @ 0x4552a0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledgeAnnounceSP CPledgeAnnounceRegistry::SwitchFlag(unsigned int pledgeId, bool flag) */

uint __thiscall
CPledgeAnnounceRegistry::SwitchFlag(void *this,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  uint uVar4;
  void *unaff_EBX;
  undefined4 *local_14;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f50ce;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_01693774 & 1) == 0) {
    DAT_01693774 = DAT_01693774 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01693770 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CPledgeAnnounceSP CPledgeAnnounceRegistry::SwitchFlag(unsigned int pledgeId, bool flag)";
  local_4 = 1;
  uVar4 = Get(this,&local_14,param_2);
  local_4._0_1_ = 2;
  if ((local_14 == (undefined4 *)0x0) ||
     (uVar4 = (**(code **)(**(int **)this + 8))(param_2,param_3), (char)uVar4 == '\0')) {
    local_4 = CONCAT31(local_4._1_3_,1);
    if (local_14 != (undefined4 *)0x0) {
      uVar4 = (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
    }
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = pvStack_c;
    return uVar4 & 0xffffff00;
  }
  if (local_14 == (undefined4 *)0x0) {
    FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                 "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
    FUN_00430f10(2);
  }
  *(char *)(local_14 + 6) = (char)param_3;
  local_4 = CONCAT31(local_4._1_3_,1);
  (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
  iVar1 = *(int *)(iVar1 + 8);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = *(int *)(&DAT_008ea678 + iVar1 * 4) + -1;
  ExceptionList = unaff_EBX;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

