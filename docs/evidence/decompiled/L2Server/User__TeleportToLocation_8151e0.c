// bool User::TeleportToLocation(int x, int y, int z) @ 0x8151e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::TeleportToLocation(int x, int y, int z) */

bool __thiscall User::TeleportToLocation(User *this,int x,int y,int z)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  CFishingController *this_00;
  longlong lVar9;
  char cVar10;
  undefined1 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  longlong *plVar14;
  CSummon *pCVar15;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  int local_res20;
  int in_stack_00000028;
  undefined8 in_stack_ffffffffffffff00;
  undefined8 uVar20;
  undefined8 *local_98;
  double local_90;
  double local_88;
  
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
  if ((DAT_0e6c77ec & 1) == 0) {
    DAT_0e6c77ec = DAT_0e6c77ec | 1;
    _DAT_0e6c77e8 = FUN_00401500(u_bool_User__TeleportToLocation_in_00a80fe0);
  }
  uVar19 = (ulonglong)_tls_index;
  lVar16 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar16 * 4);
  *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar4) * 8) =
       u_bool_User__TeleportToLocation_in_00a80fe0;
  local_res20 = z;
  if ((((*(int *)(*(longlong *)(this + 0x588) + 0x344) != 2) ||
       (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0)) &&
      (cVar10 = (**(code **)(*(longlong *)this + 0x700))(this), cVar10 == '\0')) &&
     (this[0x2bb8] == (User)0x0)) {
    lVar16 = DAT_198e7b78;
    if (DAT_198e7b78 == 0) {
      FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                   s_d__work_l2server_world_h_0097e680,0x7d);
      lVar16 = 0;
    }
    local_res20 = FUN_005cc860(lVar16,x,y,z);
  }
  lVar16 = DAT_198e7b78;
  if (DAT_198e7b78 == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                 s_d__work_l2server_world_h_0097e680,0x7d);
    lVar16 = 0;
  }
  uVar18 = y + 0x40000 >> 0xf;
  uVar17 = x + 0x50000 >> 0xf;
  if (((uVar17 < 0x14) && (uVar18 < 0x10)) &&
     (*(longlong *)
       (lVar16 + 0x4c0 + ((longlong)(int)(uVar17 + 10) * 0x10 + (longlong)(int)(uVar18 + 10)) * 8)
      != 0)) {
    if (*(int *)(*(longlong *)(this + 0x588) + 0x1a8) == 2) {
      iVar4 = *(int *)(*(longlong *)(this + 0x588) + 0x34c);
      if ((iVar4 == 1) || (iVar4 == 2)) {
        QuitPrivateStore(this);
      }
      else if ((iVar4 == 3) || (iVar4 == 4)) {
        QuitPrivateStoreBuy(this);
      }
      else if ((iVar4 == 5) || (iVar4 == 6)) {
        QuitRecipeStore(this);
      }
    }
    FUN_004e4cb0(this);
    (**(code **)(*(longlong *)this + 0x628))(this);
    this_00 = *(CFishingController **)(this + 0x1a48);
    if ((this_00 != (CFishingController *)0x0) && (*(int *)(this_00 + 0xa88) != 0)) {
      CFishingController::SetNoEndingAction(this_00);
      CFishingController::EndFishing(*(CFishingController **)(this + 0x1a48));
    }
    lVar16 = *(longlong *)(this + 0x588);
    dVar1 = *(double *)(lVar16 + 8);
    dVar2 = *(double *)(lVar16 + 0x10);
    dVar3 = *(double *)(lVar16 + 0x18);
    if (in_stack_00000028 == 0) {
      uVar13 = 0;
      CSocket::Send(*(CSocket **)(this + 0x2670),s_cddddd_0099436c,0x28,*(undefined4 *)(this + 0x24)
                    ,x,y,local_res20,0);
    }
    else {
      uVar20 = CONCAT44(uVar13,1);
      CSocket::Send(*(CSocket **)(this + 0x2670),s_cddddd_0099436c,0x28,*(undefined4 *)(this + 0x24)
                    ,x,y,local_res20,uVar20);
      uVar13 = (undefined4)((ulonglong)uVar20 >> 0x20);
    }
    lVar16 = *(longlong *)(this + 0x588);
    uVar5 = *(undefined4 *)(lVar16 + 0xbc);
    uVar6 = *(undefined4 *)(lVar16 + 0xc4);
    uVar7 = *(undefined4 *)(lVar16 + 0xc0);
    uVar8 = *(undefined4 *)(lVar16 + 0x444);
    uVar12 = (**(code **)(*(longlong *)this + 0x778))(this);
    uVar17 = (**(code **)(*(longlong *)this + 0x2c8))();
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a2db20,0x32b,uVar17,uVar12,
                 (int)dVar1,CONCAT44(uVar13,(int)dVar2),(int)dVar3,uVar5,uVar6,uVar7,uVar8,x,y,
                 local_res20,lVar16 + 200,this + 0x27fc);
    plVar14 = (longlong *)FindObjectSP(*(longlong *)(this + 0x588) + 0x1b0,&local_98);
    lVar16 = *plVar14;
    if (local_98 != (undefined8 *)0x0) {
      uVar17 = uVar17 & 0xffffff00;
      (**(code **)*local_98)
                (local_98,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                 (ulonglong)local_90 & 0xffffffff,uVar17);
    }
    if (lVar16 != 0) {
      plVar14 = (longlong *)FindObjectSP(*(longlong *)(this + 0x588) + 0x1b0,&local_98);
      if (*plVar14 == 0) {
        uVar17 = 0;
        FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                     s_d__work_l2server_ThreadSafeLibra_00977160,0x81);
        FUN_005b8e30(2);
      }
      plVar14 = (longlong *)(**(code **)(*(longlong *)*plVar14 + 0x50))();
      if (local_98 != (undefined8 *)0x0) {
        (**(code **)*local_98)
                  (local_98,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,
                   (ulonglong)local_90 & 0xffffffff,uVar17 & 0xffffff00);
        local_98 = (undefined8 *)0x0;
      }
      lVar16 = DAT_198e7b78;
      if (DAT_198e7b78 == 0) {
        FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                     s_d__work_l2server_world_h_0097e680,0x7d);
        lVar16 = 0;
      }
      lVar9 = *plVar14;
      uVar13 = FUN_005cc860(lVar16,x,y,local_res20);
      (**(code **)(lVar9 + 0x5a0))(plVar14,x,y,uVar13,0);
    }
    *(undefined4 *)(this + 0xc94) = 0xc3;
    pCVar15 = GetSummonOrPet(this);
    if (pCVar15 != (CSummon *)0x0) {
      NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_00979998,0x38,*(undefined4 *)(pCVar15 + 0x24),
                      5);
    }
    local_98 = (undefined8 *)(double)x;
    local_90 = (double)y;
    local_88 = (double)local_res20;
    uVar11 = CWorld::LeaveWorld(*(CWorld **)(this + 0x18),this,&local_98);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x4c158) * 4) =
         *(int *)(&DAT_01579d70 +
                 (longlong)
                 *(int *)(*(longlong *)
                           ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                         0x4c158) * 4) + -1;
  }
  else {
    FUN_0064db10(&DAT_06f90a90,2,s_Try_to_teleport_to_the_invalid_P_00a2a2e8,s___User_cpp_00a7b420,
                 0xe16);
    this[0xbea] = (User)0x0;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                           0x4c158) * 4) + -1;
    uVar11 = 0;
  }
  return (bool)uVar11;
}

