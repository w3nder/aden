// int DelSessionID(CIPSessionDB * this, int param_1) @ 0x424c58 (L2AuthD.exe)

/* public: int __thiscall CIPSessionDB::DelSessionID(int) */

int __thiscall CIPSessionDB::DelSessionID(CIPSessionDB *this,int param_1)

{
  bool bVar1;
  iterator *piVar2;
  pair<int_const_,int> *ppVar3;
  undefined1 auStackY_c4 [128];
  undefined1 local_2c [8];
  int local_24;
  int local_20;
  undefined1 *local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_0045f6c0;
  puStack_10 = &__except_handler3;
  local_14 = ExceptionList;
  local_1c = auStackY_c4 + 0x88;
  local_20 = 0;
  local_8 = 0;
  ExceptionList = &local_14;
  CLock::Enter((CLock *)(this + 0x44));
  std::map<int,int,std::less<int>,std::xallocator<int>_>::find
            ((map<int,int,std::less<int>,std::xallocator<int>_> *)(this + 4),&local_24);
  piVar2 = (iterator *)
           std::map<int,int,std::less<int>,std::xallocator<int>_>::end
                     ((map<int,int,std::less<int>,std::xallocator<int>_> *)(this + 4));
  bVar1 = std::
          _Tree<int,std::pair<int_const_,int>,std::map<int,int,std::less<int>,std::xallocator<int>_>::_Kfn,std::less<int>,std::xallocator<int>_>
          ::iterator::operator!=((iterator *)&local_24,piVar2);
  if (bVar1) {
    ppVar3 = std::
             _Tree<int,std::pair<int_const_,int>,std::map<int,int,std::less<int>,std::xallocator<int>_>::_Kfn,std::less<int>,std::xallocator<int>_>
             ::iterator::operator->((iterator *)&local_24);
    local_20 = *(int *)(ppVar3 + 4);
    std::map<int,int,std::less<int>,std::xallocator<int>_>::erase
              ((map<int,int,std::less<int>,std::xallocator<int>_> *)(this + 4),local_2c,local_24);
  }
  CLock::Leave((CLock *)(this + 0x44));
  ExceptionList = local_14;
  return local_20;
}

