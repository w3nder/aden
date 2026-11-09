// void MakeServerListFrame1(CServerList * this) @ 0x4346c7 (L2AuthD.exe)

/* private: void __thiscall CServerList::MakeServerListFrame1(void) */

void __thiscall CServerList::MakeServerListFrame1(CServerList *this)

{
  CServerList *_Dst;
  WorldServer *pWVar1;
  int iVar2;
  CServerList *pCVar3;
  CServerList *local_70;
  int local_68;
  CServerList local_60 [60];
  undefined1 local_24 [8];
  CServerList local_1c;
  CServerList local_1b;
  undefined1 local_c [4];
  void *local_8;
  
  _Dst = operator_new(0x800);
  _memset(_Dst,0,0x800);
  *_Dst = this[0x8ec];
  _Dst[1] = (CServerList)0x0;
  local_70 = _Dst + 2;
  for (local_68 = 1; local_68 <= *(int *)(this + 0x8ec); local_68 = local_68 + 1) {
    pWVar1 = std::vector<WorldServer,std::xallocator<WorldServer>_>::at
                       ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30),
                        local_68 - 1);
    pCVar3 = local_60;
    for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pCVar3 = *(undefined4 *)pWVar1;
      pWVar1 = pWVar1 + 4;
      pCVar3 = pCVar3 + 4;
    }
    *local_70 = local_60[0];
    _memcpy(local_70 + 1,local_24,4);
    _memcpy(local_70 + 5,local_c,4);
    local_70[9] = local_1c;
    local_70[10] = local_1b;
    local_70 = local_70 + 0x10;
  }
  local_8 = (void *)0x0;
  if (*(int *)(this + 0xa0) != 0) {
    local_8 = *(void **)(this + 0xa0);
  }
  *(int *)(this + 200) = *(int *)(this + 0x8ec) * 0x10 + 2;
  *(CServerList **)(this + 0xa0) = _Dst;
  if (local_8 != (void *)0x0) {
    operator_delete(local_8);
  }
  return;
}

