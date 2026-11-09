// void User::BreakFriendship(int exFriendDbId, WCHAR *exFriendName, int nameLen) @ 0x832090 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::BreakFriendship(int exFriendDbId, WCHAR *exFriendName, int nameLen) */

void __thiscall User::BreakFriendship(User *this,int exFriendDbId,WCHAR *exFriendName,int nameLen)

{
  int iVar1;
  CSocket *pCVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong in_stack_ffffffffffffff78;
  undefined8 uVar7;
  undefined4 uVar9;
  ulonglong uVar8;
  undefined8 *local_60;
  undefined4 local_58;
  CFriends *local_50;
  undefined4 local_48;
  undefined8 *local_40;
  undefined4 local_38;
  
  if ((DAT_0e6c7aac & 1) == 0) {
    DAT_0e6c7aac = DAT_0e6c7aac | 1;
    _DAT_0e6c7aa8 = FUN_00401500(u_void_User__BreakFriendship_int_e_00a84430);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__BreakFriendship_int_e_00a84430;
  uVar7 = *(undefined8 *)(this + 0x598);
  lVar5 = lVar5 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar5)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + lVar5) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 8 + lVar5) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x10 + lVar5) =
       u_Creature_WriteLock_0097f718;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar5) * 0x20 + 0x18 + lVar5) =
       uVar7;
  LOCK();
  *(int *)(&DAT_01160390 + lVar5) = *(int *)(&DAT_01160390 + lVar5) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  FUN_0054e510(this,&local_50);
  if (local_50 != (CFriends *)0x0) {
    CFriends::GetFriendName(local_50,exFriendDbId,exFriendName,nameLen);
    uVar4 = (undefined4)(in_stack_ffffffffffffff78 >> 0x20);
    if (local_50 == (CFriends *)0x0) {
      uVar7 = CONCAT44(uVar4,0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,uVar7);
      uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
      FUN_005b8e30(2);
    }
    FUN_005c5d70(local_50,exFriendDbId);
    in_stack_ffffffffffffff78 = CONCAT44(uVar4,exFriendDbId);
    CSocket::Send(*(CSocket **)(this + 0x2670),s_cddSdd_009d2b08,0xfb,3,in_stack_ffffffffffffff78,
                  exFriendName,0,0);
  }
  FUN_00479090(&DAT_0e4e7160,&local_60,exFriendDbId);
  if (local_60 != (undefined8 *)0x0) {
    FUN_0054e510(local_60,&local_40);
    puVar3 = local_40;
    if (local_40 != (undefined8 *)0x0) {
      uVar4 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      uVar9 = (undefined4)(in_stack_ffffffffffffff78 >> 0x20);
      FUN_005c5d70(puVar3,uVar4);
      lVar5 = *(longlong *)(this + 0x588);
      if (local_60 == (undefined8 *)0x0) {
        uVar7 = CONCAT44(uVar9,0x81);
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,uVar7);
        uVar9 = (undefined4)((ulonglong)uVar7 >> 0x20);
        FUN_005b8e30(2);
      }
      pCVar2 = (CSocket *)local_60[0x4ce];
      uVar4 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      in_stack_ffffffffffffff78 = CONCAT44(uVar9,uVar4);
      CSocket::Send(pCVar2,s_cddSdd_009d2b08,0xfb,3,in_stack_ffffffffffffff78,lVar5 + 200,0,0);
    }
    if (local_40 != (undefined8 *)0x0) {
      in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffffffffffff00;
      (**(code **)*local_40)
                (local_40,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_38,
                 in_stack_ffffffffffffff78);
    }
  }
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  uVar8 = *(ulonglong *)(this + 0x598);
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar5) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,uVar8);
    in_stack_ffffffffffffff78 = uVar8;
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
  if (local_60 != (undefined8 *)0x0) {
    in_stack_ffffffffffffff78 = in_stack_ffffffffffffff78 & 0xffffffffffffff00;
    (**(code **)*local_60)
              (local_60,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_58,
               in_stack_ffffffffffffff78);
    local_60 = (undefined8 *)0x0;
  }
  if (local_50 != (CFriends *)0x0) {
    (*(code *)**(undefined8 **)local_50)
              (local_50,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_48,
               in_stack_ffffffffffffff78 & 0xffffffffffffff00);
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

