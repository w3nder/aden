// void ~AccountDB(AccountDB * this) @ 0x4022e9 (L2AuthD.exe)

/* public: virtual __thiscall AccountDB::~AccountDB(void) */

void __thiscall AccountDB::~AccountDB(AccountDB *this)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0045c4d2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = &_vftable_;
  local_8 = 0;
  CLock::~CLock((CLock *)(this + 0x14));
  local_8 = 0xffffffff;
  std::xmap<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::
  ~xmap<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>
            ((xmap<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  ExceptionList = local_10;
  return;
}

