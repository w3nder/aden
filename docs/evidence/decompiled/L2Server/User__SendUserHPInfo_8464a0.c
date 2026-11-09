// User::SendUserHPInfo() @ 0x8464a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::SendUserHPInfo() */

void __thiscall User::SendUserHPInfo(User *this)

{
  User UVar1;
  int iVar2;
  undefined4 uVar3;
  CParty *this_00;
  COlympiadField *pCVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  CEventMatch *local_20;
  undefined4 local_18;
  
  if ((DAT_0e6c7ba8 & 1) == 0) {
    DAT_0e6c7ba8 = DAT_0e6c7ba8 | 1;
    _DAT_0e6c7ba4 = FUN_00401500(u_User__SendUserHPInfo___00a867e8);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar2) * 8) =
       u_User__SendUserHPInfo___00a867e8;
  if (*(CSocket **)(this + 0x2670) == (CSocket *)0x0) {
    *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
  }
  else {
    lVar6 = *(longlong *)(this + 0x588);
    uVar7 = 0;
    CSocket::Send(*(CSocket **)(this + 0x2670),s__cdddddddddd_0098b74f + 1,0xe,
                  *(undefined4 *)(this + 0x24),4,9,(int)*(double *)(lVar6 + 0x188),10,
                  (int)*(double *)(lVar6 + 0x4c0),0x21,(int)*(double *)(lVar6 + 0x198),0x22,
                  (int)*(double *)(lVar6 + 0x4d0));
    this_00 = (CParty *)GetParty(this);
    if (this_00 != (CParty *)0x0) {
      CParty::UpdateWindowPacket(this_00,this,1);
    }
    if (this[0x2cac] != (User)0x0) {
      CEventMatchUser::GetEventMatch(this + 0x2ca8,&local_20);
      if (local_20 != (CEventMatch *)0x0) {
        CEventMatch::UpdateUserStatus(local_20,this,1);
      }
      if (local_20 != (CEventMatch *)0x0) {
        (*(code *)**(undefined8 **)local_20)
                  (local_20,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_18,
                   uVar7 & 0xffffff00);
      }
    }
    UVar1 = this[0x2cb0];
    if ((UVar1 == (User)0x1) || (UVar1 == (User)0x2)) {
      pCVar4 = COlympiadUser::GetField(this + 0x2cb0);
      if (pCVar4 != (COlympiadField *)0x0) {
        uVar3 = (**(code **)(*(longlong *)this + 0x780))(this);
        RegisterMessage(pCVar4,6,uVar3,1,0);
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

