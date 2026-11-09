// bool CPledgeAnnounceRegistry::Register(CPledgeAnnounceSP pledgeAnnounce) @ 0x455030 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPledgeAnnounceRegistry::Register(CPledgeAnnounceSP pledgeAnnounce) */

undefined4 __thiscall CPledgeAnnounceRegistry::Register(void *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  int *piVar4;
  void *pvVar5;
  int unaff_EBP;
  void *unaff_EDI;
  int *piVar6;
  undefined4 *puVar7;
  int iStack_40;
  char *pcStack_3c;
  int *local_38;
  undefined **local_34;
  undefined4 uStack_20;
  void *local_1c;
  undefined1 *local_18;
  int local_14 [2];
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f50a6;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((DAT_0169376c & 1) == 0) {
    DAT_0169376c = DAT_0169376c | 1;
    local_34 = &PTR_DAT_0051b330;
    local_4 = 1;
    local_38 = (int *)0x455075;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01693768 = extraout_EAX;
  }
  pvVar5 = *(void **)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar1 = *(int *)((int)pvVar5 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar1 * 4);
  *(int *)(&DAT_008ea678 + iVar1 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar1 * 1000 + iVar2) * 4) = &PTR_DAT_0051b330;
  local_4._0_1_ = 2;
  local_1c = pvVar5;
  if (param_2 == (int *)0x0) {
    local_34 = (undefined **)0x81;
    local_38 = (int *)0x503e3c;
    pcStack_3c = "[%s][%d] referencing NULL object.";
    iStack_40 = 2;
    FUN_00447090(&DAT_008ff138);
    FUN_00430f10(2);
  }
  local_34 = (undefined **)param_2[5];
  local_38 = local_14;
  pcStack_3c = (char *)0x4550fc;
  Get(this);
  local_18 = (undefined1 *)&local_38;
  pcStack_3c = (char *)param_3;
  local_38 = param_2;
  local_34 = (undefined **)param_3;
  iStack_40 = 0xa7;
  local_4 = CONCAT31(local_4._1_3_,3);
  if (local_14[0] == 0) {
    (**(code **)(*param_2 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h");
    cVar3 = (**(code **)(**(int **)this + 4))();
    if (cVar3 != '\0') {
      iStack_40 = param_2[5];
      puVar7 = &uStack_20;
      FUN_00454cf0(&iStack_40);
      FUN_00443900(puVar7);
    }
  }
  else {
    local_18 = (undefined1 *)&local_38;
    (**(code **)(*param_2 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h");
    cVar3 = (**(code **)(**(int **)this + 4))();
    if (cVar3 != '\0') {
      if ((uint)param_2[0xd] < 8) {
        piVar6 = param_2 + 8;
      }
      else {
        piVar6 = (int *)param_2[8];
      }
      if (unaff_EBP == 0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      piVar4 = piVar6;
      do {
        iVar1 = *piVar4;
        piVar4 = (int *)((int)piVar4 + 2);
      } while ((short)iVar1 != 0);
      FUN_00423570(piVar6,(int)piVar4 - (int)((int)piVar6 + 2) >> 1);
      iVar1 = param_2[6];
      if (unaff_EBP == 0) {
        FUN_00447090(&DAT_008ff138,2,"[%s][%d] referencing NULL object.",
                     "d:\\work\\cached\\ThreadSafeLibrary.h",0x81);
        FUN_00430f10(2);
      }
      *(char *)(unaff_EBP + 0x18) = (char)iVar1;
      pvVar5 = unaff_EDI;
    }
    (**(code **)*param_2)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,param_3,0);
    param_2 = (int *)0x0;
    uStack_20 = 0;
  }
  if (local_38 != (int *)0x0) {
    (**(code **)*local_38)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_34,0);
    local_38 = (int *)0x0;
  }
  *(int *)(&DAT_008ea678 + *(int *)((int)pvVar5 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)((int)pvVar5 + 8) * 4) + -1;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,param_3,0);
  }
  ExceptionList = unaff_EDI;
  return 1;
}

