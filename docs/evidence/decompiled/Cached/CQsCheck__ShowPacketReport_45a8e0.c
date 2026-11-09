// void CQsCheck::ShowPacketReport() @ 0x45a8e0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CQsCheck::ShowPacketReport() */

void __thiscall CQsCheck::ShowPacketReport(void *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_EAX;
  int iVar4;
  uint *puVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5ac6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01693994 & 1) == 0) {
    DAT_01693994 = DAT_01693994 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01693990 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) = &PTR_DAT_0051cd80;
  local_4 = 1;
  if (DAT_005729b8 != 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x800c04));
    FUN_00447150(&DAT_008ff138,0,L"=(begin)packet================================================");
    iVar4 = 0;
    puVar5 = (uint *)((int)this + 0x800040);
    do {
      if (*puVar5 != 0) {
        uVar3 = *puVar5;
        FUN_00447150(&DAT_008ff138,0,
                     L"packet[%d],count[%d],callback sum[%d], process sum[%d], time/callback[%d], time/process[%d]"
                     ,iVar4,uVar3,puVar5[0xfb],puVar5[0x1f6],puVar5[0xfb] / uVar3,
                     puVar5[0x1f6] / uVar3);
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar4 < 0xfb);
    FUN_00447150(&DAT_008ff138,0,L"=(end)packet================================================");
    LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x800c04));
    iVar4 = *(int *)(iVar1 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar4 * 4) = *(int *)(&DAT_008ea678 + iVar4 * 4) + -1;
  ExceptionList = local_c;
  return;
}

