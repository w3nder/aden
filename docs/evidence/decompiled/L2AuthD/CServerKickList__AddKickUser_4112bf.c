// bool AddKickUser(CServerKickList * this, int param_1, char * param_2) @ 0x4112bf (L2AuthD.exe)

/* public: bool __thiscall CServerKickList::AddKickUser(int,char const *) */

bool __thiscall CServerKickList::AddKickUser(CServerKickList *this,int param_1,char *param_2)

{
  pair<int_const_,class_std::xbasic_string<char,struct_std::char_traits<char>,class_std::xallocator<char>_>_>
  *ppVar1;
  xallocator<char> local_44 [4];
  xbasic_string<char,std::char_traits<char>,std::xallocator<char>_> local_40 [16];
  pair<int_const_,std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>_>
  local_30 [20];
  undefined1 local_1c [4];
  undefined1 local_18;
  undefined1 local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c892;
  local_10 = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_10;
  CLock::Enter((CLock *)(this + 0x10));
  std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>::
  xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>(local_40,param_2,local_44);
  local_8 = 0;
  ppVar1 = (pair<int_const_,class_std::xbasic_string<char,struct_std::char_traits<char>,class_std::xallocator<char>_>_>
            *)std::
              pair<int_const_,std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>_>
              ::
              pair<int_const_,std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>_>
                        (local_30,&param_1,local_40);
  local_8._0_1_ = 1;
  _insert___map_HV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std__U__less_H_2_V__xallocator_V__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std___2__std__QAE_AU__pair_Viterator____Tree_HU__pair___CBHV__xbasic_string_DU__cha48f36b62
            (this,local_1c,ppVar1);
  local_8 = (uint)local_8._1_3_ << 8;
  std::pair<int_const_,std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>_>::
  ~pair<int_const_,std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>_>
            (local_30);
  local_8 = 0xffffffff;
  std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>::
  ~xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>(local_40);
  CLock::Leave((CLock *)(this + 0x10));
  ExceptionList = local_10;
  return (bool)local_18;
}

