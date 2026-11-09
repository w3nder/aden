// unsigned int CQsCheck::AddSlowQs(const WCHAR * wcsQs, unsigned int nTimemilliSec) @ 0x45bbc0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* unsigned int CQsCheck::AddSlowQs(const WCHAR * wcsQs, unsigned int nTimemilliSec) */

void __thiscall CQsCheck::AddSlowQs(void *this,wchar_t *param_2,undefined4 param_3)

{
  LPCRITICAL_SECTION lpCriticalSection;
  wchar_t wVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  rsize_t rVar4;
  wchar_t *pwVar5;
  int iVar6;
  undefined1 auStack_81c [4];
  int local_818;
  undefined4 local_814;
  wchar_t local_810;
  undefined1 local_80e [1022];
  wchar_t local_410;
  undefined1 local_40e [1022];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5bc9;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_81c;
  ExceptionList = &local_c;
  if ((DAT_016939c4 & 1) == 0) {
    DAT_016939c4 = DAT_016939c4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_016939c0 = extraout_EAX;
  }
  iVar6 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar6 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_0051d1e0;
  local_4 = 1;
  local_818 = iVar6;
  if (DAT_005729ac == 0) {
    local_810 = L'\0';
    _memset(local_80e,0,0x3fe);
    pwVar5 = param_2;
    do {
      wVar1 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar1 != L'\0');
    if ((uint)((int)pwVar5 - (int)(param_2 + 1) >> 1) < 0x1ff) {
      pwVar5 = param_2;
      do {
        wVar1 = *pwVar5;
        pwVar5 = pwVar5 + 1;
      } while (wVar1 != L'\0');
      rVar4 = (int)pwVar5 - (int)(param_2 + 1) >> 1;
    }
    else {
      rVar4 = 0x1ff;
    }
    _wcsncpy_s(&local_810,0x200,param_2,rVar4);
    FUN_00447150(&DAT_008ff138,0,L"%d,%d,[%s]",*(undefined4 *)((int)this + 0x800034),param_3,
                 &local_810);
    *(int *)((int)this + 0x800034) = *(int *)((int)this + 0x800034) + 1;
    iVar6 = *(int *)(iVar6 + 8);
  }
  else {
    lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x18);
    EnterCriticalSection(lpCriticalSection);
    local_410 = L'\0';
    _memset(local_40e,0,0x3fe);
    pwVar5 = param_2;
    do {
      wVar1 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar1 != L'\0');
    if ((uint)((int)pwVar5 - (int)(param_2 + 1) >> 1) < 0x1ff) {
      pwVar5 = param_2;
      do {
        wVar1 = *pwVar5;
        pwVar5 = pwVar5 + 1;
      } while (wVar1 != L'\0');
      rVar4 = (int)pwVar5 - (int)(param_2 + 1) >> 1;
    }
    else {
      rVar4 = 0x1ff;
    }
    _wcsncpy_s(&local_410,0x200,param_2,rVar4);
    *(int *)((int)this + 0x800034) = *(int *)((int)this + 0x800034) + 1;
    FUN_00447150(&DAT_008ff138,0,L"%d,%d,[%s]",*(undefined4 *)((int)this + 0x800034),param_3,
                 &local_410);
    if (*(int *)((int)this + 0x800034) < 1000) {
      iVar6 = FUN_004d7434(0x3f0);
      if (iVar6 == 0) {
        local_814 = 0;
      }
      else {
        local_814 = FUN_0045a770(param_3,param_2);
      }
      DeleteFriendBatchHtmlCommandHandler::DisassemblePacket
                ((DeleteFriendBatchHtmlCommandHandler *)((int)this + 0x800c28));
      LeaveCriticalSection(lpCriticalSection);
      if (*(int *)((int)this + 0x800034) % 10 == 0) {
        SlowReport(this);
      }
    }
    else {
      LeaveCriticalSection(lpCriticalSection);
    }
    iVar6 = *(int *)(local_818 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar6 * 4) = *(int *)(&DAT_008ea678 + iVar6 * 4) + -1;
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

