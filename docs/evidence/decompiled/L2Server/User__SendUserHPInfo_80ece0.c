// User::SendUserHPInfo() @ 0x80ece0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::SendUserHPInfo() */

void __thiscall User::SendUserHPInfo(User *this)

{
  int iVar1;
  CParty *this_00;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  CEventMatch *local_20;
  undefined4 local_18;
  
  if ((DAT_0e6c76b8 & 1) == 0) {
    DAT_0e6c76b8 = DAT_0e6c76b8 | 1;
    _DAT_0e6c76b4 = FUN_00401500(u_User__SendUserHPInfo___00a867e8);
  }
  uVar2 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_User__SendUserHPInfo___00a867e8;
  if (*(CSocket **)(this + 0x2670) == (CSocket *)0x0) {
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
  }
  else {
    uVar4 = 0;
    CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddddd_00994608,0xe,*(undefined4 *)(this + 0x24),2
                  ,0xb,(int)*(double *)(*(longlong *)(this + 0x588) + 400),0xc,
                  (int)*(double *)(*(longlong *)(this + 0x588) + 0x4c8));
    this_00 = (CParty *)GetParty(this);
    if (this_00 != (CParty *)0x0) {
      CParty::UpdateWindowPacket(this_00,this,2);
    }
    if (this[0x2cac] != (User)0x0) {
      CEventMatchUser::GetEventMatch(this + 0x2ca8,&local_20);
      if (local_20 != (CEventMatch *)0x0) {
        CEventMatch::UpdateUserStatus(local_20,this,2);
      }
      if (local_20 != (CEventMatch *)0x0) {
        (*(code *)**(undefined8 **)local_20)
                  (local_20,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_18,
                   uVar4 & 0xffffff00);
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

