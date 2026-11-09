// int SetServerUserNum(CServerList * this, in_addr param_1, int param_2, char param_3) @ 0x434659 (L2AuthD.exe)

/* public: int __thiscall CServerList::SetServerUserNum(struct in_addr,int,char) */

int __thiscall
CServerList::SetServerUserNum(CServerList *this,undefined4 param_2,undefined1 param_3,char param_4)

{
  CRWLock::ReadLock((CRWLock *)(this + 0x10));
  if ('\0' < param_4) {
    _memcpy((void *)(DAT_00480df0 + -3 + param_4 * 0x10),&param_3,4);
    _memcpy((void *)(DAT_00480df8 + -7 + param_4 * 0x14),&param_3,4);
  }
  CRWLock::ReadUnlock((CRWLock *)(this + 0x10));
  return (int)param_4;
}

