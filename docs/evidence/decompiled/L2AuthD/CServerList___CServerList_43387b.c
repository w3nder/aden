// void ~CServerList(CServerList * this) @ 0x43387b (L2AuthD.exe)

/* public: virtual __thiscall CServerList::~CServerList(void) */

void __thiscall CServerList::~CServerList(CServerList *this)

{
  int local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0045d0d2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = &_vftable_;
  local_8 = 0;
  for (local_14 = 1; local_14 < 10; local_14 = local_14 + 1) {
    if (*(int *)(this + local_14 * 4 + 0x9c) != 0) {
      operator_delete(*(void **)(this + local_14 * 4 + 0x9c));
    }
  }
  std::xvector<WorldServer,std::xallocator<WorldServer>_>::
  ~xvector<WorldServer,std::xallocator<WorldServer>_>
            ((xvector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30));
  local_8 = 0xffffffff;
  CRWLock::~CRWLock((CRWLock *)(this + 0x10));
  ExceptionList = local_10;
  return;
}

