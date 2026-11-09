// bool SetAccessIP(CIPAccessLimit * this, in_addr param_1) @ 0x41e346 (L2AuthD.exe)

/* public: bool __thiscall CIPAccessLimit::SetAccessIP(struct in_addr) */

bool __thiscall CIPAccessLimit::SetAccessIP(CIPAccessLimit *this,ulong param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  iterator *piVar3;
  pair<unsigned_long_const_,int> *ppVar4;
  pair<unsigned_long_const_,int> local_2c [12];
  ulong local_20;
  pair<unsigned_long_const_,int> local_1c [8];
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined1 local_8;
  
  if (DAT_0047858c < 1) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
    std::
    _Tree<unsigned_long,std::pair<unsigned_long_const_,int>,std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::_Kfn,std::less<unsigned_long>,std::xallocator<int>_>
    ::iterator::iterator((iterator *)&local_14);
    local_c = GetIPLockValue(this,param_2);
    local_10 = 1;
    EnterCriticalSection((LPCRITICAL_SECTION)(this + local_c * 0x18 + 4));
    puVar2 = (undefined4 *)
             std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::find
                       ((map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_> *)
                        (this + local_c * 0x10 + 0x184),&local_20);
    local_14 = *puVar2;
    piVar3 = (iterator *)
             std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::end
                       ((map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_> *)
                        (this + local_c * 0x10 + 0x184));
    bVar1 = std::
            _Tree<unsigned_long,std::pair<unsigned_long_const_,int>,std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::_Kfn,std::less<unsigned_long>,std::xallocator<int>_>
            ::iterator::operator!=((iterator *)&local_14,piVar3);
    if (bVar1) {
      ppVar4 = std::
               _Tree<unsigned_long,std::pair<unsigned_long_const_,int>,std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::_Kfn,std::less<unsigned_long>,std::xallocator<int>_>
               ::iterator::operator->((iterator *)&local_14);
      if (*(int *)(ppVar4 + 4) < DAT_0047858c) {
        ppVar4 = std::
                 _Tree<unsigned_long,std::pair<unsigned_long_const_,int>,std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::_Kfn,std::less<unsigned_long>,std::xallocator<int>_>
                 ::iterator::operator->((iterator *)&local_14);
        *(int *)(ppVar4 + 4) = *(int *)(ppVar4 + 4) + 1;
        local_8 = 1;
      }
    }
    else {
      std::pair<unsigned_long_const_,int>::pair<unsigned_long_const_,int>
                (local_2c,&param_2,&local_10);
      std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::insert
                ((map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_> *)
                 (this + local_c * 0x10 + 0x184),local_1c);
      local_8 = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(this + local_c * 0x18 + 4));
  }
  return (bool)local_8;
}

