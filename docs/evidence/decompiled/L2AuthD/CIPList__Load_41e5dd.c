// int Load(CIPList * this, char * param_1) @ 0x41e5dd (L2AuthD.exe)

/* public: int __thiscall CIPList::Load(char *) */

int __thiscall CIPList::Load(CIPList *this,char *param_1)

{
  bool bVar1;
  size_t sVar2;
  IPRecord *pIVar3;
  IPRecord *pIVar4;
  CLog *this_00;
  uint *puVar5;
  uint local_4dc;
  uint local_4d8;
  int local_4d0;
  uint local_4cc;
  int local_4c8;
  IPRecord *local_4c4;
  uint local_4c0;
  uint local_4bc;
  uint local_4b8;
  long local_4b4;
  long local_4b0;
  long local_4ac;
  char *local_4a8;
  char local_4a4 [1024];
  int local_a4 [36];
  CLog *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045cb4f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  std::basic_ifstream<char,std::char_traits<char>_>::basic_ifstream<char,std::char_traits<char>_>
            ((basic_ifstream<char,std::char_traits<char>_> *)local_a4,param_1,1);
  local_8 = 0;
  local_14 = (CLog *)0x0;
  bVar1 = std::ios_base::fail((ios_base *)((int)local_a4 + *(int *)(local_a4[0] + 4)));
  if (bVar1) {
    local_4c8 = 0;
    local_8 = 0xffffffff;
    std::basic_ifstream<char,std::char_traits<char>_>::_vbase_destructor_
              ((basic_ifstream<char,std::char_traits<char>_> *)local_a4);
  }
  else {
    CRWLock::WriteLock((CRWLock *)(this + 0x10));
    std::vector<IPRecord,std::allocator<IPRecord>_>::clear
              ((vector<IPRecord,std::allocator<IPRecord>_> *)this);
LAB_0041e680:
    std::basic_istream<char,std::char_traits<char>_>::getline
              ((basic_istream<char,std::char_traits<char>_> *)local_a4,local_4a4,0x400);
    local_14 = local_14 + 1;
    bVar1 = std::ios_base::fail((ios_base *)((int)local_a4 + *(int *)(local_a4[0] + 4)));
    if (!bVar1) {
      local_4a8 = local_4a4;
      local_4ac = _strtol(local_4a8,&local_4a8,10);
      if (*local_4a8 == '.') {
        local_4a8 = local_4a8 + 1;
        local_4b0 = _strtol(local_4a8,&local_4a8,10);
        if (*local_4a8 == '.') {
          local_4a8 = local_4a8 + 1;
          local_4b4 = _strtol(local_4a8,&local_4a8,10);
          if (*local_4a8 == '.') {
            local_4a8 = local_4a8 + 1;
            local_4c0 = _strtol(local_4a8,&local_4a8,10);
            local_4bc = local_4ac << 0x18 | local_4b0 << 0x10 | local_4b4 << 8 | local_4c0;
            sVar2 = _strspn(local_4a8,&DAT_0046bbec);
            local_4a8 = local_4a8 + sVar2;
            if (*local_4a8 == '-') {
              local_4a8 = local_4a8 + 1;
              sVar2 = _strspn(local_4a8,&DAT_0046bbf0);
              local_4a8 = local_4a8 + sVar2;
              local_4ac = _strtol(local_4a8,&local_4a8,10);
              if (*local_4a8 != '.') goto LAB_0041e680;
              local_4a8 = local_4a8 + 1;
              local_4b0 = _strtol(local_4a8,&local_4a8,10);
              if (*local_4a8 != '.') goto LAB_0041e680;
              local_4a8 = local_4a8 + 1;
              local_4b4 = _strtol(local_4a8,&local_4a8,10);
              if (*local_4a8 != '.') goto LAB_0041e680;
              local_4a8 = local_4a8 + 1;
              local_4c0 = _strtol(local_4a8,&local_4a8,10);
              local_4b8 = (local_4ac << 0x18 | local_4b0 << 0x10 | local_4b4 << 8 | local_4c0) + 1;
            }
            else {
              if (local_4c0 == 0) {
                if (local_4b4 == 0) {
                  local_4d8 = local_4bc + 0x10000;
                }
                else {
                  local_4d8 = local_4bc + 0x100;
                }
                local_4dc = local_4d8;
              }
              else {
                local_4dc = local_4bc + 1;
              }
              local_4b8 = local_4dc;
            }
            if (local_4bc < local_4b8) {
              local_4cc = local_4bc - 1;
              puVar5 = &local_4cc;
              pIVar3 = std::vector<IPRecord,std::allocator<IPRecord>_>::end
                                 ((vector<IPRecord,std::allocator<IPRecord>_> *)this);
              pIVar4 = std::vector<IPRecord,std::allocator<IPRecord>_>::begin
                                 ((vector<IPRecord,std::allocator<IPRecord>_> *)this);
              local_4c4 = std::upper_bound(pIVar4,pIVar3,puVar5);
              pIVar3 = std::vector<IPRecord,std::allocator<IPRecord>_>::end
                                 ((vector<IPRecord,std::allocator<IPRecord>_> *)this);
              if ((local_4c4 != pIVar3) && (*(uint *)local_4c4 <= local_4bc - 1)) {
                if (*(uint *)(local_4c4 + 4) != local_4bc) {
                  this_00 = (CLog *)(*(uint *)local_4c4 >> 0x10 & 0xff);
                  CLog::AddLog(this_00,0x47fa00,(char *)0x3,
                               s_IPList__address_is_merged_with___0046bc3c,
                               *(uint *)local_4c4 >> 0x18,this_00,*(uint *)local_4c4 >> 8 & 0xff,
                               *(uint *)local_4c4 & 0xff,*(uint *)(local_4c4 + 4) - 1 >> 0x18,
                               *(uint *)(local_4c4 + 4) - 1 >> 0x10 & 0xff,
                               *(uint *)(local_4c4 + 4) - 1 >> 8 & 0xff,
                               *(uint *)(local_4c4 + 4) - 1 & 0xff,local_14);
                }
                if (local_4b8 <= *(uint *)(local_4c4 + 4)) goto LAB_0041e680;
                local_4bc = *(uint *)local_4c4;
                local_4c4 = std::vector<IPRecord,std::allocator<IPRecord>_>::erase
                                      ((vector<IPRecord,std::allocator<IPRecord>_> *)this,local_4c4)
                ;
              }
              while ((pIVar3 = std::vector<IPRecord,std::allocator<IPRecord>_>::end
                                         ((vector<IPRecord,std::allocator<IPRecord>_> *)this),
                     local_4c4 != pIVar3 && (*(uint *)local_4c4 <= local_4b8))) {
                if (*(uint *)local_4c4 != local_4b8) {
                  CLog::AddLog((CLog *)local_4c4,0x47fa00,(char *)0x3,
                               s_IPList__address_is_merged_with___0046bc80,
                               *(uint *)local_4c4 >> 0x18,*(uint *)local_4c4 >> 0x10 & 0xff,
                               *(uint *)local_4c4 >> 8 & 0xff,*(uint *)local_4c4 & 0xff,
                               *(int *)(local_4c4 + 4) - 1U >> 0x18,
                               *(int *)(local_4c4 + 4) - 1U >> 0x10 & 0xff,
                               *(int *)(local_4c4 + 4) - 1U >> 8 & 0xff,
                               *(int *)(local_4c4 + 4) - 1U & 0xff,local_14);
                }
                if (local_4b8 < *(uint *)(local_4c4 + 4)) {
                  local_4b8 = *(uint *)(local_4c4 + 4);
                }
                local_4c4 = std::vector<IPRecord,std::allocator<IPRecord>_>::erase
                                      ((vector<IPRecord,std::allocator<IPRecord>_> *)this,local_4c4)
                ;
              }
              std::vector<IPRecord,std::allocator<IPRecord>_>::insert
                        ((vector<IPRecord,std::allocator<IPRecord>_> *)this,local_4c4,
                         (IPRecord *)&local_4bc);
              goto LAB_0041e680;
            }
            CLog::AddLog(local_14,0x47fa00,(char *)0x3,s_IPList__start_address_address_is_0046bbf4,
                         local_14);
          }
        }
      }
      goto LAB_0041e680;
    }
    CRWLock::WriteUnlock((CRWLock *)(this + 0x10));
    CLog::AddLog((CLog *)param_1,0x47fa00,(char *)0x0,s_IPList_loaded_from__s_0046bcc4,param_1);
    local_4d0 = 1;
    local_8 = 0xffffffff;
    std::basic_ifstream<char,std::char_traits<char>_>::_vbase_destructor_
              ((basic_ifstream<char,std::char_traits<char>_> *)local_a4);
    local_4c8 = local_4d0;
  }
  ExceptionList = local_10;
  return local_4c8;
}

