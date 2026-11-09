// CUserDb::DeleteChar() @ 0x4ae3f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CUserDb::DeleteChar() */

void __thiscall CUserDb::DeleteChar(void *this)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  int id;
  short *psVar4;
  short *psVar5;
  CUser *in_stack_00000004;
  char in_stack_00000008;
  char *caller_NULL;
  int iVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fc696;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e959dc & 1) == 0) {
    DAT_01e959dc = DAT_01e959dc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e959d8 = extraout_EAX;
  }
  iVar2 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(iVar2 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar6 * 1000 + iVar3) * 4) = L"CUserDb::DeleteChar()";
  local_4 = 1;
  if (in_stack_00000004 == (CUser *)0x0) {
    *(int *)(&DAT_008ea678 + iVar6 * 4) = *(int *)(&DAT_008ea678 + iVar6 * 4) + -1;
    ExceptionList = local_c;
    return;
  }
  iVar6 = -1;
  caller_NULL = (char *)0x0;
  CUser::GetId(in_stack_00000004);
  DeleteObject(id,caller_NULL,iVar6);
  psVar4 = (short *)FUN_004a0000();
  psVar5 = psVar4;
  do {
    sVar1 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar1 != 0);
  FUN_00423570(psVar4,(int)psVar5 - (int)(psVar4 + 1) >> 1);
  DeleteObject();
  InterlockedDecrement(&DAT_008ce778);
  if (in_stack_00000008 == '\0') {
    *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
    ExceptionList = local_c;
    return;
  }
  CUser::Delete(in_stack_00000004);
  *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar2 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

