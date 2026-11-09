// User::UnequipItem(SlotType) @ 0x819960 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::UnequipItem(SlotType) */

bool __thiscall User::UnequipItem(User *this,int param_2)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  ulonglong uVar4;
  undefined8 *local_40;
  undefined4 local_38;
  undefined8 *local_30;
  undefined4 local_28;
  
  if ((DAT_0e6c7874 & 1) == 0) {
    DAT_0e6c7874 = DAT_0e6c7874 | 1;
    _DAT_0e6c7870 = FUN_00401500(u_User__UnequipItem_SlotType__00a81a48);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_User__UnequipItem_SlotType__00a81a48;
  bVar3 = false;
  LOCK();
  iVar1 = *(int *)(this + 0x1a2c);
  *(int *)(this + 0x1a2c) = 1;
  UNLOCK();
  if (iVar1 == 1) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar3 = false;
  }
  else {
    if (param_2 == 8) {
      FUN_004745f0(&DAT_0e412130,&local_40,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x148));
      if ((local_40 != (undefined8 *)0x0) && (*(int *)(local_40[7] + 0x10) == 2)) {
        LOCK();
        *(undefined4 *)(this + 0x1a2c) = 0;
        UNLOCK();
        if (local_40 != (undefined8 *)0x0) {
          (**(code **)*local_40)
                    (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,0);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8)
                                     + 0x4c158) * 4) + -1;
        return false;
      }
      if (local_40 != (undefined8 *)0x0) {
        (**(code **)*local_40)(local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,0)
        ;
      }
    }
    FUN_004745f0(&DAT_0e412130,&local_30,
                 *(undefined4 *)(*(longlong *)(this + 0x588) + 0x128 + (longlong)param_2 * 4));
    if (local_30 == (undefined8 *)0x0) {
      LOCK();
      *(undefined4 *)(this + 0x1a2c) = 0;
      UNLOCK();
    }
    else {
      LOCK();
      *(undefined4 *)(this + 0x1a2c) = 0;
      UNLOCK();
      iVar1 = (**(code **)(*(longlong *)this + 0x508))(this,local_30);
      bVar3 = 0 < iVar1;
    }
    if (local_30 != (undefined8 *)0x0) {
      (**(code **)*local_30)(local_30,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_28,0);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return bVar3;
}

