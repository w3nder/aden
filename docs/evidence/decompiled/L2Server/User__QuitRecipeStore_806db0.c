// void User::QuitRecipeStore() @ 0x806db0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::QuitRecipeStore() */

void __thiscall User::QuitRecipeStore(User *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_0e6c752c & 1) == 0) {
    DAT_0e6c752c = DAT_0e6c752c | 1;
    _DAT_0e6c7528 = FUN_00401500(u_void_User__QuitRecipeStore___00a7e168);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__QuitRecipeStore___00a7e168;
  if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) != 0) {
    LOCK();
    DAT_01557e14 = DAT_01557e14 + -1;
    UNLOCK();
    if (*(int *)(this + 0x2c08) != 0) {
      *(undefined4 *)(this + 0x2c08) = 0;
    }
  }
  iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x1a8);
  if ((iVar1 != 1) && (iVar1 == 2)) {
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1a8) = 0;
  }
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x34c) = 0;
  (**(code **)(*(longlong *)this + 0x4d0))(this);
  (**(code **)(*(longlong *)this + 0x728))(this,0,in_R8,in_R9,uVar4);
  this[0xca4] = (User)0x1;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

