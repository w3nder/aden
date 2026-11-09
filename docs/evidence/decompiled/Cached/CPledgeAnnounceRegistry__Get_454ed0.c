// CPledgeAnnounceSP CPledgeAnnounceRegistry::Get(unsigned int pledgeId) @ 0x454ed0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledgeAnnounceSP CPledgeAnnounceRegistry::Get(unsigned int pledgeId) */

int * __thiscall CPledgeAnnounceRegistry::Get(void *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 extraout_EAX;
  undefined *local_14;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5076;
  local_c = ExceptionList;
  local_14 = (undefined *)0x0;
  ExceptionList = &local_c;
  if ((DAT_01693764 & 1) == 0) {
    DAT_01693764 = DAT_01693764 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01693760 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CPledgeAnnounceSP CPledgeAnnounceRegistry::Get(unsigned int pledgeId)";
  local_4 = 1;
  FUN_004543b0(&local_14,&param_3);
  puVar5 = local_14;
  iVar2 = DAT_0169377c;
  if ((local_14 == (undefined *)0x0) || (local_14 != &DAT_01693778)) {
    FUN_004d7275(0,0,0,0,0);
  }
  if (local_10 == iVar2) {
    Load(this,param_2,param_3);
  }
  else {
    if (puVar5 == (undefined *)0x0) {
      FUN_004d7275(0,0,0,0,0);
    }
    if (local_10 == *(int *)(puVar5 + 4)) {
      FUN_004d7275(0,0,0,0,0);
    }
    piVar4 = *(int **)(local_10 + 0x10);
    iVar2 = *(int *)(local_10 + 0x14);
    *param_2 = (int)piVar4;
    param_2[1] = iVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))("d:\\work\\cached\\ThreadSafeLibrary.h",0xa7,iVar2);
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return param_2;
}

