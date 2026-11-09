// void User::IncreaseKarma(bool bWithPKCount) @ 0x8146a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::IncreaseKarma(bool bWithPKCount) */

void __thiscall User::IncreaseKarma(User *this,bool bWithPKCount)

{
  int *piVar1;
  int iVar2;
  int extraout_EAX;
  CSummon *pCVar3;
  ulonglong uVar4;
  longlong lVar5;
  
  if ((DAT_0e6c77cc & 1) == 0) {
    DAT_0e6c77cc = DAT_0e6c77cc | 1;
    _DAT_0e6c77c8 = FUN_00401500(u_void_User__IncreaseKarma_bool_bW_00a80d90);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__IncreaseKarma_bool_bW_00a80d90;
  lVar5 = lVar5 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar5)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + lVar5) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 8 + lVar5) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x10 + lVar5) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x18 + lVar5) =
       0xa31;
  LOCK();
  *(int *)(&DAT_01160390 + lVar5) = *(int *)(&DAT_01160390 + lVar5) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  if (bWithPKCount) {
    *(int *)(*(longlong *)(this + 0x588) + 0x1cc) =
         *(int *)(*(longlong *)(this + 0x588) + 0x1cc) + 1;
  }
  lVar5 = *(longlong *)(this + 0x588);
  if (*(int *)(lVar5 + 0x1d4) < 0x7fffb1df) {
    CalcKarma(this);
    piVar1 = (int *)(lVar5 + 0x1d4);
    *piVar1 = *piVar1 + extraout_EAX;
    lVar5 = *(longlong *)(this + 0x588);
    if ((0 < *(int *)(lVar5 + 0x1d4)) && (*(char *)(lVar5 + 0x1c4) != '\0')) {
      *(undefined4 *)(lVar5 + 0x1e0) = 0;
      (**(code **)(*(longlong *)this + 0x378))(this,0);
      LOCK();
      if (*(int *)(this + 0x2b70) == 0) {
        *(int *)(this + 0x2b70) = 1;
      }
      UNLOCK();
      this[0xbeb] = (User)0x0;
    }
  }
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar5) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar5) = *(int *)(&DAT_01160390 + lVar5) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + lVar5) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 8 + lVar5) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x10 + lVar5) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x18 + lVar5) =
       0;
  (**(code **)(*(longlong *)this + 0x638))(this,0x1b);
  if ((this[0x2950] != (User)0x0) && (*(char *)(*(longlong *)(this + 0x588) + 0x50) != '\0')) {
    CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0,this,0,1);
  }
  pCVar3 = GetSummonOrPet(this);
  if (pCVar3 != (CSummon *)0x0) {
    (**(code **)(*(longlong *)pCVar3 + 0x760))(pCVar3,this);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

