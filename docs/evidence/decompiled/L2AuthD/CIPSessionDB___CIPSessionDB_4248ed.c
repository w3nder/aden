// void ~CIPSessionDB(CIPSessionDB * this) @ 0x4248ed (L2AuthD.exe)

/* public: virtual __thiscall CIPSessionDB::~CIPSessionDB(void) */

void __thiscall CIPSessionDB::~CIPSessionDB(CIPSessionDB *this)

{
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  puStack_c = &LAB_0045ceb7;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = &_vftable_;
  local_8 = 2;
  CLock::~CLock((CLock *)(this + 0x44));
  local_8._0_1_ = 1;
  CLock::~CLock((CLock *)(this + 0x24));
  local_8 = (uint)local_8._1_3_ << 8;
  std::xmap<int,LoginUser*,std::less<int>,std::xallocator<LoginUser*>_>::
  ~xmap<int,LoginUser*,std::less<int>,std::xallocator<LoginUser*>_>
            ((xmap<int,LoginUser*,std::less<int>,std::xallocator<LoginUser*>_> *)(this + 0x14));
  local_8 = 0xffffffff;
  std::xmap<int,int,std::less<int>,std::xallocator<int>_>::
  ~xmap<int,int,std::less<int>,std::xallocator<int>_>
            ((xmap<int,int,std::less<int>,std::xallocator<int>_> *)(this + 4));
  ExceptionList = local_10;
  return;
}

