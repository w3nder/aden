// WorldServer GetAt(CServerList * this, int param_1) @ 0x434524 (L2AuthD.exe)

/* WARNING: Variable defined which should be unmapped: param_1 */
/* public: struct WorldServer __thiscall CServerList::GetAt(int) */

int __thiscall CServerList::GetAt(CServerList *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int in_stack_00000008;
  undefined4 local_60 [22];
  WorldServer *local_8;
  
  CRWLock::ReadLock((CRWLock *)(this + 0x10));
  if ((*(int *)(this + 0x8ec) < in_stack_00000008) || (in_stack_00000008 < 1)) {
    local_60[0]._0_1_ = 0;
    CRWLock::ReadUnlock((CRWLock *)(this + 0x10));
    puVar2 = local_60;
    puVar3 = (undefined4 *)param_1;
    for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    local_8 = std::vector<WorldServer,std::xallocator<WorldServer>_>::at
                        ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30),
                         in_stack_00000008 - 1);
    CRWLock::ReadUnlock((CRWLock *)(this + 0x10));
    puVar2 = (undefined4 *)param_1;
    for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *(undefined4 *)local_8;
      local_8 = local_8 + 4;
      puVar2 = puVar2 + 1;
    }
  }
  return param_1;
}

