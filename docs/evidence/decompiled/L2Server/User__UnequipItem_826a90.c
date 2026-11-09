// User::UnequipItem(CItem*) @ 0x826a90 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::UnequipItem(CItem*) */

void __thiscall User::UnequipItem(User *this,CItem *param_1)

{
  int iVar1;
  char cVar2;
  int extraout_EAX;
  int *piVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint in_stack_ffffffffffffff88;
  undefined8 *local_40;
  undefined4 local_38;
  
  if ((DAT_0e6c7988 & 1) == 0) {
    DAT_0e6c7988 = DAT_0e6c7988 | 1;
    _DAT_0e6c7984 = FUN_00401500(u_User__UnequipItem_CItem___00a82e70);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_User__UnequipItem_CItem___00a82e70;
  LOCK();
  iVar1 = *(int *)(this + 0x1a2c);
  *(int *)(this + 0x1a2c) = 1;
  UNLOCK();
  if (iVar1 == 1) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else if (param_1 == (CItem *)0x0) {
    FUN_0064dc60(&DAT_06f90a90,2,u_user__unequipitem_pItem_is_NULL_00a82e30);
    LOCK();
    *(undefined4 *)(this + 0x1a2c) = 0;
    UNLOCK();
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    lVar4 = 0;
    piVar3 = (int *)(*(longlong *)(this + 0x588) + 0x128);
    do {
      if (*piVar3 == *(int *)(*(longlong *)(param_1 + 0x30) + 0x28)) {
        CCreature::UnequipItem((CCreature *)this);
        if (extraout_EAX == 0x11) {
          this[0x1a62] = (User)0x0;
        }
        cVar2 = (**(code **)(*(longlong *)param_1 + 0x138))(param_1);
        if (cVar2 != '\0') {
          if (*(int *)(*(longlong *)(this + 0x588) + 0x35c) == 0) {
            if (this[0x1a40] != (User)0x0) {
              FUN_00410920(*(undefined8 *)(this + 0x2670),0x158);
              this[0x1a40] = (User)0x0;
            }
          }
          else {
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x158);
            this[0x1a40] = (User)0x0;
            CCreature::TurnOffSoulshot((CCreature *)this);
          }
          if (*(char *)(*(longlong *)(this + 0x588) + 0x368) == '\0') {
            if (this[0x1a41] != (User)0x0) {
              FUN_00410920(*(undefined8 *)(this + 0x2670),0x216);
              this[0x1a41] = (User)0x0;
            }
          }
          else {
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x216);
            this[0x1a41] = (User)0x0;
            CCreature::TurnOffSpiritshot((CCreature *)this);
          }
          lVar4 = *(longlong *)(this + 0x588);
          if (*(int *)(lVar4 + 0x388) == 0) {
            if (this[0x1a50] != (User)0x0) {
              *(undefined4 *)(lVar4 + 0x388) = 0;
              FUN_00410920(*(undefined8 *)(this + 0x2670),0x216);
              this[0x1a50] = (User)0x0;
            }
          }
          else {
            *(undefined4 *)(lVar4 + 0x388) = 0;
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x216);
            this[0x1a50] = (User)0x0;
          }
        }
        if (extraout_EAX != 0x12) {
          lVar4 = (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158)
                  * 0x4e208;
          if (9999 < *(int *)(&DAT_01160390 + lVar4)) {
            FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
          }
          *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + lVar4)
               = 0;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 8 + lVar4) = 0;
          *(wchar_t **)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x10 + lVar4) =
               u___User_cpp_00a7b5c8;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x18 + lVar4) =
               0x118a;
          LOCK();
          *(int *)(&DAT_01160390 + lVar4) = *(int *)(&DAT_01160390 + lVar4) + 1;
          UNLOCK();
          CSharedRWLock::WriteLock(*(void **)(this + 0x5a8));
          CInventory::SetInventoryChanged(this + 0x5a0,param_1,2);
          if (*(int *)(*(longlong *)(param_1 + 0x38) + 0x84) == 6) {
            lVar4 = CInventory::GetArrowByCrystal
                              (this + 0x5a0,*(undefined4 *)(*(longlong *)(param_1 + 0x38) + 0x5c));
            *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148) = 0xffffffff;
            if (lVar4 != 0) {
              CInventory::SetInventoryChanged(this + 0x5a0,lVar4,2);
            }
          }
          if (*(int *)(*(longlong *)(param_1 + 0x38) + 0x84) == 10) {
            FUN_004745f0(&DAT_0e412130,&local_40,
                         *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148));
            if ((local_40 != (undefined8 *)0x0) &&
               (cVar2 = FUN_006119d0(this + 0x5a0,
                                     *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148)),
               cVar2 != '\0')) {
              if (local_40 == (undefined8 *)0x0) {
                in_stack_ffffffffffffff88 = 0;
                FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                             s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
                FUN_005b8e30(2);
              }
              if (*(int *)(local_40[7] + 0x10) == 0x10) {
                *(undefined4 *)(*(longlong *)(this + 0x588) + 0x148) = 0xffffffff;
                CInventory::SetInventoryChanged(this + 0x5a0,local_40,2);
              }
            }
            if (local_40 != (undefined8 *)0x0) {
              (**(code **)*local_40)
                        (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                         in_stack_ffffffffffffff88 & 0xffffff00);
            }
          }
          FUN_004438d0(this + 0x5a0);
          SendItemList(this);
          if (*(int *)(*(longlong *)(param_1 + 0x30) + 0x88) < 1) {
            CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,100,0x1a1,1,3,
                          *(undefined4 *)(param_1 + 0x28));
          }
          else {
            CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddddd_00994608,100,0x428,2,1,
                          *(int *)(*(longlong *)(param_1 + 0x30) + 0x88),3,
                          *(undefined4 *)(param_1 + 0x28));
          }
          lVar4 = *(longlong *)(this + 0x588);
          if (*(double *)(lVar4 + 0x4c0) < *(double *)(lVar4 + 0x188)) {
            *(double *)(lVar4 + 0x188) = *(double *)(lVar4 + 0x4c0);
          }
          lVar4 = *(longlong *)(this + 0x588);
          if (*(double *)(lVar4 + 0x4c8) < *(double *)(lVar4 + 400)) {
            *(double *)(lVar4 + 400) = *(double *)(lVar4 + 0x4c8);
          }
          lVar4 = *(longlong *)(this + 0x588);
          if (*(double *)(lVar4 + 0x4d0) < *(double *)(lVar4 + 0x198)) {
            *(double *)(lVar4 + 0x198) = *(double *)(lVar4 + 0x4d0);
          }
          (**(code **)(*(longlong *)this + 0x728))(this,0);
          this[0xca4] = (User)0x1;
          (**(code **)(*(longlong *)this + 0x750))(this);
        }
        LOCK();
        *(undefined4 *)(this + 0x1a2c) = 0;
        UNLOCK();
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      lVar4 = lVar4 + 1;
      piVar3 = piVar3 + 1;
    } while (lVar4 < 0x12);
    LOCK();
    *(undefined4 *)(this + 0x1a2c) = 0;
    UNLOCK();
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

