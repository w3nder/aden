// void CQsCheck::AddPacketReport(unsigned int nPacketNum, unsigned int nPacketCallBackTime, unsigned int nPacketProcessTime) @ 0x45a7f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CQsCheck::AddPacketReport(unsigned int nPacketNum, unsigned int nPacketCallBackTime,
   unsigned int nPacketProcessTime) */

void __thiscall
CQsCheck::AddPacketReport
          (void *this,uint nPacketNum,uint nPacketCallBackTime,uint nPacketProcessTime)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f5aa6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_0169398c & 1) == 0) {
    DAT_0169398c = DAT_0169398c | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01693988 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = &PTR_DAT_0051cad0;
  if (DAT_005729b8 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x800c04));
    *(int *)(&DAT_00800040 + (int)this + nPacketNum * 4) =
         *(int *)(&DAT_00800040 + (int)this + nPacketNum * 4) + 1;
    *(uint *)(&DAT_0080042c + (int)this + nPacketNum * 4) =
         *(int *)(&DAT_0080042c + (int)this + nPacketNum * 4) + nPacketCallBackTime;
    *(uint *)(&DAT_00800818 + (int)this + nPacketNum * 4) =
         *(int *)(&DAT_00800818 + (int)this + nPacketNum * 4) + nPacketProcessTime;
    LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x800c04));
    iVar3 = *(int *)(iVar1 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar3 * 4) = *(int *)(&DAT_008ea678 + iVar3 * 4) + -1;
  ExceptionList = local_c;
  return;
}

