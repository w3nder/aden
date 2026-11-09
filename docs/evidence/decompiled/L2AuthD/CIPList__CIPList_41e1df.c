// undefined CIPList(CIPList * this) @ 0x41e1df (L2AuthD.exe)

/* public: __thiscall CIPList::CIPList(void) */

CIPList * __thiscall CIPList::CIPList(CIPList *this)

{
  allocator<IPRecord> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045cb39;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  std::vector<IPRecord,std::allocator<IPRecord>_>::vector<IPRecord,std::allocator<IPRecord>_>
            ((vector<IPRecord,std::allocator<IPRecord>_> *)this,local_14);
  local_8 = 0;
  CRWLock::CRWLock((CRWLock *)(this + 0x10));
  ExceptionList = local_10;
  return this;
}

