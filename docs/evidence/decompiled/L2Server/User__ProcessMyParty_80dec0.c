// void User::ProcessMyParty() @ 0x80dec0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ProcessMyParty() */

void __thiscall User::ProcessMyParty(User *this)

{
  int iVar1;
  CParty *this_00;
  User *pNewMaster;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  User *local_20;
  undefined4 local_18;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_0e6c76a0 & 1) == 0) {
    DAT_0e6c76a0 = DAT_0e6c76a0 | 1;
    _DAT_0e6c769c = FUN_00401500(u_void_User__ProcessMyParty___00a7fbe8);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__ProcessMyParty___00a7fbe8;
  this_00 = (CParty *)GetParty(this);
  if (this_00 == (CParty *)0x0) {
    local_18 = 0x1a;
    local_20 = this;
    if (this != (User *)0x0) {
      (**(code **)(*(longlong *)this + 8))
                (this,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7,0x1a,uVar4,&local_20);
    }
    if (DAT_00c6a490 == (CPartyMatchingRequest *)0x0) {
      FUN_00627d10(&DAT_0e427a48,u_d__work_l2server_TemplateHelper__00986760,0x14f);
      if (DAT_00c6a490 == (CPartyMatchingRequest *)0x0) {
        lVar2 = FUN_00912d80(8);
        if (lVar2 == 0) {
          DAT_00c6a490 = (CPartyMatchingRequest *)0x0;
        }
        else {
          DAT_00c6a490 = (CPartyMatchingRequest *)FUN_00720b40(lVar2);
        }
      }
      FUN_00628010(&DAT_0e427a48,u_d__work_l2server_TemplateHelper__00986760,0x154);
    }
    CPartyMatchingRequest::OnLeaveWorld(DAT_00c6a490,&local_20);
  }
  else {
    lVar2 = GetParty(this);
    if ((lVar2 == 0) || (*(int *)(*(longlong *)(lVar2 + 0x38) + 0x68) != *(int *)(this + 0x24))) {
      if (*(int *)(this_00 + 0x74) < 3) {
        CParty::Dismiss(this_00);
      }
      else {
        CParty::Withdraw(this_00,this);
      }
    }
    else if (*(int *)(this_00 + 0x74) < 3) {
      CParty::Dismiss(this_00);
    }
    else {
      pNewMaster = CParty::GetMasterCandidate(this_00);
      if (pNewMaster != (User *)0x0) {
        CParty::HandOverMaster(this_00,pNewMaster);
        CParty::Withdraw(this_00,this);
      }
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

