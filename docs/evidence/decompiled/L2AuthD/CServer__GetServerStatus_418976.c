// bool GetServerStatus(CServer * this, in_addr param_1) @ 0x418976 (L2AuthD.exe)

/* public: bool __thiscall CServer::GetServerStatus(struct in_addr) */

bool __thiscall CServer::GetServerStatus(CServer *this)

{
  bool bVar1;
  iterator *piVar2;
  undefined1 local_10 [4];
  iterator local_c [4];
  undefined1 local_8;
  
  local_8 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x30));
  _find___map_KPAVCSocketServer__U__less_K_std__V__xallocator_PAVCSocketServer___3__std__QAE_AViterator____Tree_KU__pair___CBKPAVCSocketServer___std__U_Kfn___map_KPAVCSocketServer__U__less_K_std__V__xallocator_PAVCSocketServer___3__2_U__less_K_2_V__f78b2b86
            (this + 0x10,(ulong *)local_c);
  piVar2 = (iterator *)
           _end___map_KPAVCSocketServer__U__less_K_std__V__xallocator_PAVCSocketServer___3__std__QAE_AViterator____Tree_KU__pair___CBKPAVCSocketServer___std__U_Kfn___map_KPAVCSocketServer__U__less_K_std__V__xallocator_PAVCSocketServer___3__2_U__less_K_2_V__x8e663551
                     (this + 0x10,local_10);
  bVar1 = std::
          _Tree<unsigned_long,std::pair<unsigned_long_const_,CSocketServer*>,std::map<unsigned_long,CSocketServer*,std::less<unsigned_long>,std::xallocator<CSocketServer*>_>::_Kfn,std::less<unsigned_long>,std::xallocator<CSocketServer*>_>
          ::iterator::operator!=(local_c,piVar2);
  if (bVar1) {
    local_8 = 1;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x30));
  return (bool)local_8;
}

