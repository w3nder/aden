// int GetAgeLimit(CServerList * this) @ 0x43a0a0 (L2AuthD.exe)

/* public: int __thiscall CServerList::GetAgeLimit(void) */

int __thiscall CServerList::GetAgeLimit(CServerList *this)

{
  return *(int *)(this + 0xc);
}

