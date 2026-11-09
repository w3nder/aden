// void User::CameraMode(bool on) @ 0x80a1f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::CameraMode(bool on) */

void __thiscall User::CameraMode(User *this,bool on)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  double local_40;
  double local_38;
  double local_30;
  
  if ((DAT_0e6c75e4 & 1) == 0) {
    DAT_0e6c75e4 = DAT_0e6c75e4 | 1;
    _DAT_0e6c75e0 = FUN_00401500(u_void_User__CameraMode_bool_on__00a7f050);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__CameraMode_bool_on__00a7f050;
  if (on) {
    *(undefined1 *)(*(longlong *)(this + 0x588) + 0xfc) = 1;
    this[0x1abc] = (User)0x1;
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_40);
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_0098d7b8,0xf1,1);
    (**(code **)(*(longlong *)this + 0x5a0))(this,(int)local_40,(int)local_38,(int)local_30,0);
    FUN_0086c340(*(undefined8 *)(this + 0x2670),&DAT_0098c090,u_cammera_mode_on_00a7f030);
  }
  else {
    *(undefined1 *)(*(longlong *)(this + 0x588) + 0xfc) = 1;
    this[0x1abc] = (User)0x0;
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_40);
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_0098d7b8,0xf1,0);
    (**(code **)(*(longlong *)this + 0x5a0))(this,(int)local_40,(int)local_38,(int)local_30,0);
    FUN_0086c340(*(undefined8 *)(this + 0x2670),&DAT_0098c090,u_cammera_mode_off_00a7f008);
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

