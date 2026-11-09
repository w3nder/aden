// bool DelAccessIP(CIPAccessLimit * this, in_addr param_1) @ 0x41e461 (L2AuthD.exe)

/* public: bool __thiscall CIPAccessLimit::DelAccessIP(struct in_addr) */

bool __thiscall CIPAccessLimit::DelAccessIP(CIPAccessLimit *this,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  iterator *piVar3;
  pair<unsigned_long_const_,int> *ppVar4;
  undefined1 local_1c [8];
  ulong local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_8;
  
  if (DAT_0047858c < 1) {
    local_8 = 1;
  }
  else {
    local_8 = 0;
    std::
    _Tree<unsigned_long,std::pair<unsigned_long_const_,int>,std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::_Kfn,std::less<unsigned_long>,std::xallocator<int>_>
    ::iterator::iterator((iterator *)&local_10);
    local_c = GetIPLockValue(this,param_2);
    EnterCriticalSection((LPCRITICAL_SECTION)(this + local_c * 0x18 + 4));
    puVar2 = (undefined4 *)
             std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::find
                       ((map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_> *)
                        (this + local_c * 0x10 + 0x184),&local_14);
    local_10 = *puVar2;
    piVar3 = (iterator *)
             std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::end
                       ((map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_> *)
                        (this + local_c * 0x10 + 0x184));
    bVar1 = std::
            _Tree<unsigned_long,std::pair<unsigned_long_const_,int>,std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::_Kfn,std::less<unsigned_long>,std::xallocator<int>_>
            ::iterator::operator!=((iterator *)&local_10,piVar3);
    if (bVar1) {
      ppVar4 = std::
               _Tree<unsigned_long,std::pair<unsigned_long_const_,int>,std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::_Kfn,std::less<unsigned_long>,std::xallocator<int>_>
               ::iterator::operator->((iterator *)&local_10);
      if (*(int *)(ppVar4 + 4) < 2) {
        std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::erase
                  ((map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_> *)
                   (this + local_c * 0x10 + 0x184),local_1c,local_10);
      }
      else {
        ppVar4 = std::
                 _Tree<unsigned_long,std::pair<unsigned_long_const_,int>,std::map<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::_Kfn,std::less<unsigned_long>,std::xallocator<int>_>
                 ::iterator::operator->((iterator *)&local_10);
        *(int *)(ppVar4 + 4) = *(int *)(ppVar4 + 4) + -1;
      }
      local_8 = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(this + local_c * 0x18 + 4));
  }
  return (bool)local_8;
}

