// void User::ObserverEnd() @ 0x813390 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ObserverEnd() */

void __thiscall User::ObserverEnd(User *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  CObserverRemains *this_00;
  longlong lVar5;
  __time32_t _Var6;
  undefined4 uVar7;
  undefined4 uVar8;
  __time64_t _Var9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong in_stack_ffffffffffffff08;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  
  if ((DAT_0e6c77a8 & 1) == 0) {
    DAT_0e6c77a8 = DAT_0e6c77a8 | 1;
    _DAT_0e6c77a4 = FUN_00401500(u_void_User__ObserverEnd___00a80a48);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar4) * 8) =
       u_void_User__ObserverEnd___00a80a48;
  uVar13 = *(undefined8 *)(this + 0x598);
  lVar11 = lVar11 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar11)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + lVar11) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 8 + lVar11) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x10 + lVar11) =
       u_Creature_WriteLock_0097f718;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x18 + lVar11)
       = uVar13;
  LOCK();
  *(int *)(&DAT_01160390 + lVar11) = *(int *)(&DAT_01160390 + lVar11) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0xfc) = 0;
  this_00 = *(CObserverRemains **)(this + 0x2bc0);
  *(undefined8 *)(this + 0x2bc0) = 0;
  this[0x2bb8] = (User)0x0;
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  uVar12 = *(ulonglong *)(this + 0x598);
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
           0x4e208;
  if (*(int *)(&DAT_01160390 + lVar11) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,uVar12);
    in_stack_ffffffffffffff08 = uVar12;
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar11) = *(int *)(&DAT_01160390 + lVar11) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + lVar11) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 8 + lVar11) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x10 + lVar11)
       = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x18 + lVar11)
       = 0;
  if (this_00 != (CObserverRemains *)0x0) {
    CObserverRemains::RemoveRemains(this_00);
    in_stack_ffffffffffffff08 = in_stack_ffffffffffffff08 & 0xffffffffffffff00;
    (*(code *)**(undefined8 **)this_00)
              (this_00,s___User_cpp_00a7b420,0x34d2,0,in_stack_ffffffffffffff08);
    (**(code **)(*(longlong *)this_00 + 200))(this_00);
  }
  dVar1 = *(double *)(this + 0x2ba0);
  dVar2 = *(double *)(this + 0x2ba8);
  dVar3 = *(double *)(this + 0x2bb0);
  uVar13 = CONCAT44((int)(in_stack_ffffffffffffff08 >> 0x20),(int)dVar2);
  CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00985390,0xe0,(int)dVar1,uVar13,(int)dVar3);
  uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
  local_90 = dVar1;
  local_88 = dVar2;
  local_80 = dVar3;
  CWorld::LeaveWorld(*(CWorld **)(this + 0x18),this,&local_90);
  if (this[0x1a29] == (User)0x0) {
    FUN_004e2080(*(undefined8 *)(this + 0x2670));
  }
  else if (this[0x1a2a] != (User)0x0) {
    this[0x1a29] = (User)0x0;
    lVar11 = *(longlong *)(this + 0x2670);
    if ((DAT_00c6b638 != 0) || (DAT_00c6b879 != '\0')) {
      if (0 < *(int *)(lVar11 + 0x45c)) {
        _Var9 = _time64((__time64_t *)0x0);
        *(int *)(lVar11 + 0x458) =
             *(int *)(lVar11 + 0x458) + ((int)_Var9 - *(int *)(lVar11 + 0x45c));
        *(undefined4 *)(lVar11 + 0x45c) = 0;
        if (0 < DAT_00c6b638) {
          FUN_00410920(lVar11,0x307);
        }
        if (DAT_00c6b879 != '\0') {
          FUN_004435a0(lVar11);
          FUN_00410920(lVar11,0x671);
        }
      }
      if (0 < DAT_00c6b638) {
        FUN_004e2080(lVar11);
      }
    }
  }
  this[0x1a2a] = (User)0x0;
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_78);
  lVar11 = *(longlong *)(this + 0x588);
  _Var6 = _time32((__time32_t *)0x0);
  lVar5 = *(longlong *)(this + 0x588);
  iVar4 = *(int *)(this + 0x2bc8);
  uVar7 = (**(code **)(*(longlong *)this + 0x778))(this);
  uVar8 = (**(code **)(*(longlong *)this + 0x2c8))();
  FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009903a0,0x34c,
               CONCAT44(uVar14,uVar8),uVar7,(int)local_78,(int)local_70,(int)local_68,
               *(undefined4 *)(lVar5 + 0xbc),*(undefined4 *)(lVar5 + 0xc4),
               *(undefined4 *)(lVar5 + 0xc0),*(undefined4 *)(lVar5 + 0x444),_Var6 - iVar4,
               lVar11 + 200,this + 0x27fc);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return;
}

