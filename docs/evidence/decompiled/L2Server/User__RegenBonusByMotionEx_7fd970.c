// User::RegenBonusByMotionEx() @ 0x7fd970 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::RegenBonusByMotionEx() */

void __thiscall User::RegenBonusByMotionEx(User *this)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_0e6c72bc & 1) == 0) {
    DAT_0e6c72bc = DAT_0e6c72bc | 1;
    _DAT_0e6c72b8 = FUN_00401500(u_User__RegenBonusByMotionEx___00a7b818);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_User__RegenBonusByMotionEx___00a7b818;
  uVar2 = (**(code **)(*(longlong *)this + 0x6c8))(this);
  CPCParamDB::GetRegenMoveModeBonus(&DAT_0e1f3430,uVar2,in_R8,in_R9,uVar5);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

