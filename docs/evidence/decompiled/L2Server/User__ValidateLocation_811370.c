// void User::ValidateLocation(int x, int y, int z, int yaw, int v) @ 0x811370 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ValidateLocation(int x, int y, int z, int yaw, int v) */

void __thiscall User::ValidateLocation(User *this,int x,int y,int z,int yaw,int v)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint in_stack_ffffffffffffff28;
  longlong *local_c0;
  undefined4 local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  undefined1 local_98 [88];
  
  if ((DAT_0e6c7738 & 1) == 0) {
    DAT_0e6c7738 = DAT_0e6c7738 | 1;
    _DAT_0e6c7734 = FUN_00401500(u_void_User__ValidateLocation_int_x_00a80320);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__ValidateLocation_int_x_00a80320;
  if (v < 1) {
    if (v == 0) {
      (**(code **)(*(longlong *)this + 0x710))(this,x,y,z,yaw);
    }
  }
  else {
    lVar5 = lVar5 * 0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar5)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + lVar5) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 8 + lVar5) =
         0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x10 + lVar5) =
         u___User_cpp_00a7b5c8;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x18 + lVar5)
         = 0x1dd4;
    LOCK();
    *(int *)(&DAT_01160390 + lVar5) = *(int *)(&DAT_01160390 + lVar5) + 1;
    UNLOCK();
    FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x545);
    iVar2 = CContainerDB::GetVehicleID(&DAT_0e289b50,*(int *)(*(longlong *)(this + 0x588) + 0x34));
    FUN_00443a00(this);
    if (iVar2 < 1) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    CVehicle::FindObjectSP((CVehicle *)&local_c0,iVar2);
    if ((local_c0 != (longlong *)0x0) && (cVar1 = (**(code **)(*local_c0 + 0xd0))(), cVar1 != '\0'))
    {
      if (local_c0 == (longlong *)0x0) {
        in_stack_ffffffffffffff28 = 0;
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
        FUN_005b8e30(2);
      }
      plVar3 = (longlong *)(**(code **)(*local_c0 + 0xd8))();
      (**(code **)(*plVar3 + 0xa8))(plVar3,local_98);
      if (local_c0 == (longlong *)0x0) {
        in_stack_ffffffffffffff28 = 0;
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
        FUN_005b8e30(2);
      }
      local_b0 = (double)x;
      local_a8 = (double)y;
      local_a0 = (double)z;
      uVar4 = (**(code **)(*local_c0 + 0xd8))();
      CWorld::MoveInVehicle((CWorld *)&DAT_0e8aa840,this,uVar4,&local_b0);
      CCreature::ValidateLocation((CCreature *)this);
    }
    if (local_c0 != (longlong *)0x0) {
      (**(code **)*local_c0)
                (local_c0,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_b8,
                 in_stack_ffffffffffffff28 & 0xffffff00);
    }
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

