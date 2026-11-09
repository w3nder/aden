// bool GetServerStatus(CServerList * this, char param_1) @ 0x434d97 (L2AuthD.exe)

/* public: bool __thiscall CServerList::GetServerStatus(char) */

bool __thiscall CServerList::GetServerStatus(CServerList *this,char param_1)

{
  char local_c;
  
  CRWLock::ReadLock((CRWLock *)(this + 0x10));
  if (('\0' < param_1) && (param_1 <= DAT_0048163c)) {
    local_c = *(char *)(DAT_00480df0 + 1 + param_1 * 0x10);
  }
  CRWLock::ReadUnlock((CRWLock *)(this + 0x10));
  return local_c == '\x01';
}

