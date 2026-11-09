// unsigned int CQsCheck::AddValue(const WCHAR * wcsQs, unsigned int nTimemilliSec) @ 0x45b880 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* unsigned int CQsCheck::AddValue(const WCHAR * wcsQs, unsigned int nTimemilliSec) */

int __thiscall CQsCheck::AddValue(void *this,undefined *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  __time32_t _Var3;
  int iVar4;
  int *piVar5;
  undefined *local_20;
  int *local_1c;
  undefined1 local_18 [12];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5b66;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_016939b4 & 1) == 0) {
    DAT_016939b4 = DAT_016939b4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_016939b0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) = &PTR_DAT_0051d0f0;
  local_4 = 1;
  if (DAT_005729ac == 0) {
    *(int *)(&DAT_008ea678 + iVar4 * 4) = *(int *)(&DAT_008ea678 + iVar4 * 4) + -1;
    ExceptionList = local_c;
    return 0;
  }
  if (*(int *)((int)this + 0x800038) == 0) {
    _Var3 = FID_conflict___time32((__time32_t *)0x0);
    *(__time32_t *)((int)this + 0x80003c) = _Var3;
  }
  EnterCriticalSection(this);
  RequestPetiGetCharList(&local_20,&param_2);
  piVar5 = *(int **)((int)this + 0x800c20);
  if ((local_20 == (undefined *)0x0) || (local_20 != &DAT_00800c1c + (int)this)) {
    FUN_004d7275(0,0,0,0,0);
  }
  if (local_1c == piVar5) {
    piVar5 = (int *)FUN_004d7434(8);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      *piVar5 = 0;
      piVar5[1] = 0;
    }
    piVar5[1] = piVar5[1] + param_3;
    *piVar5 = *piVar5 + 1;
    local_20 = param_2;
    local_1c = piVar5;
    FUN_0045b6c0(local_18,&local_20);
    iVar4 = piVar5[1];
  }
  else {
    iVar4 = FUN_0045ab50();
    piVar5 = *(int **)(iVar4 + 4);
    *piVar5 = *piVar5 + 1;
    piVar5[1] = piVar5[1] + param_3;
    iVar4 = piVar5[1];
  }
  LeaveCriticalSection(this);
  *(int *)((int)this + 0x800038) = *(int *)((int)this + 0x800038) + 1;
  if (*(int *)((int)this + 0x800038) % 100000 == 0) {
    Report(this);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return iVar4;
}

