// bool ArchiveMailHtmlCommandHandler::CheckArchiveLimit() @ 0x438c90 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool ArchiveMailHtmlCommandHandler::CheckArchiveLimit() */

bool __thiscall
ArchiveMailHtmlCommandHandler::CheckArchiveLimit(ArchiveMailHtmlCommandHandler *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 local_20 [3];
  int iStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f2596;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_008fe990 & 1) == 0) {
    DAT_008fe990 = DAT_008fe990 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fe98c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool ArchiveMailHtmlCommandHandler::CheckArchiveLimit()";
  local_20[0] = *(undefined4 *)(this + 0x2010);
  local_4 = 1;
  CountMail::Execute(local_20);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return iStack_14 < 100;
}

