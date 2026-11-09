// void User::RequestPackageSend(const unsigned char *packet) @ 0x816fa0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::RequestPackageSend(const unsigned char *packet) */

void __thiscall User::RequestPackageSend(User *this,undefined8 param_2)

{
  undefined8 uVar1;
  CSocket *pCVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong in_stack_ffffffffffffdc58;
  undefined4 uVar17;
  undefined8 in_stack_ffffffffffffdc60;
  int local_2388;
  int local_2384;
  int local_2380;
  int local_237c;
  undefined8 *local_2378;
  undefined4 local_2370;
  undefined8 local_2368;
  undefined8 local_2360;
  int local_2358 [200];
  undefined1 local_2038 [8216];
  
  local_2360 = 0xfffffffffffffffe;
  if ((DAT_0e6c7834 & 1) == 0) {
    DAT_0e6c7834 = DAT_0e6c7834 | 1;
    _DAT_0e6c7830 = FUN_00401500(u_void_User__RequestPackageSend_co_00a81580);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar10 * 4);
  *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar5) * 8) =
       u_void_User__RequestPackageSend_co_00a81580;
  uVar11 = 0;
  local_237c = 0;
  local_2384 = 0;
  iVar14 = 0;
  local_2380 = 0;
  local_2388 = 0;
  bVar3 = true;
  uVar13 = 0;
  iVar15 = 0;
  FUN_00912310(local_2358,0,800);
  local_2368 = ::Disassemble(param_2,&DAT_00981c10,&local_237c,&local_2384);
  iVar5 = (**(code **)(*(longlong *)this + 0x2c8))(this);
  if (local_237c == iVar5) {
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__try_hack__package_to_sa_00a81520,s___User_cpp_00a7b420,
                 0x331f);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (local_2384 < 0xc9) {
    uVar1 = *(undefined8 *)(this + 0x5a8);
    lVar10 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                     + 0x4c158) * 0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar10)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + lVar10) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 8 + lVar10)
         = 0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 0x10 + lVar10)
         = u_Inventory_ReadLock_009b0088;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 0x18 + lVar10) = uVar1;
    LOCK();
    *(int *)(&DAT_01160390 + lVar10) = *(int *)(&DAT_01160390 + lVar10) + 1;
    UNLOCK();
    CSharedRWLock::ReadLock(*(void **)(this + 0x5a8),false);
    uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffdc60 >> 0x20);
    iVar5 = 0;
    if (0 < local_2384) {
      do {
        local_2368 = ::Disassemble(local_2368,&DAT_00981c10,&local_2380,&local_2388);
        lVar10 = CInventory::GetByDBID(this + 0x5a0,local_2380);
        if (lVar10 == 0) {
          bVar3 = false;
          goto LAB_008174e5;
        }
        uVar17 = (undefined4)(in_stack_ffffffffffffdc58 >> 0x20);
        if (local_2388 < 1) {
          in_stack_ffffffffffffdc58 = CONCAT44(uVar17,0x3338);
          FUN_0064dc60(&DAT_06f90a90,2,u___S___d__try_hack__amount_is_bel_00a81490,
                       s___User_cpp_00a7b420,in_stack_ffffffffffffdc58);
          bVar3 = false;
          goto LAB_008174e5;
        }
        lVar9 = 0;
        do {
          if (local_2358[lVar9] == 0) break;
          if (local_2358[lVar9] == local_2380) {
            in_stack_ffffffffffffdc58 = CONCAT44(uVar17,0x3347);
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d__try_hack__same_item_00a814e0,
                         s___User_cpp_00a7b420,in_stack_ffffffffffffdc58);
            bVar3 = false;
            goto LAB_008172d8;
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 < 200);
        if (bVar3) {
          lVar9 = 0;
          do {
            if (local_2358[lVar9] == 0) {
              local_2358[lVar9] = local_2380;
              break;
            }
            lVar9 = lVar9 + 1;
          } while (lVar9 < 200);
        }
LAB_008172d8:
        if (*(int *)(*(longlong *)(lVar10 + 0x30) + 0x68) < local_2388) {
          bVar3 = false;
        }
        else {
          in_stack_ffffffffffffdc60 =
               CONCAT44((int)((ulonglong)in_stack_ffffffffffffdc60 >> 0x20),
                        *(undefined4 *)(*(longlong *)(lVar10 + 0x30) + 0x80));
          in_stack_ffffffffffffdc58 = CONCAT44((int)(in_stack_ffffffffffffdc58 >> 0x20),local_2388);
          iVar6 = ::Assemble(local_2038 + uVar13,0x2000 - uVar13,&DAT_00981748,local_2380,
                             in_stack_ffffffffffffdc58,in_stack_ffffffffffffdc60);
          if (0 < iVar6) {
            uVar13 = uVar13 + iVar6;
            iVar14 = iVar14 + 1;
          }
        }
        uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffdc60 >> 0x20);
        if (*(int *)(*(longlong *)(lVar10 + 0x30) + 0x70) == 0x39) {
          iVar15 = iVar15 + local_2388;
        }
        if (!bVar3) goto LAB_008174e5;
        iVar5 = iVar5 + 1;
      } while (iVar5 < local_2384);
    }
    plVar8 = (longlong *)CInventory::GetFirstItemByClassID(this + 0x5a0,0x39);
    if (plVar8 == (longlong *)0x0) {
      pCVar2 = *(CSocket **)(this + 0x2670);
      if ((DAT_00c01a2c & 1) == 0) {
        DAT_00c01a2c = DAT_00c01a2c | 1;
        _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
      }
      uVar12 = (ulonglong)_tls_index;
      lVar10 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
      iVar5 = *(int *)(&DAT_01579d70 + lVar10 * 4);
      *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar5 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar5) * 8) =
           u_void_SendSystemMessage_unsigned_i_009799a0;
      in_stack_ffffffffffffdc58 = 0;
      CSocket::Send(pCVar2,&DAT_00979998,100,0x117,0);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8)
                                   + 0x4c158) * 4) + -1;
      bVar3 = false;
    }
    else {
      lVar10 = plVar8[6];
      if (*(int *)(lVar10 + 0x68) < iVar14 * 1000 + iVar15) {
        FUN_00410920(*(undefined8 *)(this + 0x2670),0x117);
        bVar3 = false;
      }
      else {
        uVar7 = (**(code **)(*plVar8 + 0x2c8))(plVar8);
        in_stack_ffffffffffffdc58 = CONCAT44((int)(in_stack_ffffffffffffdc58 >> 0x20),iVar14 * 1000)
        ;
        iVar5 = ::Assemble(local_2038 + uVar13,0x2000 - uVar13,&DAT_00981748,uVar7,
                           in_stack_ffffffffffffdc58,CONCAT44(uVar17,*(undefined4 *)(lVar10 + 0x80))
                          );
        if (0 < iVar5) {
          uVar13 = uVar13 + iVar5;
          iVar14 = iVar14 + 1;
        }
      }
    }
