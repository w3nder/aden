// int GetMaxServerNum(CServerList * this) @ 0x411590 (L2AuthD.exe)

/* public: int __thiscall CServerList::GetMaxServerNum(void) */

int __thiscall CServerList::GetMaxServerNum(CServerList *this)

{
  return *(int *)(this + 0x8ec);
}

