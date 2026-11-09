// undefined AccountDB(AccountDB * this) @ 0x402281 (L2AuthD.exe)

/* public: __thiscall AccountDB::AccountDB(void) */

AccountDB * __thiscall AccountDB::AccountDB(AccountDB *this)

{
  less<int> local_18 [4];
  xallocator<LoginUser> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c4bc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  std::xmap<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::
  xmap<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>
            ((xmap<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4),local_18,
             local_14);
  local_8 = 0;
  CLock::CLock((CLock *)(this + 0x14),0,0);
  *(undefined ***)this = &_vftable_;
  ExceptionList = local_10;
  return this;
}

