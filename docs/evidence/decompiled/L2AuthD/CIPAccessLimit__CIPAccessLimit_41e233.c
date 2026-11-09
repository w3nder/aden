// undefined CIPAccessLimit(CIPAccessLimit * this) @ 0x41e233 (L2AuthD.exe)

/* public: __thiscall CIPAccessLimit::CIPAccessLimit(void) */

CIPAccessLimit * __thiscall CIPAccessLimit::CIPAccessLimit(CIPAccessLimit *this)

{
  int local_8;
  
  _eh_vector_constructor_iterator_
            (this + 0x184,0x10,0x10,
             std::xmap<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::
             _default_constructor_closure_,
             std::xmap<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::
             ~xmap<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>);
  *(undefined ***)this = &_vftable_;
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    InitializeCriticalSection((LPCRITICAL_SECTION)(this + local_8 * 0x18 + 4));
  }
  return this;
}

