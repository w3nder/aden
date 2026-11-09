// void User::ShowStriderHungryGauge() @ 0x8099e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ShowStriderHungryGauge() */

void __thiscall User::ShowStriderHungryGauge(User *this)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_0e6c75ac & 1) == 0) {
    DAT_0e6c75ac = DAT_0e6c75ac | 1;
    _DAT_0e6c75a8 = FUN_00401500(u_void_User__ShowStriderHungryGaug_00a7ec00);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__ShowStriderHungryGaug_00a7ec00;
  if ((DAT_0e6c75a4 & 1) == 0) {
    DAT_0e6c75a4 = DAT_0e6c75a4 | 1;
    _DAT_0e6c75a0 = FUN_00401500(u_int_User__StriderConsumeMeal___00a7eb88);
  }
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_int_User__StriderConsumeMeal___00a7eb88;
  if (this[0xca5] == (User)0x0) {
    iVar2 = *(int *)(this + 0x2c34);
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
  }
  else {
    iVar2 = *(int *)(this + 0x2c30);
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
  }
  if (iVar2 == 0) {
    iVar2 = 3600000;
  }
  else {
    iVar2 = (*(int *)(this + 0x2c28) / iVar2) * 10000;
  }
  if (*(int *)(this + 0x2c28) == 0) {
    iVar1 = 1000000000;
  }
  else {
    iVar1 = (iVar2 / *(int *)(this + 0x2c28)) * *(int *)(this + 0x2c2c);
  }
  CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00985390,0x6d,3,iVar2,iVar1,uVar5);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