LAB_008174e5:
    uVar12 = *(ulonglong *)(this + 0x5a8);
    uVar16 = (ulonglong)_tls_index;
    lVar10 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) *
             0x4e208;
    if (*(int *)(&DAT_01160390 + lVar10) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Inventory_ReadUnlock_009b0228,uVar12);
      in_stack_ffffffffffffdc58 = uVar12;
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar10) = *(int *)(&DAT_01160390 + lVar10) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + lVar10) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 8 + lVar10)
         = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 0x10 + lVar10) = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 0x18 + lVar10) = 0;
    CSharedRWLock::Done(*(void **)(this + 0x5a8));
    if (((!bVar3) || (*(longlong **)(this + 0x2910) == (longlong *)0x0)) ||
       (cVar4 = (**(code **)(**(longlong **)(this + 0x2910) + 0x78))(), cVar4 == '\0')) {
      FUN_0064dc60(&DAT_06f90a90,0,u_send_package_error__00a81468);
    }
    else if (*(int *)(*(longlong *)(this + 0x2910) + 0x2c) == 3) {
      FUN_008144b0(*(longlong *)(this + 0x2910),&local_2378);
      if (local_2378 == (undefined8 *)0x0) {
        uVar12 = CONCAT44((int)(in_stack_ffffffffffffdc58 >> 0x20),0x77);
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d_Cannot_find_NPC__00a80d00,
                     s_d__work_l2server_WareHouse_h_00a80d38,uVar12);
        if (local_2378 != (undefined8 *)0x0) {
          (**(code **)*local_2378)
                    (local_2378,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2370,
                     uVar12 & 0xffffffffffffff00);
          local_2378 = (undefined8 *)0x0;
        }
      }
      else {
        uVar11 = *(undefined4 *)(local_2378 + 5);
        (**(code **)*local_2378)
                  (local_2378,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2370,
                   in_stack_ffffffffffffdc58 & 0xffffffffffffff00);
        local_2378 = (undefined8 *)0x0;
      }
      CDB::RequestPackageSendToTarget
                ((CDB *)&DAT_010488e0,this,local_237c,iVar14,uVar13,local_2038,uVar11);
    }
    else {
      FUN_0064dc60(&DAT_06f90a90,0,u_send_package_error__00a81468);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

