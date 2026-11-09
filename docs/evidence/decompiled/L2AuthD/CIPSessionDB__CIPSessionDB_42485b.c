// undefined CIPSessionDB(CIPSessionDB * this) @ 0x42485b (L2AuthD.exe)

/* public: __thiscall CIPSessionDB::CIPSessionDB(void) */

CIPSessionDB * __thiscall CIPSessionDB::CIPSessionDB(CIPSessionDB *this)

{
  less<int> local_20 [4];
  xallocator<LoginUser*> local_1c [4];
  less<int> local_18 [4];
  xallocator<int> local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045ce89;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  std::xmap<int,int,std::less<int>,std::xallocator<int>_>::
  xmap<int,int,std::less<int>,std::xallocator<int>_>
            ((xmap<int,int,std::less<int>,std::xallocator<int>_> *)(this + 4),local_18,local_14);
  local_8 = 0;
  std::xmap<int,LoginUser*,std::less<int>,std::xallocator<LoginUser*>_>::
  xmap<int,LoginUser*,std::less<int>,std::xallocator<LoginUser*>_>
            ((xmap<int,LoginUser*,std::less<int>,std::xallocator<LoginUser*>_> *)(this + 0x14),
             local_20,local_1c);
  local_8._0_1_ = 1;
  CLock::CLock((CLock *)(this + 0x24),0,0);
  local_8 = CONCAT31(local_8._1_3_,2);
  CLock::CLock((CLock *)(this + 0x44),0,0);
  *(undefined ***)this = &_vftable_;
  ExceptionList = local_10;
  return this;
}

