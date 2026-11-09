// User::SetParty() @ 0x810a00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::SetParty() */

void __thiscall User::SetParty(User *this)

{
  int iVar1;
  longlong in_RDX;
  longlong lVar2;
  ulonglong uVar3;
  CEventMatch *local_30;
  undefined4 local_28;
  
  if ((DAT_0e6c7718 & 1) == 0) {
    DAT_0e6c7718 = DAT_0e6c7718 | 1;
    _DAT_0e6c7714 = FUN_00401500(u_User__SetParty___00a80188);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) = u_User__SetParty___00a80188;
  if (in_RDX == 0) {
    if ((this[0x2cac] != (User)0x0) &&
       (CEventMatchUser::GetEventMatch(this + 0x2ca8), local_30 != (CEventMatch *)0x0)) {
      CEventMatch::LeaveUser(local_30,this);
      (*(code *)**(undefined8 **)local_30)
                (local_30,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_28,0);
    }
    CCreature::SetPrivateID((CCreature *)this,0);
    *(undefined4 *)(this + 0x2868) = 0;
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x32c) = 0;
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x330) = 0xffffffff;
    *(undefined1 *)(*(longlong *)(this + 0x588) + 0x334) = 0;
  }
  else {
    *(undefined4 *)(this + 0x2868) = *(undefined4 *)(in_RDX + 0x24);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x32c) =
         *(undefined4 *)(*(longlong *)(in_RDX + 0x38) + 0x24);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x330) =
         *(undefined4 *)(*(longlong *)(in_RDX + 0x38) + 0x28);
    if (*(int *)(*(longlong *)(in_RDX + 0x38) + 0x68) == *(int *)(this + 0x24)) {
      *(undefined1 *)(*(longlong *)(this + 0x588) + 0x334) = 1;
    }
    else {
      *(undefined1 *)(*(longlong *)(this + 0x588) + 0x334) = 0;
    }
  }
  LOCK();
  *(undefined4 *)(this + 0x2b70) = 2;
  UNLOCK();
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

