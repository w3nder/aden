// bool CPledgeBBS::DoPledgeBBS(int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket ) @ 0x455d00 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPledgeBBS::DoPledgeBBS(int nCharDBID, int nServerId, int nOption, const unsigned char*
   packet, CSocket* pSocket ) */

undefined4 __thiscall
CPledgeBBS::DoPledgeBBS
          (void *this,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
          undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f51f6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_016937bc & 1) == 0) {
    DAT_016937bc = DAT_016937bc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_016937b8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051b870;
  local_4 = 1;
  switch(param_4 + -1) {
  case 0:
    GetClanList(this,param_2,param_3,param_4,param_5,param_6);
    break;
  case 1:
    GetClanInfo(this,param_2,param_3,param_4,param_5,param_6);
    break;
  case 2:
    GetClanIntro(this,param_2,param_3,param_4,param_5,param_6);
    break;
  case 3:
    GetClanAdmin(this,param_2,param_3,param_4,param_5,param_6);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return 1;
}

