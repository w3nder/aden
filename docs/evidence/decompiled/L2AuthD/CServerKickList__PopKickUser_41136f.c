// bool PopKickUser(CServerKickList * this, CSocketServer * param_1) @ 0x41136f (L2AuthD.exe)

/* public: bool __thiscall CServerKickList::PopKickUser(class CSocketServer *) */

bool __thiscall CServerKickList::PopKickUser(CServerKickList *this,CSocketServer *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  char *_Source;
  size_t _Count;
  undefined1 local_2c [4];
  int local_28;
  undefined1 local_24 [4];
  int local_20;
  int local_1c;
  CSocketServer local_18 [16];
  undefined1 local_8;
  
  local_8 = 0;
  __0iterator____Tree_HU__pair___CBHV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std___std__U_Kfn___map_HV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std__U__less_H_2_V__xallocator_V__xbasic_string_DU__char_traits_D_std__cb6f478d
            (&local_20);
  local_1c = 0;
  CLock::Enter((CLock *)(this + 0x10));
  piVar2 = _begin___map_HV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std__U__less_H_2_V__xallocator_V__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std___2__std__QAE_AViterator____Tree_HU__pair___CBHV__xbasic_string_DU__char_traits_95aaf280
                     (this,local_24);
  local_20 = *piVar2;
  while( true ) {
    piVar2 = _end___map_HV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std__U__less_H_2_V__xallocator_V__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std___2__std__QAE_AViterator____Tree_HU__pair___CBHV__xbasic_string_DU__char_traits_D_ed98e690
                       (this,local_2c);
    bVar1 = __9iterator____Tree_HU__pair___CBHV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std___std__U_Kfn___map_HV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std__U__less_H_2_V__xallocator_V__xbasic_string_DU__char_traits_D_std__2428430a
                      (&local_20,piVar2);
    if (!bVar1) break;
    local_1c = 0;
    piVar2 = (int *)__Citerator____Tree_HU__pair___CBHV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std___std__U_Kfn___map_HV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std__U__less_H_2_V__xallocator_V__xbasic_string_DU__char_traits_D_std__572c4ceb
                              (&local_20);
    local_1c = *piVar2;
    _memset(local_18,0,0xf);
    _Count = 0xe;
    iVar3 = __Citerator____Tree_HU__pair___CBHV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std___std__U_Kfn___map_HV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std__U__less_H_2_V__xallocator_V__xbasic_string_DU__char_traits_D_std__572c4ceb
                      (&local_20);
    _Source = std::basic_string<char,std::char_traits<char>,std::xallocator<char>_>::c_str
                        ((basic_string<char,std::char_traits<char>,std::xallocator<char>_> *)
                         (iVar3 + 4));
    _strncpy((char *)local_18,_Source,_Count);
    if (0 < local_1c) {
      CSocketServer::Send(local_18,(char *)param_1,&DAT_0046a734,1,local_1c,0xe,local_18);
    }
    __Eiterator____Tree_HU__pair___CBHV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std___std__U_Kfn___map_HV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std__U__less_H_2_V__xallocator_V__xbasic_string_DU__char_traits_D_std__3dfed446
              (&local_20,&local_28);
  }
  std::
  map<int,std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>,std::less<int>,std::xallocator<std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>_>_>
  ::clear((map<int,std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>,std::less<int>,std::xallocator<std::xbasic_string<char,std::char_traits<char>,std::xallocator<char>_>_>_>
           *)this);
  CLock::Leave((CLock *)(this + 0x10));
  return (bool)local_8;
}

