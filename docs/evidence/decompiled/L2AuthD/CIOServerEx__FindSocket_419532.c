// CSocketServerEx * FindSocket(CIOServerEx * this, uint param_1) @ 0x419532 (L2AuthD.exe)

/* public: class CSocketServerEx * __thiscall CIOServerEx::FindSocket(unsigned int) */

CSocketServerEx * __thiscall CIOServerEx::FindSocket(CIOServerEx *this,uint param_1)

{
  bool bVar1;
  iterator *piVar2;
  pair<unsigned_int_const_,CSocketServerEx*> *ppVar3;
  undefined1 local_10 [4];
  CIOObject *local_c;
  iterator local_8 [4];
  
  local_c = (CIOObject *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x18));
  _find___map_IPAVCSocketServerEx__U__less_I_std__V__xallocator_PAVCSocketServerEx___3__std__QAE_AViterator____Tree_IU__pair___CBIPAVCSocketServerEx___std__U_Kfn___map_IPAVCSocketServerEx__U__less_I_std__V__xallocator_PAVCSocketServerEx___3__2_U__leadb5d7f5
            (this + 8,(uint *)local_8);
  piVar2 = (iterator *)
           _end___map_IPAVCSocketServerEx__U__less_I_std__V__xallocator_PAVCSocketServerEx___3__std__QAE_AViterator____Tree_IU__pair___CBIPAVCSocketServerEx___std__U_Kfn___map_IPAVCSocketServerEx__U__less_I_std__V__xallocator_PAVCSocketServerEx___3__2_U__les76740504
                     (this + 8,local_10);
  bVar1 = std::
          _Tree<unsigned_int,std::pair<unsigned_int_const_,CSocketServerEx*>,std::map<unsigned_int,CSocketServerEx*,std::less<unsigned_int>,std::xallocator<CSocketServerEx*>_>::_Kfn,std::less<unsigned_int>,std::xallocator<CSocketServerEx*>_>
          ::iterator::operator!=(local_8,piVar2);
  if (bVar1) {
    ppVar3 = std::
             _Tree<unsigned_int,std::pair<unsigned_int_const_,CSocketServerEx*>,std::map<unsigned_int,CSocketServerEx*,std::less<unsigned_int>,std::xallocator<CSocketServerEx*>_>::_Kfn,std::less<unsigned_int>,std::xallocator<CSocketServerEx*>_>
             ::iterator::operator->(local_8);
    local_c = *(CIOObject **)(ppVar3 + 4);
    CIOObject::AddRef(local_c);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x18));
  return (CSocketServerEx *)local_c;
}

