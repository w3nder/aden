// undefined CServerKickList(CServerKickList * this) @ 0x4115b0 (L2AuthD.exe)

/* public: __thiscall CServerKickList::CServerKickList(void) */

CServerKickList * __thiscall CServerKickList::CServerKickList(CServerKickList *this)

{
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045c8a9;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  __0__xmap_HV__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std__U__less_H_2_V__xallocator_V__xbasic_string_DU__char_traits_D_std__V__xallocator_D_2__std___2__std__QAE_ABU__less_H_1_ABV__xallocator_V__xbasic_string_DU__char_traits_D_std_ea4a8337
            (this,local_18,local_14);
  local_8 = 0;
  CLock::CLock((CLock *)(this + 0x10),0,0);
  ExceptionList = local_10;
  return this;
}

