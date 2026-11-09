// void User::InitSubJob(int nSubJobId, int nClass) @ 0x851770 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::InitSubJob(int nSubJobId, int nClass) */

void __thiscall User::InitSubJob(User *this,int nSubJobId,int nClass)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c7e88 & 1) == 0) {
    DAT_0e6c7e88 = DAT_0e6c7e88 | 1;
    _DAT_0e6c7e84 = FUN_00401500(u_void_User__InitSubJob_int_nSubJo_00a88370);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__InitSubJob_int_nSubJo_00a88370;
  uVar1 = *(undefined8 *)(this + 0x598);
  lVar3 = lVar3 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar3)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + lVar3) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 8 + lVar3) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x10 + lVar3) =
       u_Creature_WriteLock_0097f718;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x18 + lVar3) =
       uVar1;
  LOCK();
  *(int *)(&DAT_01160390 + lVar3) = *(int *)(&DAT_01160390 + lVar3) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  *(int *)(*(longlong *)(this + 0x588) + 0x98) = nSubJobId;
  *(int *)(*(longlong *)(this + 0x588) + 0xc0) = nClass;
  if (nSubJobId == 0) {
    *(int *)(*(longlong *)(this + 0x588) + 0xac) = nClass;
  }
  else if (nSubJobId == 1) {
    *(int *)(*(longlong *)(this + 0x588) + 0xb0) = nClass;
  }
  else if (nSubJobId == 2) {
    *(int *)(*(longlong *)(this + 0x588) + 0xb4) = nClass;
  }
  else if (nSubJobId == 3) {
    *(int *)(*(longlong *)(this + 0x588) + 0xb8) = nClass;
  }
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x120) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x11c) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x444) = 0x28;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x434) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x438) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x43c) = 0;
  (**(code **)(*(longlong *)this + 0x368))
            (this,*(undefined4 *)
                   (&DAT_00a87fec + (longlong)*(int *)(*(longlong *)(this + 0x588) + 0x444) * 4));
  iVar2 = FUN_00745580(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  if (*(char *)(*(longlong *)(this + 0x588) + 0x440) != iVar2) {
    *(char *)(*(longlong *)(this + 0x588) + 0x440) = (char)iVar2;
  }
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar3) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar3) = *(int *)(&DAT_01160390 + lVar3) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + lVar3) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 8 + lVar3) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x10 + lVar3) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x18 + lVar3) =
       0;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

