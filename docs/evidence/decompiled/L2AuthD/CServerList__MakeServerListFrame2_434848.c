// void MakeServerListFrame2(CServerList * this) @ 0x434848 (L2AuthD.exe)

/* private: void __thiscall CServerList::MakeServerListFrame2(void) */

void __thiscall CServerList::MakeServerListFrame2(CServerList *this)

{
  WorldServer *pWVar1;
  size_t sVar2;
  int iVar3;
  CServerList *pCVar4;
  wchar_t local_84 [9];
  undefined1 local_71;
  CServerList *local_70;
  undefined4 local_6c;
  int local_68;
  CServerList *local_64;
  CServerList local_60 [33];
  wchar_t local_3f [13];
  undefined1 local_24 [8];
  CServerList local_1c;
  CServerList local_1b;
  undefined1 local_c [4];
  void *local_8;
  
  local_64 = operator_new(0x1000);
  _memset(local_64,0,0x1000);
  *local_64 = this[0x8ec];
  local_64[1] = (CServerList)0x0;
  local_70 = local_64 + 2;
  local_6c = 0x38;
  for (local_68 = 1; local_68 <= *(int *)(this + 0x8ec); local_68 = local_68 + 1) {
    pWVar1 = std::vector<WorldServer,std::xallocator<WorldServer>_>::at
                       ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30),
                        local_68 - 1);
    pCVar4 = local_60;
    for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined4 *)pCVar4 = *(undefined4 *)pWVar1;
      pWVar1 = pWVar1 + 4;
      pCVar4 = pCVar4 + 4;
    }
    *local_70 = local_60[0];
    local_70 = local_70 + 1;
    sVar2 = _strlen((char *)local_3f);
    if (sVar2 < 0x14) {
      _swprintf((wchar_t *)local_70,(wchar_t *)&DAT_0046d25c,local_3f);
    }
    else {
      _strncpy((char *)local_84,(char *)local_3f,0x13);
      local_71 = 0;
      _swprintf((wchar_t *)local_70,(wchar_t *)&DAT_0046d264,local_84);
    }
    local_70 = local_70 + 0x28;
    _memcpy(local_70,local_24,4);
    local_70 = local_70 + 4;
    this = (CServerList *)0x4;
    _memcpy(local_70,local_c,4);
    local_70[4] = local_1c;
    local_70[5] = local_1b;
    local_70 = local_70 + 0xb;
  }
  local_8 = (void *)0x0;
  if (*(int *)(this + 0xa4) != 0) {
    local_8 = *(void **)(this + 0xa4);
  }
  *(int *)(this + 0xcc) = *(int *)(this + 0x8ec) * 0x38 + 2;
  *(CServerList **)(this + 0xa4) = local_64;
  if (local_8 != (void *)0x0) {
    operator_delete(local_8);
  }
  return;
}

