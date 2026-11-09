// void ~CIOServerEx(CIOServerEx * this) @ 0x418f0e (L2AuthD.exe)

/* public: virtual __thiscall CIOServerEx::~CIOServerEx(void) */

void __thiscall CIOServerEx::~CIOServerEx(CIOServerEx *this)

{
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_0045ca5d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = &_vftable_;
  local_8 = 1;
  Close(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x18));
  DeleteTimerQueueEx(g_hSocketTimer,(HANDLE)0x0);
  if (*(int *)(this + 0x38) != 0) {
    WSACloseEvent(*(undefined4 *)(this + 0x38));
  }
  local_8 = local_8 & 0xffffff00;
  std::
  xmap<unsigned_int,CSocketServerEx*,std::less<unsigned_int>,std::xallocator<CSocketServerEx*>_>::
  ~xmap<unsigned_int,CSocketServerEx*,std::less<unsigned_int>,std::xallocator<CSocketServerEx*>_>
            ((xmap<unsigned_int,CSocketServerEx*,std::less<unsigned_int>,std::xallocator<CSocketServerEx*>_>
              *)(this + 8));
  local_8 = 0xffffffff;
  CIOObject::~CIOObject((CIOObject *)this);
  ExceptionList = local_10;
  return;
}

