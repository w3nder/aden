// void User::SendRecipeStoreManageList() @ 0x82b870 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0082b9cb) */
/* WARNING: Removing unreachable block (ram,0x0082bbba) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendRecipeStoreManageList() */

void __thiscall User::SendRecipeStoreManageList(User *this)

{
  User *pUVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  int *piVar5;
  User *pUVar6;
  bool bVar7;
  longlong *plVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  User **ppUVar12;
  longlong lVar13;
  longlong *plVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  ulonglong in_stack_ffffffffffffbf38;
  undefined8 uVar18;
  undefined4 uVar19;
  int local_4084;
  int local_4080;
  int local_407c;
  int local_4078;
  User *local_4070;
  User *local_4068;
  User *local_4060;
  undefined8 *local_4058;
  User *local_4050;
  undefined8 *local_4048;
  undefined8 local_4040;
  undefined1 local_4038;
  undefined1 local_4037 [8191];
  undefined1 local_2038;
  undefined1 local_2037 [8215];
  
  local_4040 = 0xfffffffffffffffe;
  if ((DAT_0e6c79f8 & 1) == 0) {
    DAT_0e6c79f8 = DAT_0e6c79f8 | 1;
    _DAT_0e6c79f4 = FUN_00401500(u_void_User__SendRecipeStoreManage_00a836b0);
  }
  lVar13 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar16 = *(int *)(&DAT_01579d70 + lVar13 * 4);
  *(int *)(&DAT_01579d70 + lVar13 * 4) = iVar16 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar13 * 1000 + (longlong)iVar16) * 8) =
       u_void_User__SendRecipeStoreManage_00a836b0;
  iVar17 = 0;
  local_2038 = 0;
  FUN_00912310(local_2037,0,0x1fff);
  iVar15 = 0;
  local_407c = 0;
  local_4038 = 0;
  FUN_00912310(local_4037,0,0x1fff);
  local_4084 = 0;
  bVar7 = true;
  local_4078 = 0;
  iVar16 = 0;
  local_4080 = 0;
  pUVar1 = this + 0x2688;
  plVar14 = (longlong *)**(undefined8 **)(this + 0x2690);
  while (plVar14 != *(longlong **)(this + 0x2690)) {
    if (plVar14 == *(longlong **)(this + 0x2690)) {
      in_stack_ffffffffffffbf38 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    uVar19 = (undefined4)(in_stack_ffffffffffffbf38 >> 0x20);
    if (plVar14[4] == 0) {
      if (plVar14 == *(longlong **)(this + 0x2690)) {
        uVar19 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      FUN_0064dc60(&DAT_06f90a90,2,u_NULL_recipe_info____d__00a83678,(int)plVar14[3]);
      bVar7 = false;
      local_4084 = 0;
      goto LAB_0082bded;
    }
    if (*(int *)(plVar14[4] + 0x14) == *(int *)(*(longlong *)(this + 0x588) + 0x358)) {
      in_stack_ffffffffffffbf38 = in_stack_ffffffffffffbf38 & 0xffffffff00000000;
      iVar9 = ::Assemble();
      if (iVar9 < 1) {
        in_stack_ffffffffffffbf38 = CONCAT44((int)(in_stack_ffffffffffffbf38 >> 0x20),0x39bc);
        FUN_0064dc60();
      }
      else {
        iVar15 = iVar15 + iVar9;
        local_4078 = local_4078 + 1;
        local_407c = iVar15;
      }
      iVar17 = iVar17 + 1;
      if (200 < iVar17) {
        in_stack_ffffffffffffbf38 = CONCAT44((int)(in_stack_ffffffffffffbf38 >> 0x20),0x39c2);
        FUN_0064dc60(&DAT_06f90a90,2,u_depth>200_at_file__s___line__d__009b4ef0,
                     u___User_cpp_00a7b5c8,in_stack_ffffffffffffbf38);
        break;
      }
    }
    if (*(char *)((longlong)plVar14 + 0x29) == '\0') {
      plVar3 = (longlong *)plVar14[2];
      if (*(char *)((longlong)plVar3 + 0x29) == '\0') {
        cVar2 = *(char *)(*plVar3 + 0x29);
        plVar14 = plVar3;
        plVar3 = (longlong *)*plVar3;
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*plVar3 + 0x29);
          plVar14 = plVar3;
          plVar3 = (longlong *)*plVar3;
        }
      }
      else {
        cVar2 = *(char *)(plVar14[1] + 0x29);
        plVar8 = (longlong *)plVar14[1];
        plVar3 = plVar14;
        while ((plVar14 = plVar8, cVar2 == '\0' && (plVar3 == (longlong *)plVar14[2]))) {
          cVar2 = *(char *)(plVar14[1] + 0x29);
          plVar8 = (longlong *)plVar14[1];
          plVar3 = plVar14;
        }
      }
    }
    else {
      in_stack_ffffffffffffbf38 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  plVar14 = (longlong *)**(undefined8 **)(this + 0x26a8);
  do {
    uVar19 = (undefined4)(in_stack_ffffffffffffbf38 >> 0x20);
    iVar15 = local_407c;
    if (plVar14 == *(longlong **)(this + 0x26a8)) {
      iVar16 = local_4080;
LAB_0082bded:
      lVar13 = *(longlong *)(this + 0x588);
      if (bVar7) {
        CSocket::Send(*(CSocket **)(this + 0x2670),s_cddddbdb_00a83248,0xd8,
                      *(undefined4 *)(lVar13 + 0x358),
                      CONCAT44(uVar19,(int)*(double *)(lVar13 + 400)),
                      (int)*(double *)(lVar13 + 0x4c8),local_4078,iVar15,&local_2038,iVar16,
                      local_4084,&local_4038);
        local_4070 = (User *)&PTR_LAB_00a7b5e8;
        local_4068 = (User *)CONCAT44(local_4068._4_4_,6);
        AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                      ASYNCHRONOUS_SERIALIZE_IMPL1,&local_4070);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)
                        ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158)
              * 4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)
                                       ((longlong)ThreadLocalStoragePointer +
                                       (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
      return;
    }
    if (plVar14 == *(longlong **)(this + 0x26a8)) {
      in_stack_ffffffffffffbf38 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar4 = (undefined8 *)plVar14[4];
    piVar5 = (int *)*puVar4;
    if (piVar5[5] == *(int *)(*(longlong *)(this + 0x588) + 0x358)) {
      local_4058 = *(undefined8 **)(this + 0x2690);
      if (*(char *)((longlong)local_4058[1] + 0x29) == '\0') {
        puVar10 = (undefined8 *)local_4058[1];
        do {
          if (*(int *)(puVar10 + 3) < *piVar5) {
            puVar11 = (undefined8 *)puVar10[2];
          }
          else {
            puVar11 = (undefined8 *)*puVar10;
            local_4058 = puVar10;
          }
          puVar10 = puVar11;
        } while (*(char *)((longlong)puVar11 + 0x29) == '\0');
      }
      local_4060 = pUVar1;
      if ((local_4058 == *(undefined8 **)(this + 0x2690)) || (*piVar5 < *(int *)(local_4058 + 3))) {
        local_4048 = *(undefined8 **)(this + 0x2690);
        local_4050 = pUVar1;
        ppUVar12 = &local_4050;
      }
      else {
        ppUVar12 = &local_4060;
      }
      local_4070 = *ppUVar12;
      local_4068 = ppUVar12[1];
      pUVar6 = *(User **)(this + 0x2690);
      if ((local_4070 == (User *)0x0) || (local_4070 != pUVar1)) {
        in_stack_ffffffffffffbf38 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if (local_4068 != pUVar6) {
        iVar16 = *(int *)(puVar4 + 1);
        in_stack_ffffffffffffbf38 = CONCAT44((int)(in_stack_ffffffffffffbf38 >> 0x20),1);
        iVar9 = ::Assemble();
        if (iVar9 < 1) {
          in_stack_ffffffffffffbf38 = CONCAT44((int)(in_stack_ffffffffffffbf38 >> 0x20),0x39ec);
          FUN_0064dc60();
        }
        else {
          local_4084 = local_4084 + iVar9;
          local_4080 = local_4080 + 1;
          iVar9 = iVar16;
        }
        iVar17 = iVar17 + 1;
        if (200 < iVar17) {
          uVar18 = CONCAT44((int)(in_stack_ffffffffffffbf38 >> 0x20),0x39f2);
          FUN_0064dc60(&DAT_06f90a90,2,u_depth>200_at_file__s___line__d__009b4ef0,
                       u___User_cpp_00a7b5c8,uVar18,iVar9);
          uVar19 = (undefined4)((ulonglong)uVar18 >> 0x20);
          iVar16 = local_4080;
          goto LAB_0082bded;
        }
      }
    }
    if (*(char *)((longlong)plVar14 + 0x29) == '\0') {
      plVar3 = (longlong *)plVar14[2];
      if (*(char *)((longlong)plVar3 + 0x29) == '\0') {
        cVar2 = *(char *)(*plVar3 + 0x29);
        plVar14 = plVar3;
        plVar3 = (longlong *)*plVar3;
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*plVar3 + 0x29);
          plVar14 = plVar3;
          plVar3 = (longlong *)*plVar3;
        }
      }
      else {
        cVar2 = *(char *)(plVar14[1] + 0x29);
        plVar8 = (longlong *)plVar14[1];
        plVar3 = plVar14;
        while ((plVar14 = plVar8, cVar2 == '\0' && (plVar3 == (longlong *)plVar14[2]))) {
          cVar2 = *(char *)(plVar14[1] + 0x29);
          plVar8 = (longlong *)plVar14[1];
          plVar3 = plVar14;
        }
      }
    }
    else {
      in_stack_ffffffffffffbf38 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
  } while( true );
}

