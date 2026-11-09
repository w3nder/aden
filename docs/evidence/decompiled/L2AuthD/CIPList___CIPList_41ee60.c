// void ~CIPList(CIPList * this) @ 0x41ee60 (L2AuthD.exe)

/* public: __thiscall CIPList::~CIPList(void) */

void __thiscall CIPList::~CIPList(CIPList *this)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0045cb69;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  CRWLock::~CRWLock((CRWLock *)(this + 0x10));
  local_8 = 0xffffffff;
  std::vector<IPRecord,std::allocator<IPRecord>_>::~vector<IPRecord,std::allocator<IPRecord>_>
            ((vector<IPRecord,std::allocator<IPRecord>_> *)this);
  ExceptionList = local_10;
  return;
}

