// CUserDb::Add(CUser * pUser) @ 0x4adcf0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserDb::Add(CUser * pUser) */

void __thiscall CUserDb::Add(void *this,CUser *pUser)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  short *psVar4;
  int iVar5;
  short *psVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc556;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e959b4 & 1) == 0) {
    DAT_01e959b4 = DAT_01e959b4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e959b0 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar5 = *(int *)(iVar2 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar5 * 4);
  *(int *)(&DAT_008ea678 + iVar5 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar5 * 1000 + iVar3) * 4) = L"CUserDb::Add(CUser * pUser)";
  local_4 = 1;
  if (pUser != (CUser *)0x0) {
    FUN_004a0780();
    FUN_004a06e0();
    FUN_004a0640();
    FUN_004a0140();
    FUN_004a01e0();
    FUN_004a00a0();
    CUser::GetId(pUser);
    FUN_00447150();
    CUser::GetId(pUser);
    Insert();
    psVar4 = (short *)FUN_004a0000();
    psVar6 = psVar4;
    do {
      sVar1 = *psVar6;
      psVar6 = psVar6 + 1;
    } while (sVar1 != 0);
    FUN_00423570(psVar4,(int)psVar6 - (int)(psVar4 + 1) >> 1);
    Insert();
    InterlockedIncrement(&DAT_008ce778);
    if (DAT_008ce77c < DAT_008ce778) {
      DAT_008ce77c = DAT_008ce778;
      GetLocalTime((LPSYSTEMTIME)&DAT_008ce760);
    }
    iVar5 = *(int *)(iVar2 + 8);
  }
  *(int *)(&DAT_008ea678 + iVar5 * 4) = *(int *)(&DAT_008ea678 + iVar5 * 4) + -1;
  ExceptionList = local_c;
  return;
}

