// undefined CServerList(CServerList * this) @ 0x4337be (L2AuthD.exe)

/* public: __thiscall CServerList::CServerList(void) */

CServerList * __thiscall CServerList::CServerList(CServerList *this)

{
  xallocator<WorldServer> local_18 [4];
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045d0bc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CRWLock::CRWLock((CRWLock *)(this + 0x10));
  local_8 = 0;
  std::xvector<WorldServer,std::xallocator<WorldServer>_>::
  xvector<WorldServer,std::xallocator<WorldServer>_>
            ((xvector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30),local_18);
  *(undefined ***)this = &_vftable_;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  for (local_14 = 0; local_14 < 10; local_14 = local_14 + 1) {
    *(undefined4 *)(this + local_14 * 4 + 0x9c) = 0;
    *(undefined4 *)(this + local_14 * 4 + 0xc4) = 0;
  }
  ExceptionList = local_10;
  return this;
}

