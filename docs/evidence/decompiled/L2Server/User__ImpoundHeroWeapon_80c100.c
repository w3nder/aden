// void User::ImpoundHeroWeapon() @ 0x80c100 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ImpoundHeroWeapon() */

void __thiscall User::ImpoundHeroWeapon(User *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_0e6c7634 & 1) == 0) {
    DAT_0e6c7634 = DAT_0e6c7634 | 1;
    _DAT_0e6c7630 = FUN_00401500(u_void_User__ImpoundHeroWeapon___00a7f6f8);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__ImpoundHeroWeapon___00a7f6f8;
  lVar2 = CInventory::GetHeroItem(this + 0x5a0,0);
  if (lVar2 != 0) {
    (**(code **)(*(longlong *)this + 0x508))(this,lVar2);
  }
  lVar2 = CInventory::GetHeroItem(this + 0x5a0,1);
  if (lVar2 != 0) {
    FUN_00520ed0(&DAT_010488e0,lVar2,1,this,uVar4);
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

