// void User::SayToFriend(CSPointer<User>& pFriendUser, WCHAR* str) @ 0x82d180 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SayToFriend(CSPointer<User>& pFriendUser, WCHAR* str) */

void __thiscall User::SayToFriend(User *this,longlong *param_2,undefined8 param_3)

{
  int iVar1;
  User *this_00;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_0e6c7a20 & 1) == 0) {
    DAT_0e6c7a20 = DAT_0e6c7a20 | 1;
    _DAT_0e6c7a1c = FUN_00401500(u_void_User__SayToFriend_CSPointer_00a83b90);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SayToFriend_CSPointer_00a83b90;
  if (*param_2 == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                 s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
    FUN_005b8e30(2);
  }
  this_00 = (User *)*param_2;
  uVar4 = (**(code **)(*(longlong *)this + 0x2c8))(this);
  bVar3 = IsInBlockList(this_00,(WCHAR *)(ulonglong)uVar4);
  if (bVar3) {
    lVar5 = *(longlong *)(this + 0x588);
    if (*param_2 == 0) {
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
      FUN_005b8e30(2);
    }
    CSocket::Send(*(CSocket **)(this + 0x2670),s_cdSSS_00a83b88,0xfd,0x26c,
                  *(longlong *)(*param_2 + 0x588) + 200,lVar5 + 200,param_3);
  }
  else {
    lVar5 = *(longlong *)(this + 0x588);
    if (*param_2 == 0) {
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
      FUN_005b8e30(2);
    }
    lVar2 = *(longlong *)(*param_2 + 0x588);
    if (*param_2 == 0) {
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
      FUN_005b8e30(2);
    }
    CSocket::Send(*(CSocket **)(*param_2 + 0x2670),s_cdSSS_00a83b88,0xfd,0,lVar2 + 200,lVar5 + 200,
                  param_3);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

