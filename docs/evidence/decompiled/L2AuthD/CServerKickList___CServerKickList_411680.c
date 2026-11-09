// void ~CServerKickList(CServerKickList * this) @ 0x411680 (L2AuthD.exe)

/* public: __thiscall CServerKickList::~CServerKickList(void) */

void __thiscall CServerKickList::~CServerKickList(CServerKickList *this)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0045c8c9;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  CLock::~CLock((CLock *)(this + 0x10));
  local_8 = 0xffffffff;
  std::
  xmap<int,std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>,std::less<int>,std::xallocator<std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>_>_>
  ::
  ~xmap<int,std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>,std::less<int>,std::xallocator<std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>_>_>
            ((xmap<int,std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>,std::less<int>,std::xallocator<std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>_>_>
              *)this);
  ExceptionList = local_10;
  return;
}

