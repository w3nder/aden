// void CDB::SendSaveItemInfo(User* pUser) const @ 0x539760 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::SendSaveItemInfo(User* pUser) const */

void __thiscall CDB::SendSaveItemInfo(CDB *this,User *param_2)

{
  int *piVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 *puVar7;
  HANDLE pvVar8;
  LPVOID pvVar9;
  CParty *pCVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong in_stack_ffffffffffffdf48;
  undefined4 uVar19;
  undefined8 in_stack_ffffffffffffdf50;
  longlong *local_2068;
  undefined4 local_2060;
  undefined8 local_2058;
  undefined1 local_2048 [8216];
  
  local_2058 = 0xfffffffffffffffe;
  if ((DAT_011116c4 & 1) == 0) {
    DAT_011116c4 = DAT_011116c4 | 1;
    _DAT_011116c0 = FUN_00401500(u_void_CDB__SendSaveItemInfo_User__009c96e0);
  }
  uVar16 = DAT_011116c4;
  uVar17 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
  iVar15 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar15 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar15) * 8) =
       u_void_CDB__SendSaveItemInfo_User__009c96e0;
  uVar3 = 0;
  uVar18 = 0;
  iVar15 = 0;
  if ((uVar16 & 2) == 0) {
    DAT_011116c4 = uVar16 | 2;
    _DAT_011116bc = FUN_00401500(u_cdb__sendsaveiteminfo_1_009c96b0);
    uVar16 = DAT_011116c4;
  }
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
  iVar14 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar14 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar14) * 8) =
       u_cdb__sendsaveiteminfo_1_009c96b0;
  if (*(char *)(*(longlong *)(param_2 + 0x588) + 0x50) == '\0') {
    LOCK();
    iVar15 = DAT_011116b8 + 1;
    UNLOCK();
    iVar14 = DAT_011116b8 + 1;
    DAT_011116b8 = iVar15;
    if (iVar14 < 3) {
      uVar3 = (**(code **)(*(longlong *)param_2 + 0x2c8))(param_2);
      FUN_0064dc60(&DAT_06f90a90,2,u_not_active_user_try_save_item__d_009c9660,uVar3);
      FUN_005b8e30(2);
    }
    lVar11 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + lVar11 * 4) = *(int *)(&DAT_01579d70 + lVar11 * 4) + -1;
    *(int *)(&DAT_01579d70 + lVar11 * 4) = *(int *)(&DAT_01579d70 + lVar11 * 4) + -1;
  }
  else {
    *(int *)(&DAT_01579d70 + lVar11 * 4) = *(int *)(&DAT_01579d70 + lVar11 * 4) + -1;
    if ((uVar16 & 4) == 0) {
      DAT_011116c4 = uVar16 | 4;
      _DAT_011116b4 = FUN_00401500(u_cdb__sendsaveiteminfo_readlock1_009c9620);
    }
    lVar11 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
    iVar14 = *(int *)(&DAT_01579d70 + lVar11 * 4);
    *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar14 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar14) * 8) =
         u_cdb__sendsaveiteminfo_readlock1_009c9620;
    lVar11 = lVar11 * 0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar11)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + lVar11) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 8 + lVar11)
         = 0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x10 + lVar11)
         = u___db_cpp_009c1728;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x18 + lVar11) = 0x484;
    LOCK();
    *(int *)(&DAT_01160390 + lVar11) = *(int *)(&DAT_01160390 + lVar11) + 1;
    UNLOCK();
    CSharedRWLock::ReadLock(*(void **)(param_2 + 0x5a8),false);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                           0x4c158) * 4) + -1;
    lVar11 = FUN_00611970(param_2 + 0x5a0);
    if ((DAT_011116c4 & 8) == 0) {
      DAT_011116c4 = DAT_011116c4 | 8;
      _DAT_011116b0 = FUN_00401500(u_cdb__sendsaveiteminfo_2_009c95e8);
    }
    lVar12 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
    iVar14 = *(int *)(&DAT_01579d70 + lVar12 * 4);
    *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar14 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar14) * 8) =
         u_cdb__sendsaveiteminfo_2_009c95e8;
    iVar14 = 0;
    while (lVar11 != 0) {
      FUN_004745f0(&DAT_0e412130,&local_2068,*(undefined4 *)(lVar11 + 0x28));
      plVar2 = local_2068;
      uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffdf50 >> 0x20);
      if (local_2068 == (longlong *)0x0) {
        lVar11 = FUN_0078de50(lVar11);
        if (local_2068 != (longlong *)0x0) {
          in_stack_ffffffffffffdf48 = in_stack_ffffffffffffdf48 & 0xffffffffffffff00;
          (**(code **)*local_2068)
                    (local_2068,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2060,
                     in_stack_ffffffffffffdf48);
          local_2068 = (longlong *)0x0;
        }
      }
      else {
        uVar4 = (**(code **)(*(longlong *)param_2 + 0x2c8))(param_2);
        uVar19 = (undefined4)(in_stack_ffffffffffffdf48 >> 0x20);
        uVar5 = (**(code **)(*plVar2 + 0x2c8))(plVar2);
        in_stack_ffffffffffffdf50 = CONCAT44(uVar13,(int)local_2068[5]);
        in_stack_ffffffffffffdf48 = CONCAT44(uVar19,uVar4);
        iVar6 = ::Assemble(local_2048 + uVar18,0x2000 - uVar18,s_dddddddddd_009c95d8,uVar5,
                           in_stack_ffffffffffffdf48,in_stack_ffffffffffffdf50,
                           *(undefined4 *)(lVar11 + 0x68),*(undefined4 *)(lVar11 + 0x88),0,
                           *(undefined4 *)(lVar11 + 0x7c),0,0,0);
        if (0 < iVar6) {
          uVar18 = uVar18 + iVar6;
        }
        lVar11 = FUN_0078de50(lVar11);
        iVar15 = iVar15 + 1;
        if (200 < iVar15) {
          uVar17 = CONCAT44((int)(in_stack_ffffffffffffdf48 >> 0x20),0x4a3);
          FUN_0064db10(&DAT_06f90a90,2,s_depth>200_at_file__s___line__d__009c95b8,
                       s___db_cpp_009ba210,uVar17);
          if (local_2068 != (longlong *)0x0) {
            (**(code **)*local_2068)
                      (local_2068,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2060,
                       uVar17 & 0xffffffffffffff00);
            local_2068 = (longlong *)0x0;
          }
          break;
        }
        if (local_2068 != (longlong *)0x0) {
          in_stack_ffffffffffffdf48 = in_stack_ffffffffffffdf48 & 0xffffffffffffff00;
          (**(code **)*local_2068)
                    (local_2068,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2060,
                     in_stack_ffffffffffffdf48);
          local_2068 = (longlong *)0x0;
        }
      }
      iVar14 = iVar14 + 1;
    }
    uVar17 = (ulonglong)_tls_index;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                           0x4c158) * 4) + -1;
    if ((DAT_011116c4 & 0x10) == 0) {
      DAT_011116c4 = DAT_011116c4 | 0x10;
      if (DAT_01557e30 == (undefined8 *)0x0) {
        puVar7 = (undefined8 *)FUN_00912d80(0x20);
        if (puVar7 == (undefined8 *)0x0) {
          puVar7 = (undefined8 *)0x0;
        }
        else {
          pvVar8 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                      0x2ae1f0,u_L2SERVER_SHARED_GUARD_00977230);
          *puVar7 = pvVar8;
          pvVar9 = MapViewOfFile(pvVar8,2,0,0,0);
          puVar7[1] = pvVar9;
          FUN_00912310(pvVar9,0,0x2ae1f0);
          puVar7[2] = puVar7[1] + 0x2ab9e4;
          *(undefined4 *)(puVar7 + 3) = 0;
        }
        DAT_01557e30 = puVar7;
      }
      puVar7 = DAT_01557e30;
      LOCK();
      piVar1 = (int *)(DAT_01557e30 + 3);
      iVar15 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      iVar15 = iVar15 + 1;
      FUN_00912bd0((longlong)iVar15 * 400 + puVar7[1],200,
                   u_cdb__sendsaveiteminfo_readunlock_009c9570,0x20);
      *(undefined2 *)((longlong)iVar15 * 400 + 0x40 + puVar7[1]) = 0;
      uVar17 = (ulonglong)_tls_index;
      _DAT_011116ac = iVar15;
    }
    lVar11 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
    iVar15 = *(int *)(&DAT_01579d70 + lVar11 * 4);
    *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar15 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar15) * 8) =
         u_cdb__sendsaveiteminfo_readunlock_009c9570;
    lVar11 = lVar11 * 0x4e208;
    if (*(int *)(&DAT_01160390 + lVar11) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Inventory_ReadUnlock_009b0228,*(undefined8 *)(param_2 + 0x5a8));
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar11) = *(int *)(&DAT_01160390 + lVar11) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + lVar11) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 8 + lVar11)
         = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x10 + lVar11) = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar11) * 0x20 + 0x18 + lVar11) = 0;
    CSharedRWLock::Done(*(void **)(param_2 + 0x5a8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) +
                           0x4c158) * 4) + -1;
    if ((DAT_011116c4 & 0x20) == 0) {
      DAT_011116c4 = DAT_011116c4 | 0x20;
      if (DAT_01557e30 == (undefined8 *)0x0) {
        puVar7 = (undefined8 *)FUN_00912d80(0x20);
        if (puVar7 == (undefined8 *)0x0) {
          puVar7 = (undefined8 *)0x0;
        }
        else {
          pvVar8 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                      0x2ae1f0,u_L2SERVER_SHARED_GUARD_00977230);
          *puVar7 = pvVar8;
          pvVar9 = MapViewOfFile(pvVar8,2,0,0,0);
          puVar7[1] = pvVar9;
          FUN_00912310(pvVar9,0,0x2ae1f0);
          puVar7[2] = puVar7[1] + 0x2ab9e4;
          *(undefined4 *)(puVar7 + 3) = 0;
        }
        DAT_01557e30 = puVar7;
      }
      puVar7 = DAT_01557e30;
      LOCK();
      piVar1 = (int *)(DAT_01557e30 + 3);
      iVar15 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      iVar15 = iVar15 + 1;
      FUN_00912bd0((longlong)iVar15 * 400 + puVar7[1],200,
                   u_cdb__sendsaveiteminfo_socket_sen_009c9520,0x21);
      *(undefined2 *)((longlong)iVar15 * 400 + 0x42 + puVar7[1]) = 0;
      _DAT_011116a8 = iVar15;
    }
    lVar11 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
    iVar15 = *(int *)(&DAT_01579d70 + lVar11 * 4);
    *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar15 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar15) * 8) =
         u_cdb__sendsaveiteminfo_socket_sen_009c9520;
    uVar13 = 0;
    iVar15 = User::GetPrivateStoreTime(param_2);
    pCVar10 = User::GetParty(param_2);
    if (pCVar10 != (CParty *)0x0) {
      uVar3 = *(undefined4 *)(pCVar10 + 0x74);
      uVar13 = *(undefined4 *)(pCVar10 + 0x48);
    }
    (**(code **)(*(longlong *)this + 0x78))
              (this,s_cdbddd_009c9518,9,iVar14,uVar18,local_2048,uVar3,uVar13,iVar15);
    lVar11 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar17 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + lVar11 * 4) = *(int *)(&DAT_01579d70 + lVar11 * 4) + -1;
    *(int *)(&DAT_01579d70 + lVar11 * 4) = *(int *)(&DAT_01579d70 + lVar11 * 4) + -1;
  }
  return;
}

