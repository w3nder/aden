// User::IncreaseDuelCount() @ 0x814a10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::IncreaseDuelCount() */

void __thiscall User::IncreaseDuelCount(User *this)

{
  int iVar1;
  CSummon *pCVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if ((DAT_0e6c77d4 & 1) == 0) {
    DAT_0e6c77d4 = DAT_0e6c77d4 | 1;
    _DAT_0e6c77d0 = FUN_00401500(u_User__IncreaseDuelCount___00a80e18);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_User__IncreaseDuelCount___00a80e18;
  lVar4 = lVar4 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar4)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + lVar4) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 8 + lVar4) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x10 + lVar4) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x18 + lVar4) =
       0xa56;
  LOCK();
  *(int *)(&DAT_01160390 + lVar4) = *(int *)(&DAT_01160390 + lVar4) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  *(int *)(*(longlong *)(this + 0x588) + 0x1c8) = *(int *)(*(longlong *)(this + 0x588) + 0x1c8) + 1;
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar4) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar4) = *(int *)(&DAT_01160390 + lVar4) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + lVar4) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 8 + lVar4) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x10 + lVar4) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x18 + lVar4) =
       0;
  if ((this[0x2950] != (User)0x0) && (*(char *)(*(longlong *)(this + 0x588) + 0x50) != '\0')) {
    CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0,this,0,1);
  }
  pCVar2 = GetSummonOrPet(this);
  if (pCVar2 != (CSummon *)0x0) {
    (**(code **)(*(longlong *)pCVar2 + 0x760))(pCVar2,this);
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

