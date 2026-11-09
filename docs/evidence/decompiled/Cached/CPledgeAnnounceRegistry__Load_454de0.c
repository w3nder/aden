// CPledgeAnnounceSP CPledgeAnnounceRegistry::Load(unsigned int pledgeId) @ 0x454de0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledgeAnnounceSP CPledgeAnnounceRegistry::Load(unsigned int pledgeId) */

int * __thiscall CPledgeAnnounceRegistry::Load(void *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined1 uStack00000000;
  int *piVar4;
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f504f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_0169375c & 1) == 0) {
    DAT_0169375c = DAT_0169375c | 1;
    local_4 = 1;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01693758 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CPledgeAnnounceSP CPledgeAnnounceRegistry::Load(unsigned int pledgeId)";
  local_4 = 2;
  (**(code **)**(undefined4 **)this)(param_2,param_3);
  pvStack_c = (void *)0x0;
  if (*param_2 != 0) {
    piVar4 = param_2;
    FUN_00454cf0(&uStack00000000);
    FUN_00443900(piVar4);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_14;
  return param_2;
}

