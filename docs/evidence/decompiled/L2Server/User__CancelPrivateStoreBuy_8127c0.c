// void User::CancelPrivateStoreBuy() @ 0x8127c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::CancelPrivateStoreBuy() */

void __thiscall User::CancelPrivateStoreBuy(User *this)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  DWORD DVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined **local_58;
  undefined4 local_50;
  double local_48;
  double local_40;
  double local_38;
  
  if ((DAT_0e6c7778 & 1) == 0) {
    DAT_0e6c7778 = DAT_0e6c7778 | 1;
    _DAT_0e6c7774 = FUN_00401500(u_void_User__CancelPrivateStoreBuy_00a807b0);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__CancelPrivateStoreBuy_00a807b0;
  if (*(longlong *)(this + 0x26e0) == 0) {
    if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) != 0) {
      LOCK();
      DAT_01557e14 = DAT_01557e14 + -1;
      UNLOCK();
      if (*(int *)(this + 0x2c08) != 0) {
        (**(code **)(*(longlong *)this + 0xa8))(this,&local_48);
        lVar7 = *(longlong *)(this + 0x588);
        lVar2 = *(longlong *)(this + 0x2670);
        lVar3 = *(longlong *)(this + 0x588);
        DVar4 = GetTickCount();
        iVar1 = *(int *)(this + 0x2c08);
        uVar5 = (**(code **)(*(longlong *)this + 0x778))(this);
        uVar6 = (**(code **)(*(longlong *)this + 0x2c8))();
        FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009b7790,0x346,uVar6,uVar5,
                     (int)local_48,(int)local_40,(int)local_38,*(undefined4 *)(lVar3 + 0xbc),
                     *(undefined4 *)(lVar3 + 0xc4),*(undefined4 *)(lVar3 + 0xc0),
                     *(undefined4 *)(lVar3 + 0x444),(DVar4 - iVar1) / 1000,
                     *(undefined4 *)(lVar2 + 0x180),lVar7 + 200,this + 0x27fc);
        *(undefined4 *)(this + 0x2c08) = 0;
        uVar8 = (ulonglong)_tls_index;
      }
    }
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x34c) = 0;
    (**(code **)(*(longlong *)this + 0x4d0))(this,0);
    (**(code **)(*(longlong *)this + 0x728))(this,0);
    this[0xca4] = (User)0x1;
  }
  else {
    local_58 = &PTR_LAB_00a7b5e8;
    local_50 = 2;
    AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                  ASYNCHRONOUS_SERIALIZE_IMPL1,&local_58);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

