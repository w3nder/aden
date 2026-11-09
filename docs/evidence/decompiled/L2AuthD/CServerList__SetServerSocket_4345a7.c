// int SetServerSocket(CServerList * this, in_addr param_1, uint param_2) @ 0x4345a7 (L2AuthD.exe)

/* public: int __thiscall CServerList::SetServerSocket(struct in_addr,unsigned int) */

int __thiscall CServerList::SetServerSocket(CServerList *this,undefined1 param_2,int param_3)

{
  WorldServer *pWVar1;
  int iVar2;
  WorldServer *local_c;
  WorldServer local_8;
  
  local_8 = (WorldServer)0x0;
  CRWLock::WriteLock((CRWLock *)(this + 0x10));
  local_c = std::vector<WorldServer,std::xallocator<WorldServer>_>::begin
                      ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30));
  do {
    pWVar1 = std::vector<WorldServer,std::xallocator<WorldServer>_>::end
                       ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30));
    if (local_c == pWVar1) {
LAB_00434644:
      CRWLock::WriteUnlock((CRWLock *)(this + 0x10));
      return (int)(char)local_8;
    }
    iVar2 = _memcmp(local_c + 0x40,&param_2,4);
    if (iVar2 == 0) {
      if (*(int *)(local_c + 0x4c) == -1) {
        *(int *)(local_c + 0x4c) = param_3;
        local_8 = *local_c;
      }
      else if (*(int *)(local_c + 0x4c) == param_3) {
        *(undefined4 *)(local_c + 0x4c) = 0xffffffff;
        local_8 = *local_c;
      }
      else {
        local_8 = (WorldServer)0xff;
      }
      goto LAB_00434644;
    }
    local_c = local_c + 0x58;
  } while( true );
}

