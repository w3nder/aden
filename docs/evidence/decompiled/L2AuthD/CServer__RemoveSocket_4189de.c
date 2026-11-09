// void RemoveSocket(CServer * this, in_addr param_1) @ 0x4189de (L2AuthD.exe)

/* public: void __thiscall CServer::RemoveSocket(struct in_addr) */

void __thiscall CServer::RemoveSocket(CServer *this)

{
  bool bVar1;
  iterator *piVar2;
  uint uVar3;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  ulong local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x30));
  _find___map_KPAVCSocketServer__U__less_K_std__V__xallocator_PAVCSocketServer___3__std__QAE_AViterator____Tree_KU__pair___CBKPAVCSocketServer___std__U_Kfn___map_KPAVCSocketServer__U__less_K_std__V__xallocator_PAVCSocketServer___3__2_U__less_K_2_V__f78b2b86
            (this + 0x10,&local_8);
  piVar2 = (iterator *)
           _end___map_KPAVCSocketServer__U__less_K_std__V__xallocator_PAVCSocketServer___3__std__QAE_AViterator____Tree_KU__pair___CBKPAVCSocketServer___std__U_Kfn___map_KPAVCSocketServer__U__less_K_std__V__xallocator_PAVCSocketServer___3__2_U__less_K_2_V__x8e663551
                     (this + 0x10,local_c);
  bVar1 = std::
          _Tree<unsigned_long,std::pair<unsigned_long_const_,CSocketServer*>,std::map<unsigned_long,CSocketServer*,std::less<unsigned_long>,std::xallocator<CSocketServer*>_>::_Kfn,std::less<unsigned_long>,std::xallocator<CSocketServer*>_>
          ::iterator::operator!=((iterator *)&local_8,piVar2);
  if (bVar1) {
    _erase___map_KPAVCSocketServer__U__less_K_std__V__xallocator_PAVCSocketServer___3__std__QAE_AViterator____Tree_KU__pair___CBKPAVCSocketServer___std__U_Kfn___map_KPAVCSocketServer__U__less_K_std__V__xallocator_PAVCSocketServer___3__2_U__less_K_2_V_dc532477
              (this + 0x10,local_10,local_8);
  }
  uVar3 = std::
          map<unsigned_long,CSocketServer*,std::less<unsigned_long>,std::xallocator<CSocketServer*>_>
          ::size((map<unsigned_long,CSocketServer*,std::less<unsigned_long>,std::xallocator<CSocketServer*>_>
                  *)(this + 0x10));
  if (uVar3 == 0) {
    AccountDB::RemoveAll(&accountdb);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x30));
  return;
}

