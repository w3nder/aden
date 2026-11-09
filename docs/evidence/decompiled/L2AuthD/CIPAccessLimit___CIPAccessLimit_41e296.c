// void ~CIPAccessLimit(CIPAccessLimit * this) @ 0x41e296 (L2AuthD.exe)

/* public: virtual __thiscall CIPAccessLimit::~CIPAccessLimit(void) */

void __thiscall CIPAccessLimit::~CIPAccessLimit(CIPAccessLimit *this)

{
  int local_8;
  
  *(undefined ***)this = &_vftable_;
  for (local_8 = 0; local_8 < 0x10; local_8 = local_8 + 1) {
    DeleteCriticalSection((LPCRITICAL_SECTION)(this + local_8 * 0x18 + 4));
  }
  _eh_vector_destructor_iterator_
            (this + 0x184,0x10,0x10,
             std::xmap<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>::
             ~xmap<unsigned_long,int,std::less<unsigned_long>,std::xallocator<int>_>);
  return;
}

