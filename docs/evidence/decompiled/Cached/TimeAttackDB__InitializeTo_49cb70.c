// bool TimeAttackDB::InitializeTo(int nRound) @ 0x49cb70 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool TimeAttackDB::InitializeTo(int nRound) */

bool __thiscall TimeAttackDB::InitializeTo(void *this,int nRound)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa766;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e953b8 & 1) == 0) {
    DAT_01e953b8 = DAT_01e953b8 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e953b4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool TimeAttackDB::InitializeTo(int nRound)";
  local_4 = 1;
  FUN_0049cab0(&nRound,(int)this + 4,**(undefined4 **)((int)this + 8),(int)this + 4,
               *(undefined4 **)((int)this + 8),nRound);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return true;
}

