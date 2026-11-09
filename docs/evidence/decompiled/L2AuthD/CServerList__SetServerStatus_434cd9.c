// void SetServerStatus(CServerList * this, char param_1, char param_2) @ 0x434cd9 (L2AuthD.exe)

/* public: void __thiscall CServerList::SetServerStatus(char,char) */

void __thiscall CServerList::SetServerStatus(CServerList *this,char param_1,char param_2)

{
  CRWLock::WriteLock((CRWLock *)(this + 0x10));
  if (('\0' < param_1) && (param_1 <= DAT_0048163c)) {
    *(char *)(DAT_00480df0 + 1 + param_1 * 0x10) = param_2;
    *(char *)(DAT_00480df8 + -3 + param_1 * 0x14) = param_2;
  }
  CRWLock::WriteUnlock((CRWLock *)(this + 0x10));
  return;
}

