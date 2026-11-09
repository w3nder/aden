// bool CUser::DelHenna(int nHennaId, int nSubJobId) @ 0x4a9c10 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CUser::DelHenna(int nHennaId, int nSubJobId) */

bool __thiscall CUser::DelHenna(CUser *this,int nHennaId,int nSubJobId)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbf96;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e958cc & 1) == 0) {
    DAT_01e958cc = DAT_01e958cc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e958c8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0053cf98;
  local_4 = 1;
  if (*(int *)(this + 0x55c) == nSubJobId) {
    bVar4 = DelHenna(this,nHennaId);
  }
  else {
    bVar4 = DelSubJobHenna(this,nHennaId,nSubJobId);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return bVar4;
}

