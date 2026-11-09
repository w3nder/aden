// undefined CServer(CServer * this) @ 0x41865f (L2AuthD.exe)

/* public: __thiscall CServer::CServer(void) */

CServer * __thiscall CServer::CServer(CServer *this)

{
  less<unsigned_long> local_18 [4];
  xallocator<CSocketServer*> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045ca0c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CIOServer::CIOServer((CIOServer *)this);
  local_8 = 0;
  std::xmap<unsigned_long,CSocketServer*,std::less<unsigned_long>,std::xallocator<CSocketServer*>_>
  ::xmap<unsigned_long,CSocketServer*,std::less<unsigned_long>,std::xallocator<CSocketServer*>_>
            ((xmap<unsigned_long,CSocketServer*,std::less<unsigned_long>,std::xallocator<CSocketServer*>_>
              *)(this + 0x10),local_18,local_14);
  *(undefined ***)this = &_vftable_;
  this[0x24] = (CServer)0x0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(this + 0x30),4000);
  ExceptionList = local_10;
  return this;
}

