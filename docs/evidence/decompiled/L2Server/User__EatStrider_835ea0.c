// void User::EatStrider(int n) @ 0x835ea0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::EatStrider(int n) */

void __thiscall User::EatStrider(User *this,int n)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  if ((DAT_0e6c7ad8 & 1) == 0) {
    DAT_0e6c7ad8 = DAT_0e6c7ad8 | 1;
    _DAT_0e6c7ad4 = FUN_00401500(u_void_User__EatStrider_int_n__00a84a18);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar4) * 8) =
       u_void_User__EatStrider_int_n__00a84a18;
  iVar1 = *(int *)(this + 0x2c28);
  iVar2 = *(int *)(this + 0x2c2c);
  dVar7 = (double)iVar2 * DAT_0097e8d0;
  iVar4 = iVar1 + n;
  iVar3 = iVar4;
  if (iVar2 < iVar4) {
    iVar3 = iVar2;
  }
  if (iVar3 < 1) {
    iVar4 = 0;
  }
  else if (iVar2 < iVar4) {
    iVar4 = iVar2;
  }
  *(int *)(this + 0x2c28) = iVar4;
  ShowStriderHungryGauge(this);
  iVar4 = *(int *)(this + 0x2c28);
  dVar8 = (double)*(int *)(this + 0x2c2c) * DAT_0097e8d0;
  (**(code **)(*(longlong *)this + 0x488))(this);
  (**(code **)(*(longlong *)this + 0x480))(this);
  if ((double)iVar1 < dVar7 != (double)iVar4 < dVar8) {
    this[0xca4] = (User)0x1;
  }
  CDB::Send((CDB *)&DAT_010488e0,&DAT_00985390,0x8d,1,*(undefined4 *)(this + 0x2c14),
            *(undefined4 *)(this + 0x2c28),uVar9);
  if (*(int *)(this + 0x2c28) < 1) {
    GetOff(this,false);
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x4e0);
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

