// void User::CancelRecipeStore() @ 0x8138f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::CancelRecipeStore() */

void __thiscall User::CancelRecipeStore(User *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined **local_20;
  undefined4 local_18;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_0e6c77b0 & 1) == 0) {
    DAT_0e6c77b0 = DAT_0e6c77b0 | 1;
    _DAT_0e6c77ac = FUN_00401500(u_void_User__CancelRecipeStore___00a80aa8);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__CancelRecipeStore___00a80aa8;
  if (*(longlong *)(this + 0x26b0) == 0) {
    if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) != 0) {
      LOCK();
      DAT_01557e14 = DAT_01557e14 + -1;
      UNLOCK();
      if (*(int *)(this + 0x2c08) != 0) {
        *(undefined4 *)(this + 0x2c08) = 0;
      }
    }
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x34c) = 0;
    (**(code **)(*(longlong *)this + 0x4d0))(this,0);
    (**(code **)(*(longlong *)this + 0x728))(this,0);
    this[0xca4] = (User)0x1;
  }
  else {
    local_20 = &PTR_LAB_00a7b5e8;
    local_18 = 5;
    AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                  ASYNCHRONOUS_SERIALIZE_IMPL1,&local_20,uVar4);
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

