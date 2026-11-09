// void User::PetLevelChanged(int nCollarDBID, int nLevel) @ 0x81f170 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::PetLevelChanged(int nCollarDBID, int nLevel) */

void __thiscall User::PetLevelChanged(User *this,int nCollarDBID,int nLevel)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c78c8 & 1) == 0) {
    DAT_0e6c78c8 = DAT_0e6c78c8 | 1;
    _DAT_0e6c78c4 = FUN_00401500(u_void_User__PetLevelChanged_int_n_00a820e0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__PetLevelChanged_int_n_00a820e0;
  lVar2 = CInventory::GetByDBID(this + 0x5a0,nCollarDBID);
  if (lVar2 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    *(int *)(*(longlong *)(lVar2 + 0x30) + 0x88) = nLevel;
    lVar3 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
            0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar3)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + lVar3) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 8 + lVar3) =
         0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x10 + lVar3) =
         u___User_cpp_00a7b5c8;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar3) * 0x20 + 0x18 + lVar3)
         = 0x2b3e;
    LOCK();
    *(int *)(&DAT_01160390 + lVar3) = *(int *)(&DAT_01160390 + lVar3) + 1;
    UNLOCK();
    CSharedRWLock::WriteLock(*(void **)(this + 0x5a8));
    CInventory::SetInventoryChanged(this + 0x5a0,lVar2,2);
    FUN_004438d0(this + 0x5a0);
    SendItemList(this);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

