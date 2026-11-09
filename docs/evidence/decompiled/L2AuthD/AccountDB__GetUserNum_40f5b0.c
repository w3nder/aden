// int GetUserNum(AccountDB * this) @ 0x40f5b0 (L2AuthD.exe)

/* public: int __thiscall AccountDB::GetUserNum(void) */

int __thiscall AccountDB::GetUserNum(AccountDB *this)

{
  uint uVar1;
  
  CLock::Enter((CLock *)(this + 0x14));
  uVar1 = std::map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_>::size
                    ((map<int,LoginUser,std::less<int>,std::xallocator<LoginUser>_> *)(this + 4));
  CLock::Leave((CLock *)(this + 0x14));
  return uVar1;
}

