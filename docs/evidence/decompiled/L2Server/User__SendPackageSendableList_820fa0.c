// void User::SendPackageSendableList(int nTargetUserDBID) @ 0x820fa0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendPackageSendableList(int nTargetUserDBID) */

void __thiscall User::SendPackageSendableList(User *this,int nTargetUserDBID)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  longlong lVar6;
  undefined2 uVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  ulonglong in_stack_ffffffffffffdf28;
  undefined8 uVar15;
  undefined8 in_stack_ffffffffffffdf40;
  longlong *local_2088;
  undefined4 local_2080;
  undefined8 *local_2070;
  undefined4 local_2068;
  undefined8 local_2060;
  undefined1 local_2058 [8232];
  
  local_2060 = 0xfffffffffffffffe;
  if ((DAT_0e6c78f0 & 1) == 0) {
    DAT_0e6c78f0 = DAT_0e6c78f0 | 1;
    _DAT_0e6c78ec = FUN_00401500(u_void_User__SendPackageSendableLi_00a82500);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar14 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar14 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar14) * 8) =
       u_void_User__SendPackageSendableLi_00a82500;
  iVar14 = 0;
  uVar13 = 0;
  local_2088 = (longlong *)0x0;
  local_2080 = 0;
  lVar8 = lVar8 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar8)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8) =
       0x326c;
  LOCK();
  *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)(this + 0x5a8),false);
  lVar8 = FUN_00611970(this + 0x5a0);
  if (lVar8 != 0) {
    plVar9 = local_2088;
    uVar11 = local_2080;
    do {
      local_2088 = (longlong *)FUN_004745f0(&DAT_0e412130,&local_2070,*(undefined4 *)(lVar8 + 0x28))
      ;
      local_2080 = (undefined4)local_2088[1];
      local_2088 = (longlong *)*local_2088;
      if (plVar9 != (longlong *)0x0) {
        in_stack_ffffffffffffdf28 = in_stack_ffffffffffffdf28 & 0xffffffffffffff00;
        (**(code **)*plVar9)
                  (plVar9,s_d__work_l2server_ThreadSafeLibra_00977160,0x56,uVar11,
                   in_stack_ffffffffffffdf28);
      }
      if (local_2088 != (longlong *)0x0) {
        (**(code **)(*local_2088 + 8))
                  (local_2088,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7,local_2080);
      }
      if (local_2070 != (undefined8 *)0x0) {
        in_stack_ffffffffffffdf28 = in_stack_ffffffffffffdf28 & 0xffffffffffffff00;
        (**(code **)*local_2070)
                  (local_2070,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2068,
                   in_stack_ffffffffffffdf28);
        local_2070 = (undefined8 *)0x0;
      }
      if ((local_2088 == (longlong *)0x0) ||
         (cVar1 = (**(code **)(*local_2088 + 0x30))(local_2088), cVar1 == '\0')) {
        uVar12 = *(ulonglong *)(this + 0x5a8);
        uVar10 = (ulonglong)_tls_index;
        lVar8 = (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                * 0x4e208;
        if (*(int *)(&DAT_01160390 + lVar8) == 0) {
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                       u_Inventory_ReadUnlock_009b0228,uVar12);
          in_stack_ffffffffffffdf28 = uVar12;
        }
        LOCK();
        *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + -1;
        UNLOCK();
        *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) =
             0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) = 0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) = 0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8) = 0;
        CSharedRWLock::Done(*(void **)(this + 0x5a8));
        if (local_2088 != (longlong *)0x0) {
          (**(code **)*local_2088)
                    (local_2088,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2080,
                     in_stack_ffffffffffffdf28 & 0xffffffffffffff00);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      puVar4 = &DAT_00a7b220;
      do {
        if ((*puVar4 & *(uint *)(lVar8 + 0x78)) != 0) break;
        puVar4 = puVar4 + 1;
      } while ((longlong)puVar4 < 0xa7b268);
      (**(code **)(*local_2088 + 0xb8))(local_2088);
      cVar1 = (**(code **)(*local_2088 + 0x148))();
      if ((((cVar1 != '\0') || (cVar1 = (**(code **)(*local_2088 + 0x138))(), cVar1 != '\0')) ||
          (cVar1 = (**(code **)(*local_2088 + 0x140))(), cVar1 != '\0')) ||
         ((*(int *)(local_2088[7] + 0x10) == 2 || (*(int *)(local_2088[7] + 0x10) == 0x10)))) {
        lVar6 = 0;
        piVar5 = (int *)(*(longlong *)(this + 0x588) + 0x128);
        do {
          if (*piVar5 == *(int *)(local_2088[6] + 0x28)) {
            lVar8 = FUN_0078de50(lVar8);
            goto LAB_0082142a;
          }
          lVar6 = lVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (lVar6 < 0x12);
      }
      cVar1 = (**(code **)(*local_2088 + 0x2e8))(local_2088);
      if (cVar1 == '\0') {
        lVar8 = FUN_0078de50(lVar8);
      }
      else {
        cVar1 = (**(code **)(*local_2088 + 0x150))(local_2088);
        uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffdf40 >> 0x20);
        if (cVar1 == '\0') {
          uVar7 = 5;
          iVar3 = *(int *)(local_2088[6] + 0x74);
          if (-1 < iVar3) {
            if (iVar3 < 3) {
              if (iVar3 == 0) {
                uVar7 = 0;
              }
              else if (iVar3 == 2) {
                uVar7 = 0;
              }
              else if (iVar3 == 1) {
                if (*(double *)(local_2088[7] + 0xe8) <= 0.0) {
                  uVar7 = 1;
                }
                else {
                  uVar7 = 2;
                }
              }
              else {
                uVar7 = 1;
              }
            }
            else if (iVar3 < 6) {
              uVar7 = 4;
            }
          }
          lVar6 = local_2088[6];
          uVar2 = (**(code **)(*local_2088 + 0x2c8))(local_2088);
          in_stack_ffffffffffffdf40 = CONCAT44(uVar11,(int)*(short *)(lVar6 + 0x74));
          in_stack_ffffffffffffdf28 =
               CONCAT44((int)(in_stack_ffffffffffffdf28 >> 0x20),
                        *(undefined4 *)((longlong)local_2088 + 0x24));
          iVar3 = ::Assemble(local_2058 + uVar13,0x2000 - uVar13,s_hdddhhdhhhd_009d1b68,uVar7,
                             in_stack_ffffffffffffdf28,*(undefined4 *)(lVar6 + 0x70),
                             *(undefined4 *)(lVar6 + 0x68),in_stack_ffffffffffffdf40,
                             (int)*(short *)(lVar6 + 0x7c),*(undefined4 *)(lVar6 + 0x78),
                             (int)*(short *)(lVar6 + 0x88),0,(int)*(short *)(lVar6 + 0x84),uVar2);
          if (0 < iVar3) {
            iVar14 = iVar14 + 1;
            uVar13 = uVar13 + iVar3;
          }
          lVar8 = FUN_0078de50(lVar8);
        }
        else {
          lVar8 = FUN_0078de50(lVar8);
        }
      }
LAB_0082142a:
      plVar9 = local_2088;
      uVar11 = local_2080;
    } while (lVar8 != 0);
    uVar12 = (ulonglong)_tls_index;
  }
  uVar11 = (undefined4)(in_stack_ffffffffffffdf28 >> 0x20);
  iVar3 = CInventory::GetAdenaAmount(this + 0x5a0);
  uVar15 = *(undefined8 *)(this + 0x5a8);
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar8) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Inventory_ReadUnlock_009b0228,uVar15);
    uVar11 = (undefined4)((ulonglong)uVar15 >> 0x20);
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8) =
       0;
  CSharedRWLock::Done(*(void **)(this + 0x5a8));
  uVar10 = CONCAT44(uVar11,iVar3);
  CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddb_009bce68,0xc3,nTargetUserDBID,uVar10,iVar14,
                uVar13,local_2058);
  if (local_2088 != (longlong *)0x0) {
    (**(code **)*local_2088)
              (local_2088,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2080,
               uVar10 & 0xffffffffffffff00);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
               4) + -1;
  return;
}

