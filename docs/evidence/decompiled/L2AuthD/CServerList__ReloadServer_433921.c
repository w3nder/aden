// void ReloadServer(CServerList * this) @ 0x433921 (L2AuthD.exe)

/* public: void __thiscall CServerList::ReloadServer(void) */

void __thiscall CServerList::ReloadServer(CServerList *this)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  WorldServer *pWVar6;
  CLog *this_00;
  CLog *this_01;
  uint local_46c;
  uint local_468;
  int local_464;
  uint local_460;
  int local_45c;
  uint local_458;
  int local_454;
  char *local_450;
  char *local_44c;
  char *local_448;
  char *local_444;
  char *local_440;
  char *local_43c;
  char local_438 [1024];
  int local_38;
  char *local_34;
  FILE *local_30;
  CDBConn local_2c [20];
  int local_18;
  char local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0045d0e5;
  local_10 = ExceptionList;
  local_18 = *(int *)(this + 0xc);
  ExceptionList = &local_10;
  CRWLock::WriteLock((CRWLock *)(this + 0x10));
  local_14 = '\0';
  *(undefined4 *)(this + 8) = DAT_00478544;
  if (DAT_00478574 == '\0') {
    CDBConn::CDBConn(local_2c,&g_linDB);
    local_8 = 0;
    CDBConn::Bind(local_2c,(char *)(this + 0x40));
    CDBConn::Bind(local_2c,(char *)(this + 0x61),0x1a);
    CDBConn::Bind(local_2c,(char *)(this + 0x41),0x10);
    CDBConn::Bind(local_2c,(char *)(this + 0x51),0x10);
    CDBConn::Bind(local_2c,(char *)(this + 0x84));
    CDBConn::Bind(local_2c,(uchar *)(this + 0x85));
    CDBConn::Bind(local_2c,(int *)(this + 0x90));
    CDBConn::Bind(local_2c,(int *)(this + 0x94));
    bVar1 = std::vector<WorldServer,std::xallocator<WorldServer>_>::empty
                      ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30));
    if (bVar1) {
      *(undefined4 *)(this + 4) = 0;
      *(undefined4 *)(this + 0x98) = 0;
      bVar1 = CDBConn::Execute((CDBConn *)this,(char *)local_2c,
                               s_Select_id__name__ip__inner_ip__a_0046d090);
      if (bVar1) {
        CDBConn::Fetch(local_2c,(bool *)&local_458);
        local_454 = 0;
        while ((local_458 & 0xff) == 0) {
          if (local_14 + 1 < (int)(char)this[0x40]) {
            CLog::AddLog((CLog *)(int)(char)this[0x40],0x47fa00,(char *)0x3,
                         s_loading_serverlist_fail__serveri_0046d0e8);
            g_bTerminating = true;
            break;
          }
          local_14 = local_14 + '\x01';
          uVar4 = Ordinal_11(this + 0x51);
          *(undefined4 *)(this + 0x80) = uVar4;
          uVar4 = Ordinal_11(this + 0x41);
          *(undefined4 *)(this + 0x7c) = uVar4;
          *(undefined4 *)(this + 0x8c) = 0xffffffff;
          *(undefined4 *)(this + 0x88) = 0;
          if ((local_18 == 0) || ((char)this[0x84] < local_18)) {
            local_18 = (int)(char)this[0x84];
          }
          std::vector<WorldServer,std::xallocator<WorldServer>_>::push_back
                    ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30),
                     (WorldServer *)(this + 0x40));
          *(int *)(this + 4) = *(int *)(this + 4) + 1;
          _memcpy(this + local_454 * 9 + 0xed,this + 0x40,1);
          _memcpy(this + local_454 * 9 + 0xee,this + 0x7c,4);
          _memcpy(this + local_454 * 9 + 0xf2,this + 0x94,4);
          CLog::AddLog((CLog *)(this + 0x51),0x47fa00,(char *)0x0,
                       s_Server__d_loaded__innerip__s_out_0046d11c,(int)(char)this[0x40],
                       (CLog *)(this + 0x51),this + 0x41,*(undefined4 *)(this + 0x94),
                       (int)(char)this[0x84],(uint)(byte)this[0x85]);
          CDBConn::Fetch(local_2c,(bool *)&local_458);
          local_454 = local_454 + 1;
        }
        _memcpy(this + 0xec,this + 4,1);
        *(int *)(this + 0x98) = *(int *)(this + 4) * 9 + 1;
        uVar5 = std::vector<WorldServer,std::xallocator<WorldServer>_>::size
                          ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30));
        *(uint *)(this + 0x8ec) = uVar5;
        *(CServerList **)(this + 0x9c) = this + 0xec;
        *(undefined4 *)(this + 0xc4) = *(undefined4 *)(this + 0x98);
      }
    }
    else {
      local_45c = *(int *)(this + 0x98);
      local_460 = std::vector<WorldServer,std::xallocator<WorldServer>_>::size
                            ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30));
      bVar1 = CDBConn::Execute(local_2c,(char *)local_2c,s_Select_id__name__ip__inner_ip__a_0046d160
                              );
      if (bVar1) {
        CDBConn::Fetch(local_2c,(bool *)&local_468);
        local_464 = 0;
        while ((local_468 & 0xff) == 0) {
          if (local_14 + 1 < (int)(char)this[0x40]) {
            CLog::AddLog((CLog *)(local_14 + 1),0x47fa00,(char *)0x3,
                         s_loading_serverlist_fail__serveri_0046d1b8);
            g_bTerminating = true;
            break;
          }
          local_14 = local_14 + '\x01';
          if (local_460 < (uint)(int)(char)this[0x40]) {
            uVar4 = Ordinal_11(this + 0x51);
            *(undefined4 *)(this + 0x80) = uVar4;
            uVar4 = Ordinal_11(this + 0x41);
            *(undefined4 *)(this + 0x7c) = uVar4;
            *(undefined4 *)(this + 0x88) = 0;
            *(undefined4 *)(this + 0x8c) = 0xffffffff;
            std::vector<WorldServer,std::xallocator<WorldServer>_>::push_back
                      ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30),
                       (WorldServer *)(this + 0x40));
            *(int *)(this + 4) = *(int *)(this + 4) + 1;
            _memcpy(this + local_464 * 9 + *(int *)(this + 0x98) + 0xec,this + 0x40,1);
            _memcpy(this + local_464 * 9 + *(int *)(this + 0x98) + 0xed,this + 0x7c,4);
            _memcpy(this + local_464 * 9 + *(int *)(this + 0x98) + 0xf1,this + 0x94,4);
            local_464 = local_464 + 1;
            CLog::AddLog((CLog *)this,0x47fa00,(char *)0x0,
                         s_Server__d_loaded__innerip__s_out_0046d1ec,(int)(char)this[0x40],
                         this + 0x51,this + 0x41,*(undefined4 *)(this + 8));
          }
          CDBConn::Fetch(local_2c,(bool *)&local_468);
        }
        if ((uint)(int)(char)this[0x40] < local_460) {
          uVar5 = (int)(char)this[0x40];
          while (local_46c = uVar5 + 1, local_46c <= local_460) {
            pWVar6 = std::vector<WorldServer,std::xallocator<WorldServer>_>::operator[]
                               ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30),
                                uVar5);
            std::vector<WorldServer,std::xallocator<WorldServer>_>::erase
                      ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30),pWVar6);
            uVar5 = local_46c;
          }
        }
        uVar5 = std::vector<WorldServer,std::xallocator<WorldServer>_>::size
                          ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30));
        *(uint *)(this + 0x8ec) = uVar5;
        local_45c = *(int *)(this + 4) * 9 + 1;
        InterlockedExchange((LONG *)(this + 0x98),local_45c);
        _memcpy(this + 0xec,this + 4,1);
      }
    }
    bVar1 = std::vector<WorldServer,std::xallocator<WorldServer>_>::empty
                      ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30));
    if (bVar1) {
      CLog::AddLog(this_01,0x47fa00,(char *)0x3,s_Server_load_fail__please_check_s_0046d218);
    }
    uVar5 = std::vector<WorldServer,std::xallocator<WorldServer>_>::size
                      ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30));
    *(uint *)(this + 0x8ec) = uVar5;
    *(CServerList **)(this + 0x9c) = this + 0xec;
    *(undefined4 *)(this + 0xc4) = *(undefined4 *)(this + 0x98);
    MakeServerListFrame1(this);
    MakeServerListFrame2(this);
    MakeServerListFrame3(this);
    *(int *)(this + 0xc) = local_18;
    CRWLock::WriteUnlock((CRWLock *)(this + 0x10));
    CheckAllServerStatus(this);
    local_8 = 0xffffffff;
    CDBConn::~CDBConn(local_2c);
  }
  else {
    local_34 = (char *)0x0;
    local_30 = _fopen(s_etc_serverlist_0046d020,&DAT_0046d01c);
    if (local_30 == (FILE *)0x0) {
LAB_00433d0e:
      uVar5 = std::vector<WorldServer,std::xallocator<WorldServer>_>::size
                        ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30));
      *(uint *)(this + 0x8ec) = uVar5;
      *(CServerList **)(this + 0x9c) = this + 0xec;
      *(undefined4 *)(this + 0xc4) = *(undefined4 *)(this + 0x98);
      MakeServerListFrame1(this);
      CRWLock::WriteUnlock((CRWLock *)(this + 0x10));
    }
    else {
      _memset(local_438,0,0x400);
      local_34 = _fgets(local_438,0x400,local_30);
      local_38 = 0;
      while( true ) {
        if ((local_34 == (char *)0x0) && ((local_30->_flag & 0x10U) != 0)) {
          _memcpy(this + 0xec,this + 4,1);
          *(int *)(this + 0x98) = *(int *)(this + 4) * 9 + 1;
          _fclose(local_30);
          goto LAB_00433d0e;
        }
        sVar2 = _strlen(local_438);
        if (sVar2 < 0xb) break;
        local_448 = _strtok(local_438,&DAT_0046d04c);
        iVar3 = _atoi(local_448);
        this[0x40] = SUB41(iVar3,0);
        local_440 = _strtok((char *)0x0,&DAT_0046d050);
        _strcpy((char *)(this + 0x61),local_440);
        local_444 = _strtok((char *)0x0,&DAT_0046d054);
        uVar4 = Ordinal_11(local_444);
        *(undefined4 *)(this + 0x80) = uVar4;
        _strcpy((char *)(this + 0x51),local_444);
        local_44c = _strtok((char *)0x0,&DAT_0046d058);
        _strcpy((char *)(this + 0x41),local_44c);
        local_450 = _strtok((char *)0x0,&DAT_0046d05c);
        iVar3 = _atoi(local_450);
        this[0x84] = SUB41(iVar3,0);
        local_43c = _strtok((char *)0x0,&DAT_0046d060);
        iVar3 = _atoi(local_43c);
        *(int *)(this + 0x90) = iVar3;
        uVar4 = Ordinal_11(this + 0x41);
        *(undefined4 *)(this + 0x7c) = uVar4;
        *(undefined4 *)(this + 0x8c) = 0xffffffff;
        this[0x85] = (CServerList)0x1;
        local_18 = 0xc;
        *(undefined4 *)(this + 0x88) = 0;
        std::vector<WorldServer,std::xallocator<WorldServer>_>::push_back
                  ((vector<WorldServer,std::xallocator<WorldServer>_> *)(this + 0x30),
                   (WorldServer *)(this + 0x40));
        _memcpy(this + local_38 * 9 + 0xed,this + 0x40,1);
        _memcpy(this + local_38 * 9 + 0xee,this + 0x7c,4);
        _memcpy(this + local_38 * 9 + 0xf2,this + 8,4);
        *(int *)(this + 4) = *(int *)(this + 4) + 1;
        local_38 = local_38 + 1;
        CLog::AddLog((CLog *)(this + 0x51),0x47fa00,(char *)0x0,
                     s_Server__d_loaded_innerip__s_oute_0046d064,(int)(char)this[0x40],
                     (CLog *)(this + 0x51),this + 0x41,*(undefined4 *)(this + 8));
        _memset(local_438,0,0x400);
        local_34 = _fgets(local_438,0x400,local_30);
      }
      CLog::AddLog(this_00,0x47fa00,(char *)0x3,s_can_t_load_serverlist_file_0046d030);
    }
  }
  ExceptionList = local_10;
  return;
}

