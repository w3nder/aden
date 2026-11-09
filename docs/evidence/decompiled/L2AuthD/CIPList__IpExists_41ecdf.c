// int IpExists(CIPList * this, in_addr param_1) @ 0x41ecdf (L2AuthD.exe)

/* public: int __thiscall CIPList::IpExists(struct in_addr) */

int __thiscall CIPList::IpExists(CIPList *this,uint param_2)

{
  IPRecord *pIVar1;
  IPRecord *pIVar2;
  uint *puVar3;
  int local_18;
  uint local_c;
  int local_8;
  
  CRWLock::ReadLock((CRWLock *)(this + 0x10));
  local_c = param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
            param_2 >> 0x18;
  puVar3 = &local_c;
  pIVar1 = std::vector<IPRecord,std::allocator<IPRecord>_>::end
                     ((vector<IPRecord,std::allocator<IPRecord>_> *)this);
  pIVar2 = std::vector<IPRecord,std::allocator<IPRecord>_>::begin
                     ((vector<IPRecord,std::allocator<IPRecord>_> *)this);
  pIVar1 = std::upper_bound(pIVar2,pIVar1,puVar3);
  pIVar2 = std::vector<IPRecord,std::allocator<IPRecord>_>::end
                     ((vector<IPRecord,std::allocator<IPRecord>_> *)this);
  if ((pIVar1 == pIVar2) || (local_c < *(uint *)pIVar1)) {
    local_18 = 0;
  }
  else {
    local_18 = 1;
  }
  local_8 = local_18;
  CRWLock::ReadUnlock((CRWLock *)(this + 0x10));
  return local_8;
}

