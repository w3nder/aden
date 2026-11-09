// void User::PrivateStoreListReq(int nBuyerId) @ 0x8309a0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x00830bcd) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::PrivateStoreListReq(int nBuyerId) */

void __thiscall User::PrivateStoreListReq(User *this,int nBuyerId)

{
  double dVar1;
  double dVar2;
  char cVar3;
  undefined8 *puVar4;
  int *piVar5;
  User *pUVar6;
  longlong *plVar7;
  longlong *plVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  User **ppUVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong lVar17;
  int iVar18;
  ulonglong in_stack_ffffffffffffdf48;
  undefined8 uVar19;
  int iVar20;
  int local_2088;
  undefined8 *local_2080;
  undefined4 local_2078;
  User *local_2070;
  undefined8 *local_2068;
  User *local_2060;
  undefined8 *local_2058;
  User *local_2050;
  User *local_2048;
  undefined8 local_2040;
  undefined1 local_2038 [8216];
  
  local_2040 = 0xfffffffffffffffe;
  if ((DAT_0e6c7a84 & 1) == 0) {
    DAT_0e6c7a84 = DAT_0e6c7a84 | 1;
    _DAT_0e6c7a80 = FUN_00401500(u_void_User__PrivateStoreListReq_i_00a840f0);
  }
  uVar16 = (ulonglong)_tls_index;
  lVar17 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar17 * 4);
  *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar9) * 8) =
       u_void_User__PrivateStoreListReq_i_00a840f0;
  iVar9 = 0;
  local_2088 = 0;
  if ((*(int *)(this + 0x57c) == 0) && (*(int *)(this + 0x580) == 0)) {
    *(int *)(&DAT_01579d70 + lVar17 * 4) = *(int *)(&DAT_01579d70 + lVar17 * 4) + -1;
    return;
  }
  FUN_00479090(&DAT_0e4471a0,&local_2080,nBuyerId);
  if (local_2080 != (undefined8 *)0x0) {
    if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) == 6) {
      FUN_00410920(local_2080[0x4ce],0x3a9);
      if (local_2080 != (undefined8 *)0x0) {
        (**(code **)*local_2080)
                  (local_2080,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2078,
                   in_stack_ffffffffffffdf48 & 0xffffffffffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) != 5) {
      FUN_00410920(local_2080[0x4ce],0x15d);
      if (local_2080 != (undefined8 *)0x0) {
        (**(code **)*local_2080)
                  (local_2080,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2078,
                   in_stack_ffffffffffffdf48 & 0xffffffffffffff00);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    if (*(longlong *)(this + 0x26b0) == 0) {
      FUN_00410920(local_2080[0x4ce],0x15e);
    }
    plVar15 = (longlong *)**(undefined8 **)(this + 0x26a8);
    iVar18 = iVar9;
    while (plVar15 != *(longlong **)(this + 0x26a8)) {
      if (plVar15 == *(longlong **)(this + 0x26a8)) {
        in_stack_ffffffffffffdf48 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar4 = (undefined8 *)plVar15[4];
      if (puVar4 == (undefined8 *)0x0) {
        uVar11 = (**(code **)(*(longlong *)this + 0x2c8))(this);
        FUN_0064dc60(&DAT_06f90a90,2,u_recipe_info_data_error____d__00a840a8,uVar11);
        if (local_2080 != (undefined8 *)0x0) {
          (**(code **)*local_2080)
                    (local_2080,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2078,
                     in_stack_ffffffffffffdf48 & 0xffffffffffffff00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)
                          ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                        0x4c158) * 4) =
             *(int *)(&DAT_01579d70 +
                     (longlong)
                     *(int *)(*(longlong *)
                               ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                             0x4c158) * 4) + -1;
        return;
      }
      piVar5 = (int *)*puVar4;
      if (piVar5 == (int *)0x0) {
        uVar11 = (**(code **)(*(longlong *)this + 0x2c8))(this);
        FUN_0064dc60(&DAT_06f90a90,2,u_recipe_info_error____d__00a84078,uVar11);
        if (local_2080 != (undefined8 *)0x0) {
          (**(code **)*local_2080)
                    (local_2080,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2078,
                     in_stack_ffffffffffffdf48 & 0xffffffffffffff00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)
                          ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                        0x4c158) * 4) =
             *(int *)(&DAT_01579d70 +
                     (longlong)
                     *(int *)(*(longlong *)
                               ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                             0x4c158) * 4) + -1;
        return;
      }
      local_2070 = this + 0x2688;
      local_2068 = *(undefined8 **)(this + 0x2690);
      if (*(char *)((longlong)local_2068[1] + 0x29) == '\0') {
        puVar12 = (undefined8 *)local_2068[1];
        do {
          if (*(int *)(puVar12 + 3) < *piVar5) {
            puVar13 = (undefined8 *)puVar12[2];
          }
          else {
            puVar13 = (undefined8 *)*puVar12;
            local_2068 = puVar12;
          }
          puVar12 = puVar13;
        } while (*(char *)((longlong)puVar13 + 0x29) == '\0');
      }
      if ((local_2068 == *(undefined8 **)(this + 0x2690)) || (*piVar5 < *(int *)(local_2068 + 3))) {
        local_2058 = *(undefined8 **)(this + 0x2690);
        local_2060 = local_2070;
        ppUVar14 = &local_2060;
      }
      else {
        ppUVar14 = &local_2070;
      }
      local_2050 = *ppUVar14;
      local_2048 = ppUVar14[1];
      pUVar6 = *(User **)(this + 0x2690);
      if ((local_2050 == (User *)0x0) || (local_2050 != local_2070)) {
        in_stack_ffffffffffffdf48 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if (local_2048 != pUVar6) {
        iVar20 = *(int *)(puVar4 + 1);
        in_stack_ffffffffffffdf48 = in_stack_ffffffffffffdf48 & 0xffffffff00000000;
        iVar10 = ::Assemble();
        if (iVar10 < 1) {
          in_stack_ffffffffffffdf48 = CONCAT44((int)(in_stack_ffffffffffffdf48 >> 0x20),0x3b66);
          FUN_0064dc60();
        }
        else {
          iVar18 = iVar18 + iVar10;
          local_2088 = local_2088 + 1;
          iVar10 = iVar20;
        }
        iVar9 = iVar9 + 1;
        if (200 < iVar9) {
          in_stack_ffffffffffffdf48 = CONCAT44((int)(in_stack_ffffffffffffdf48 >> 0x20),0x3b6c);
          FUN_0064dc60(&DAT_06f90a90,2,u_depth>200_at_file__s___line__d__009b4ef0,
                       u___User_cpp_00a7b5c8,in_stack_ffffffffffffdf48,iVar10);
          break;
        }
      }
      if (*(char *)((longlong)plVar15 + 0x29) == '\0') {
        plVar7 = (longlong *)plVar15[2];
        if (*(char *)((longlong)plVar7 + 0x29) == '\0') {
          cVar3 = *(char *)(*plVar7 + 0x29);
          plVar15 = plVar7;
          plVar7 = (longlong *)*plVar7;
          while (cVar3 == '\0') {
            cVar3 = *(char *)(*plVar7 + 0x29);
            plVar15 = plVar7;
            plVar7 = (longlong *)*plVar7;
          }
        }
        else {
          cVar3 = *(char *)(plVar15[1] + 0x29);
          plVar8 = (longlong *)plVar15[1];
          plVar7 = plVar15;
          while ((plVar15 = plVar8, cVar3 == '\0' && (plVar7 == (longlong *)plVar15[2]))) {
            cVar3 = *(char *)(plVar15[1] + 0x29);
            plVar8 = (longlong *)plVar15[1];
            plVar7 = plVar15;
          }
        }
      }
      else {
        in_stack_ffffffffffffdf48 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
    }
    uVar11 = (undefined4)(in_stack_ffffffffffffdf48 >> 0x20);
    dVar1 = *(double *)(*(longlong *)(this + 0x588) + 400);
    dVar2 = *(double *)(*(longlong *)(this + 0x588) + 0x4c8);
    if (local_2080 == (undefined8 *)0x0) {
      uVar19 = CONCAT44(uVar11,0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,uVar19);
      uVar11 = (undefined4)((ulonglong)uVar19 >> 0x20);
      FUN_005b8e30(2);
    }
    iVar9 = CInventory::GetAdenaAmount(local_2080 + 0xb4);
    if (local_2080 == (undefined8 *)0x0) {
      uVar19 = CONCAT44(uVar11,0x81);
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                   s_d__work_l2server_ThreadSafeLibra_00977160,uVar19);
      uVar11 = (undefined4)((ulonglong)uVar19 >> 0x20);
      FUN_005b8e30(2);
    }
    in_stack_ffffffffffffdf48 = CONCAT44(uVar11,(int)dVar1);
    CSocket::Send((CSocket *)local_2080[0x4ce],s_cdddddb_009bbcf8,0xd9,*(undefined4 *)(this + 0x24),
                  in_stack_ffffffffffffdf48,(int)dVar2,iVar9,local_2088,iVar18,local_2038);
    uVar16 = (ulonglong)_tls_index;
  }
  if (local_2080 != (undefined8 *)0x0) {
    (**(code **)*local_2080)
              (local_2080,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2078,
               in_stack_ffffffffffffdf48 & 0xffffffffffffff00);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) *
               4) + -1;
  return;
}

