// void ~CServer(CServer * this) @ 0x4186d9 (L2AuthD.exe)

/* public: virtual __thiscall CServer::~CServer(void) */

void __thiscall CServer::~CServer(CServer *this)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0045ca1f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = &_vftable_;
  local_8 = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x30));
  std::xmap<unsigned_long,CSocketServer*,std::less<unsigned_long>,std::xallocator<CSocketServer*>_>
  ::~xmap<unsigned_long,CSocketServer*,std::less<unsigned_long>,std::xallocator<CSocketServer*>_>
            ((xmap<unsigned_long,CSocketServer*,std::less<unsigned_long>,std::xallocator<CSocketServer*>_>
              *)(this + 0x10));
  local_8 = 0xffffffff;
  CIOServer::~CIOServer((CIOServer *)this);
  ExceptionList = local_10;
  return;
}

