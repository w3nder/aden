// bool CPledgeBBS::GetClanIntro( int nCharDBID, int nServerId, int nOption, const unsigned char* packet, CSocket* pSocket) @ 0x455620 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CPledgeBBS::GetClanIntro( int nCharDBID, int nServerId, int nOption, const unsigned char*
   packet, CSocket* pSocket) */

uint __thiscall CPledgeBBS::GetClanIntro(void *this)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f514e;
  local_c = ExceptionList;
  if ((DAT_016937a4 & 1) == 0) {
    DAT_016937a4 = DAT_016937a4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_016937a0 = extraout_EAX;
  }
  uVar1 = *(uint *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 8);
  iVar2 = *(int *)(&DAT_008ea678 + uVar1 * 4);
  *(int *)(&DAT_008ea678 + uVar1 * 4) = iVar2 + 1;
  *(int *)(&DAT_008ea678 + uVar1 * 4) = *(int *)(&DAT_008ea678 + uVar1 * 4) + -1;
  *(undefined ***)(&DAT_008d4db0 + (uVar1 * 1000 + iVar2) * 4) = &PTR_DAT_0051b5d0;
  ExceptionList = local_c;
  return uVar1 & 0xffffff00;
}

