// undefined CIOServerEx(CIOServerEx * this) @ 0x418e51 (L2AuthD.exe)

/* public: __thiscall CIOServerEx::CIOServerEx(void) */

CIOServerEx * __thiscall CIOServerEx::CIOServerEx(CIOServerEx *this)

{
  CLog *this_00;
  less<unsigned_int> local_18 [4];
  xallocator<CSocketServerEx*> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045ca3e;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  CIOObject::CIOObject((CIOObject *)this);
  local_8 = 0;
  std::
  xmap<unsigned_int,CSocketServerEx*,std::less<unsigned_int>,std::xallocator<CSocketServerEx*>_>::
  xmap<unsigned_int,CSocketServerEx*,std::less<unsigned_int>,std::xallocator<CSocketServerEx*>_>
            ((xmap<unsigned_int,CSocketServerEx*,std::less<unsigned_int>,std::xallocator<CSocketServerEx*>_>
              *)(this + 8),local_18,local_14);
  local_8 = CONCAT31(local_8._1_3_,1);
  *(undefined ***)this = &_vftable_;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x34) = 0xffffffff;
  g_hSocketTimer = CreateTimerQueue();
  if (g_hSocketTimer == (HANDLE)0x0) {
    CLog::AddLog(this_00,0x47fa00,(char *)0x3,s_CIOServerEx_Constructor_create_s_0046b98c);
  }
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(this + 0x18),4000);
  ExceptionList = local_10;
  return this;
}

