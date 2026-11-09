// void MakeServerListFrame3(CServerList * this) @ 0x434a4f (L2AuthD.exe)

/* private: void __thiscall CServerList::MakeServerListFrame3(void) */

void __thiscall CServerList::MakeServerListFrame3(CServerList *this)

{
  CServerList *_Dst;
  WorldServer *pWVar1;
  int iVar2;
  CServerList *pCVar3;
  undefined1 auStack_92 [10];
  CServerList *local_88;
  int local_80;
  CServerList local_78 [60];
  undefined1 local_3c [8];
  CServerList local_34;
  CServerList local_33;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  void *local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f910;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStack_92 + -0xe;
  local_8 = 0;
  ExceptionList = &local_14;
  _Dst = operator_new(0x800);
  _memset(_Dst,0,0x800);
  *_Dst = this[0x8ec];
  _Dst[1] = (CServerList)0x0;
  local_88 = _Dst + 2;
  for (local_80 = 1; local_80 <= *(int *)(this + 0x8ec); local_80 = local_80 + 1) {
    pWVar1 = std::vector<WorldServer,std::xallocator<WorldServer>_>::at
                       ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30),
                        local_80 - 1);
    pCVar3 = local_78;
    for (iVar2 = 0x16; iVar2 != 0; iVar2 = iVar2 + -1) {
      *(undefined4 *)pCVar3 = *(undefined4 *)pWVar1;
      pWVar1 = pWVar1 + 4;
      pCVar3 = pCVar3 + 4;
    }
    *local_88 = local_78[0];
    _memcpy(local_88 + 1,local_3c,4);
    _memcpy(local_88 + 5,local_24,4);
    local_88[9] = local_34;
    local_88[10] = local_33;
    _memcpy(local_88 + 0x10,local_28,4);
    local_88 = local_88 + 0x14;
  }
  local_20 = (void *)0x0;
  if (*(int *)(this + 0xa8) != 0) {
    local_20 = *(void **)(this + 0xa8);
  }
  *(int *)(this + 0xd0) = *(int *)(this + 0x8ec) * 0x14 + 2;
  *(CServerList **)(this + 0xa8) = _Dst;
  if (local_20 != (void *)0x0) {
    operator_delete(local_20);
  }
  ExceptionList = local_14;
  return;
}

