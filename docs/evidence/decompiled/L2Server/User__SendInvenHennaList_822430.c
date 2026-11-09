// void User::SendInvenHennaList() @ 0x822430 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendInvenHennaList() */

void __thiscall User::SendInvenHennaList(User *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  byte bVar4;
  int iVar5;
  CHenna *pCVar6;
  longlong lVar7;
  longlong lVar8;
  User *this_00;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong in_stack_ffffffffffffdf78;
  undefined8 uVar12;
  undefined4 uVar14;
  ulonglong uVar13;
  uint uVar15;
  undefined8 in_stack_ffffffffffffdf90;
  undefined4 uVar16;
  undefined8 *local_2068;
  undefined4 local_2060;
  int local_2058;
  int local_2054;
  User *local_2050;
  undefined4 local_2048;
  undefined8 local_2040;
  undefined1 local_2038 [8208];
  
  local_2040 = 0xfffffffffffffffe;
  if ((DAT_0e6c7918 & 1) == 0) {
    DAT_0e6c7918 = DAT_0e6c7918 | 1;
    _DAT_0e6c7914 = FUN_00401500(u_void_User__SendInvenHennaList___00a82850);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar9) * 8) =
       u_void_User__SendInvenHennaList___00a82850;
  local_2058 = 0;
  uVar10 = 0;
  local_2054 = 0;
  FUN_00912310(local_2038,0,0x2000);
  local_2048 = *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0);
  this_00 = this + 0x5a0;
  lVar7 = lVar7 * 0x4e208;
  local_2050 = this_00;
  if (9999 < *(int *)(&DAT_01160390 + lVar7)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + lVar7) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 8 + lVar7) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x10 + lVar7) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x18 + lVar7) =
       0x3d50;
  LOCK();
  *(int *)(&DAT_01160390 + lVar7) = *(int *)(&DAT_01160390 + lVar7) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)(this + 0x5a8),false);
  lVar7 = FUN_00611970(this_00);
  iVar9 = 0;
  if (lVar7 != 0) {
    do {
      FUN_004745f0(&DAT_0e412130,&local_2068,*(undefined4 *)(lVar7 + 0x28));
      puVar3 = local_2068;
      if (local_2068 == (undefined8 *)0x0) {
        in_stack_ffffffffffffdf78 = CONCAT44((int)(in_stack_ffffffffffffdf78 >> 0x20),0x3d5a);
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__FindObject_Failed_00a4c088,u___User_cpp_00a7b5c8,
                     in_stack_ffffffffffffdf78);
        lVar7 = FUN_0078de50(lVar7);
        if (local_2068 != (undefined8 *)0x0) {
          in_stack_ffffffffffffdf78 = in_stack_ffffffffffffdf78 & 0xffffffffffffff00;
          (**(code **)*local_2068)
                    (local_2068,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2060,
                     in_stack_ffffffffffffdf78);
          local_2068 = (undefined8 *)0x0;
        }
      }
      else if (*(int *)(local_2068[7] + 0x10) == 9) {
        lVar8 = (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158)
                * 0x4e208;
        if (9999 < *(int *)(&DAT_01160390 + lVar8)) {
          FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
        }
        uVar14 = (undefined4)(in_stack_ffffffffffffdf78 >> 0x20);
        *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) =
             0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) = 0;
        *(wchar_t **)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) =
             u___User_cpp_00a7b5c8;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8) = 0x3d64;
        LOCK();
        *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + 1;
        UNLOCK();
        FUN_00627d10(puVar3[8],0,0);
        if (local_2068 == (undefined8 *)0x0) {
          uVar12 = CONCAT44(uVar14,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,uVar12);
          uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
          FUN_005b8e30(2);
        }
        pCVar6 = (CHenna *)CHennaDB::find(&DAT_0159a350,*(undefined4 *)(local_2068[7] + 0x100));
        uVar16 = (undefined4)((ulonglong)in_stack_ffffffffffffdf90 >> 0x20);
        if (pCVar6 == (CHenna *)0x0) {
          if (local_2068 == (undefined8 *)0x0) {
            uVar12 = CONCAT44(uVar14,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar12);
            uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
            FUN_005b8e30(2);
          }
          puVar3 = local_2068;
          FUN_00628010(local_2068[8],0,0);
          uVar12 = puVar3[8];
          lVar8 = (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158
                          ) * 0x4e208;
          if (*(int *)(&DAT_01160390 + lVar8) == 0) {
            FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                         u_Item_ReadUnlock_009b3aa8,uVar12);
            uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
          }
          LOCK();
          *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + -1;
          UNLOCK();
          *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8)
               = 0;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) = 0;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) = 0;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8) = 0;
          if (local_2068 == (undefined8 *)0x0) {
            uVar12 = CONCAT44(uVar14,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar12);
            uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
            FUN_005b8e30(2);
          }
          in_stack_ffffffffffffdf78 = CONCAT44(uVar14,0x3d6a);
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Cannot_find_henna__clas_00a82800,
                       u___User_cpp_00a7b5c8,in_stack_ffffffffffffdf78,
                       *(undefined4 *)(local_2068[6] + 0x70));
          lVar7 = FUN_0078de50(lVar7);
          if (local_2068 != (undefined8 *)0x0) {
            in_stack_ffffffffffffdf78 = in_stack_ffffffffffffdf78 & 0xffffffffffffff00;
            (**(code **)*local_2068)
                      (local_2068,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2060,
                       in_stack_ffffffffffffdf78);
            local_2068 = (undefined8 *)0x0;
          }
        }
        else {
          uVar1 = *(undefined4 *)(pCVar6 + 8);
          if (local_2068 == (undefined8 *)0x0) {
            uVar12 = CONCAT44(uVar14,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar12);
            uVar14 = (undefined4)((ulonglong)uVar12 >> 0x20);
            FUN_005b8e30(2);
          }
          uVar2 = *(undefined4 *)(local_2068[6] + 0x70);
          iVar9 = *(int *)(local_2068[6] + 0x68);
          uVar15 = *(uint *)(pCVar6 + 0x254);
          bVar4 = CHenna::CanUse(pCVar6,local_2048);
          in_stack_ffffffffffffdf90 = CONCAT44(uVar16,(uint)bVar4);
          in_stack_ffffffffffffdf78 = CONCAT44(uVar14,uVar2);
          iVar5 = ::Assemble(local_2038 + uVar10,0x2000 - uVar10,s_ddddd_00981e38,uVar1,
                             in_stack_ffffffffffffdf78,iVar9,uVar15,in_stack_ffffffffffffdf90);
          if (local_2068 == (undefined8 *)0x0) {
            in_stack_ffffffffffffdf78 = CONCAT44((int)(in_stack_ffffffffffffdf78 >> 0x20),0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffdf78);
            FUN_005b8e30(2);
          }
          puVar3 = local_2068;
          FUN_00628010(local_2068[8],0,0);
          uVar13 = puVar3[8];
          lVar8 = (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158
                          ) * 0x4e208;
          if (*(int *)(&DAT_01160390 + lVar8) == 0) {
            FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                         u_Item_ReadUnlock_009b3aa8,uVar13);
            in_stack_ffffffffffffdf78 = uVar13;
          }
          LOCK();
          *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + -1;
          UNLOCK();
          *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8)
               = 0;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) = 0;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) = 0;
          *(undefined8 *)
           (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8) = 0;
          if (iVar5 < 1) {
            in_stack_ffffffffffffdf78 = CONCAT44((int)(in_stack_ffffffffffffdf78 >> 0x20),0x3d8c);
            uVar15 = uVar10;
            FUN_0064dc60(&DAT_06f90a90,2,u_Assembe_Error_at_file__s___line__00a4c0f0,
                         u___User_cpp_00a7b5c8,in_stack_ffffffffffffdf78,iVar5,uVar10);
          }
          else {
            uVar10 = uVar10 + iVar5;
            local_2058 = local_2058 + 1;
            iVar5 = iVar9;
          }
          iVar9 = local_2058;
          lVar7 = FUN_0078de50(lVar7);
          local_2054 = local_2054 + 1;
          if (200 < local_2054) {
            uVar13 = CONCAT44((int)(in_stack_ffffffffffffdf78 >> 0x20),0x3d93);
            FUN_0064dc60(&DAT_06f90a90,2,u_depth>200_at_file__s___line__d__009b4ef0,
                         u___User_cpp_00a7b5c8,uVar13,iVar5,uVar15);
            if (local_2068 == (undefined8 *)0x0) {
              this_00 = local_2050;
            }
            else {
              (**(code **)*local_2068)
                        (local_2068,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2060,
                         uVar13 & 0xffffffffffffff00);
              this_00 = local_2050;
            }
            goto LAB_00822bff;
          }
          if (local_2068 != (undefined8 *)0x0) {
            in_stack_ffffffffffffdf78 = in_stack_ffffffffffffdf78 & 0xffffffffffffff00;
            (**(code **)*local_2068)
                      (local_2068,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2060,
                       in_stack_ffffffffffffdf78);
            local_2068 = (undefined8 *)0x0;
          }
        }
      }
      else {
        lVar7 = FUN_0078de50(lVar7);
        if (local_2068 != (undefined8 *)0x0) {
          in_stack_ffffffffffffdf78 = in_stack_ffffffffffffdf78 & 0xffffffffffffff00;
          (**(code **)*local_2068)
                    (local_2068,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2060,
                     in_stack_ffffffffffffdf78);
          local_2068 = (undefined8 *)0x0;
        }
      }
    } while (lVar7 != 0);
    this_00 = local_2050;
    iVar9 = local_2058;
  }
LAB_00822bff:
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar7) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Inventory_ReadUnlock_009b0228,*(undefined8 *)(this_00 + 8));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar7) = *(int *)(&DAT_01160390 + lVar7) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + lVar7) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 8 + lVar7) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x10 + lVar7) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x18 + lVar7) =
       0;
  CSharedRWLock::Done(*(void **)(this_00 + 8));
  iVar5 = CInventory::GetAdenaAmount(this_00);
  if (uVar10 == 0) {
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00985390,0xe2,iVar5,
                  (int)*(char *)(*(longlong *)(this + 0x588) + 0x440),iVar9);
  }
  else {
    CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddb_009bce68,0xe2,iVar5,
                  (int)*(char *)(*(longlong *)(this + 0x588) + 0x440),iVar9,(int)(short)uVar10,
                  local_2038);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
               4) + -1;
  return;
}

