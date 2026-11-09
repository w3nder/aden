// int AddSessionID(CIPSessionDB * this, int param_1, int param_2) @ 0x424e66 (L2AuthD.exe)

/* public: int __thiscall CIPSessionDB::AddSessionID(int,int) */

int __thiscall CIPSessionDB::AddSessionID(CIPSessionDB *this,int param_1,int param_2)

{
  undefined1 auStackY_d4 [128];
  pair<int_const_,int> local_30 [8];
  pair<int_const_,int> local_28 [4];
  undefined1 local_24;
  uint local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f6e0;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStackY_d4 + 0x88;
  local_8 = 0;
  local_20 = local_20 & 0xffffff00;
  if (param_2 != 0) {
    ExceptionList = &local_14;
    CLock::Enter((CLock *)(this + 0x44));
    std::pair<int_const_,int>::pair<int_const_,int>(local_30,&param_1,&param_2);
    std::map<int,int,std::less<int>,std::xallocator<int>_>::insert
              ((map<int,int,std::less<int>,std::xallocator<int>_> *)(this + 4),local_28);
    local_20 = CONCAT31(local_20._1_3_,local_24);
    CLock::Leave((CLock *)(this + 0x44));
    if ((local_20 & 0xff) != 1) {
      param_2 = 0;
    }
  }
  ExceptionList = local_14;
  return param_2;
}

