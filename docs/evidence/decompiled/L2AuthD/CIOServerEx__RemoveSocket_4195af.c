// bool RemoveSocket(CIOServerEx * this, uint param_1) @ 0x4195af (L2AuthD.exe)

/* public: bool __thiscall CIOServerEx::RemoveSocket(unsigned int) */

bool __thiscall CIOServerEx::RemoveSocket(CIOServerEx *this,uint param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 0x18));
  std::map<unsigned_int,CSocketServerEx*,std::less<unsigned_int>,std::xallocator<CSocketServerEx*>_>
  ::erase((map<unsigned_int,CSocketServerEx*,std::less<unsigned_int>,std::xallocator<CSocketServerEx*>_>
           *)(this + 8),&param_1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(this + 0x18));
  return true;
}

