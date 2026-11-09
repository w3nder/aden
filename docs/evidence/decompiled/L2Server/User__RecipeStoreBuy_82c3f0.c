// void User::RecipeStoreBuy(const unsigned char* packet) @ 0x82c3f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::RecipeStoreBuy(const unsigned char* packet) */

void __thiscall User::RecipeStoreBuy(User *this,undefined8 param_2,User *param_3)

{
  char cVar1;
  User *pUVar2;
  User *pUVar3;
  void *this_00;
  User *pUVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  User **ppUVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 in_stack_ffffffffffffff78;
  int local_78;
  int local_74 [3];
  User *local_68;
  undefined8 *local_60;
  User *local_58;
  undefined8 *local_50;
  User *local_48;
  User *local_40;
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  local_74[1] = -2;
  local_74[2] = -1;
  if ((DAT_0e6c7a08 & 1) == 0) {
    DAT_0e6c7a08 = DAT_0e6c7a08 | 1;
    _DAT_0e6c7a04 = FUN_00401500(u_void_User__RecipeStoreBuy_const_u_00a838e0);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar10 * 4);
  *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar6) * 8) =
       u_void_User__RecipeStoreBuy_const_u_00a838e0;
  local_78 = 0;
  local_74[0] = 0;
  ::Disassemble(param_2,&DAT_00981c10,&local_78,local_74);
  if (local_78 < 1) {
    if (local_78 < 0) {
      FUN_0064dc60(&DAT_06f90a90,3,u___S___d_PrivateStoreBuy_request_e_00a837a0,
                   s___User_cpp_00a7b420,CONCAT44(uVar5,0x3be5),local_78);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) == 6) {
    FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x3a9);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (*(int *)(*(longlong *)(this + 0x588) + 0x34c) == 5) {
    local_68 = this + 0x26a0;
    puVar8 = (undefined8 *)(*(undefined8 **)(this + 0x26a8))[1];
    cVar1 = *(char *)((longlong)puVar8 + 0x29);
    local_60 = *(undefined8 **)(this + 0x26a8);
    while (cVar1 == '\0') {
      if (*(int *)(puVar8 + 3) < local_78) {
        puVar7 = (undefined8 *)puVar8[2];
        puVar8 = local_60;
      }
      else {
        puVar7 = (undefined8 *)*puVar8;
      }
      local_60 = puVar8;
      puVar8 = puVar7;
      cVar1 = *(char *)((longlong)puVar7 + 0x29);
    }
    if ((local_60 == *(undefined8 **)(this + 0x26a8)) || (local_78 < *(int *)(local_60 + 3))) {
      local_50 = *(undefined8 **)(this + 0x26a8);
      local_58 = local_68;
      ppUVar9 = &local_58;
    }
    else {
      ppUVar9 = &local_68;
    }
    pUVar2 = *ppUVar9;
    local_48 = pUVar2;
    local_40 = ppUVar9[1];
    pUVar3 = *(User **)(this + 0x26a8);
    if ((pUVar2 == (User *)0x0) || (pUVar2 != local_68)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    pUVar4 = local_40;
    if (local_40 == pUVar3) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    else {
      if (pUVar2 == (User *)0x0) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (pUVar4 == *(User **)(pUVar2 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar8 = *(undefined8 **)(pUVar4 + 0x20);
      if (puVar8 == (undefined8 *)0x0) {
        uVar5 = (**(code **)(*(longlong *)this + 0x2c8))(this);
        FUN_0064dc60(&DAT_06f90a90,2,u_RecipeInfoData_is_null____d__00a83760,uVar5);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                                       0x4c158) * 4) + -1;
      }
      else if (local_74[0] == *(int *)(puVar8 + 1)) {
        this_00 = (void *)*puVar8;
        if (this_00 == (void *)0x0) {
          uVar5 = (**(code **)(*(longlong *)this + 0x2c8))(this);
          FUN_0064dc60(&DAT_06f90a90,2,u_RecipeInfo_is_null____d__00a83728,uVar5);
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                               0x4c158) * 4) + -1;
        }
        else {
          if (*(int *)((longlong)this_00 + 0x14) == 0) {
            iVar6 = *(int *)(this + 0x57c);
          }
          else {
            iVar6 = *(int *)(this + 0x580);
          }
          if (iVar6 < *(int *)((longlong)this_00 + 4)) {
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x1a9);
            FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x1a9);
          }
          else {
            CRecipeInfo::RecipeShopMake(this_00,this,param_3);
          }
          if (*(longlong *)(this + 0x26b0) == 0) {
            FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x15e);
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                                 0x4c158) * 4) + -1;
          }
          else {
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                                 0x4c158) * 4) + -1;
          }
        }
      }
      else {
        FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x57c);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                                       0x4c158) * 4) + -1;
      }
    }
  }
  else {
    FUN_00410920(*(undefined8 *)(param_3 + 0x2670),0x15d);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

