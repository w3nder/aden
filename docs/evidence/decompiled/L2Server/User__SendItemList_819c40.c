// User::SendItemList() @ 0x819c40 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0081a069) */
/* WARNING: Removing unreachable block (ram,0x0081b0f9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::SendItemList() */

void __thiscall User::SendItemList(User *this)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  undefined8 *puVar12;
  HANDLE hFileMappingObject;
  LPVOID pvVar13;
  int iVar14;
  char in_DL;
  short sVar15;
  longlong lVar16;
  longlong lVar17;
  longlong *plVar18;
  ulonglong uVar19;
  User *pUVar20;
  char in_R8B;
  CSocket *in_R9;
  uint uVar21;
  bool bVar22;
  ulonglong in_stack_ffffffffffffde38;
  undefined8 uVar23;
  undefined4 uVar25;
  undefined4 uVar26;
  ulonglong uVar24;
  undefined8 in_stack_ffffffffffffde40;
  undefined4 uVar27;
  undefined8 in_stack_ffffffffffffde48;
  undefined8 in_stack_ffffffffffffde58;
  undefined4 uVar28;
  uint local_2178;
  int local_2174;
  undefined8 *local_2168;
  undefined8 *local_2158;
  undefined4 local_2150;
  undefined4 local_2148;
  User *local_2140;
  undefined8 *local_2138;
  undefined8 *local_2128;
  undefined4 local_2120;
  undefined8 local_2118;
  undefined4 local_2108;
  undefined1 local_2104 [76];
  undefined4 local_20b8;
  undefined1 local_20b4 [76];
  undefined1 local_2068 [136];
  undefined4 auStack_1fe0 [2024];
  
  local_2118 = 0xfffffffffffffffe;
  if ((DAT_0e6c7898 & 1) == 0) {
    DAT_0e6c7898 = DAT_0e6c7898 | 1;
    _DAT_0e6c7894 = FUN_00401500(u_User__SendItemList___00a81b38);
  }
  uVar19 = (ulonglong)_tls_index;
  lVar16 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
  iVar14 = *(int *)(&DAT_01579d70 + lVar16 * 4);
  *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar14 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar14) * 8) =
       u_User__SendItemList___00a81b38;
  local_2174 = 0;
  uVar21 = 0;
  local_2178 = 0;
  local_2108 = 0;
  FUN_00912310(local_2104,0,0x44);
  local_20b8 = 0;
  FUN_00912310(local_20b4,0,0x44);
  FUN_00912310(local_2068,0,0x2000);
  lVar16 = lVar16 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar16)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + lVar16) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 8 + lVar16) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x10 + lVar16) =
       u___User_cpp_00a7b5c8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x18 + lVar16)
       = 0x1668;
  LOCK();
  *(int *)(&DAT_01160390 + lVar16) = *(int *)(&DAT_01160390 + lVar16) + 1;
  UNLOCK();
  CSharedRWLock::ReadLock(*(void **)(this + 0x5a8),false);
  if ((DAT_0e6c7898 & 2) == 0) {
    DAT_0e6c7898 = DAT_0e6c7898 | 2;
    _DAT_0e6c7890 = FUN_00401500(u_SendItemList_1_00a81b18);
  }
  lVar16 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
  iVar14 = *(int *)(&DAT_01579d70 + lVar16 * 4);
  *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar14 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar14) * 8) = u_SendItemList_1_00a81b18;
  FUN_007819c0(this + 0x5d0,0,0);
  if ((DAT_0e6c7898 & 4) == 0) {
    DAT_0e6c7898 = DAT_0e6c7898 | 4;
    _DAT_0e6c788c = FUN_00401500(u_SendItemList_1_1_00a4c208);
  }
  lVar16 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
  iVar14 = *(int *)(&DAT_01579d70 + lVar16 * 4);
  *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar14 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar14) * 8) =
       u_SendItemList_1_1_00a4c208;
  lVar16 = 0;
  do {
    puVar2 = (undefined4 *)(local_2104 + lVar16 + -4);
    FUN_004745f0(&DAT_0e412130,&local_2128,
                 *(undefined4 *)
                  (*(longlong *)(this + 0x588) + (0x128 - (longlong)&local_2108) + (longlong)puVar2)
                );
    if (local_2128 == (undefined8 *)0x0) {
      *puVar2 = 0;
      *(undefined4 *)(local_2104 + lVar16 + 0x4c) = 0;
    }
    else {
      *puVar2 = *(undefined4 *)((longlong)local_2128 + 0x24);
      *(undefined4 *)(local_2104 + lVar16 + 0x4c) = *(undefined4 *)(local_2128 + 5);
      in_stack_ffffffffffffde38 = in_stack_ffffffffffffde38 & 0xffffffffffffff00;
      (**(code **)*local_2128)
                (local_2128,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2120,
                 in_stack_ffffffffffffde38);
      local_2128 = (undefined8 *)0x0;
    }
    lVar16 = lVar16 + 4;
  } while (lVar16 < 0x48);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) *
               4) + -1;
  if (in_DL == '\0') {
    if (-1 < (char)DAT_0e6c7898) {
      DAT_0e6c7898 = DAT_0e6c7898 | 0x80;
      _DAT_0e6c7878 = FUN_00401500(u_senditemlist_else_00a4c0c0);
    }
    lVar16 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
    iVar14 = *(int *)(&DAT_01579d70 + lVar16 * 4);
    *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar14 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar14) * 8) =
         u_senditemlist_else_00a4c0c0;
    lVar16 = FUN_00611970(this + 0x5a0);
    iVar14 = 0;
    uVar21 = 0;
    puVar12 = local_2158;
    while (local_2158 = puVar12, lVar16 != 0) {
      uVar26 = (undefined4)(in_stack_ffffffffffffde38 >> 0x20);
      iVar14 = iVar14 + 1;
      if (200 < iVar14) {
        in_stack_ffffffffffffde38 = CONCAT44(uVar26,0x172d);
        FUN_0064dc60(&DAT_06f90a90,2,u_depth>200_at_file__s___line__d__009b4ef0,
                     u___User_cpp_00a7b5c8,in_stack_ffffffffffffde38);
        break;
      }
      FUN_004745f0(&DAT_0e412130,&local_2158,*(undefined4 *)(lVar16 + 0x28));
      uVar25 = (undefined4)((ulonglong)in_stack_ffffffffffffde40 >> 0x20);
      uVar27 = (undefined4)((ulonglong)in_stack_ffffffffffffde48 >> 0x20);
      uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffde58 >> 0x20);
      if (local_2158 == (undefined8 *)0x0) {
        in_stack_ffffffffffffde38 = CONCAT44(uVar26,0x1737);
        FUN_0064dc60(&DAT_06f90a90,2,u___s___d__FindObject_Failed_00a4c088,u___User_cpp_00a7b5c8,
                     in_stack_ffffffffffffde38);
        lVar16 = FUN_0078de50(lVar16);
        puVar12 = (undefined8 *)0x0;
        if (local_2158 != (undefined8 *)0x0) {
          in_stack_ffffffffffffde38 = in_stack_ffffffffffffde38 & 0xffffffffffffff00;
          (**(code **)*local_2158)
                    (local_2158,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2150,
                     in_stack_ffffffffffffde38);
          local_2158 = (undefined8 *)0x0;
          puVar12 = local_2158;
        }
      }
      else {
        iVar8 = 0;
        puVar11 = &DAT_00a7b220;
        do {
          if ((*puVar11 & *(uint *)(lVar16 + 0x78)) != 0) break;
          iVar8 = iVar8 + 1;
          puVar11 = puVar11 + 1;
        } while ((longlong)puVar11 < 0xa7b268);
        iVar8 = CCreature::IsEquiped((CCreature *)this,*(undefined4 *)(local_2158[6] + 0x28),iVar8);
        bVar22 = iVar8 != 0x12;
        if (local_2158 == (undefined8 *)0x0) {
          uVar23 = CONCAT44(uVar26,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,uVar23);
          uVar26 = (undefined4)((ulonglong)uVar23 >> 0x20);
          FUN_005b8e30(2);
        }
        puVar12 = local_2158;
        uVar19 = (ulonglong)_tls_index;
        lVar17 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158)
                 * 0x4e208;
        if (9999 < *(int *)(&DAT_01160390 + lVar17)) {
          FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
        }
        *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + lVar17)
             = 0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 8 + lVar17) = 0;
        *(wchar_t **)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x10 + lVar17) =
             u___User_cpp_00a7b5c8;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x18 + lVar17) =
             0x173f;
        LOCK();
        *(int *)(&DAT_01160390 + lVar17) = *(int *)(&DAT_01160390 + lVar17) + 1;
        UNLOCK();
        FUN_00627d10(puVar12[8],0,0);
        if (local_2158 == (undefined8 *)0x0) {
          uVar23 = CONCAT44(uVar26,0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,uVar23);
          uVar26 = (undefined4)((ulonglong)uVar23 >> 0x20);
          FUN_005b8e30(2);
        }
        lVar17 = local_2158[6];
        iVar8 = *(int *)(lVar17 + 0x74);
        if (iVar8 < 0) {
LAB_0081ae43:
          in_stack_ffffffffffffde58 = CONCAT44(uVar10,(int)*(short *)(lVar17 + 0x7c));
          in_stack_ffffffffffffde48 = CONCAT44(uVar27,*(undefined4 *)(lVar17 + 0x68));
          in_stack_ffffffffffffde40 = CONCAT44(uVar25,*(undefined4 *)(lVar17 + 0x70));
          in_stack_ffffffffffffde38 = CONCAT44(uVar26,*(undefined4 *)((longlong)local_2158 + 0x24));
          iVar8 = ::Assemble(local_2068 + local_2178,0x2000 - local_2178,s_hdddhhhdhh_00a4c078,4,
                             in_stack_ffffffffffffde38,in_stack_ffffffffffffde40,
                             in_stack_ffffffffffffde48,(int)(short)iVar8,in_stack_ffffffffffffde58,
                             bVar22,*(undefined4 *)(lVar17 + 0x78),(int)*(short *)(lVar17 + 0x88),
                             (int)*(short *)(lVar17 + 0x84));
        }
        else if (iVar8 < 3) {
          if (iVar8 == 0) {
            uVar7 = 0;
          }
          else if (iVar8 == 2) {
            uVar7 = 0;
          }
          else if (iVar8 == 1) {
            if (*(double *)(local_2158[7] + 0xe8) <= 0.0) {
              uVar7 = 1;
            }
            else {
              uVar7 = 2;
            }
          }
          else {
            uVar7 = 1;
          }
          in_stack_ffffffffffffde58 = CONCAT44(uVar10,(int)*(short *)(lVar17 + 0x7c));
          in_stack_ffffffffffffde48 = CONCAT44(uVar27,*(undefined4 *)(lVar17 + 0x68));
          in_stack_ffffffffffffde40 = CONCAT44(uVar25,*(undefined4 *)(lVar17 + 0x70));
          in_stack_ffffffffffffde38 = CONCAT44(uVar26,*(undefined4 *)((longlong)local_2158 + 0x24));
          iVar8 = ::Assemble(local_2068 + local_2178,0x2000 - local_2178,s_hdddhhhdhh_00a4c078,uVar7
                             ,in_stack_ffffffffffffde38,in_stack_ffffffffffffde40,
                             in_stack_ffffffffffffde48,(int)*(short *)(lVar17 + 0x74),
                             in_stack_ffffffffffffde58,bVar22,*(undefined4 *)(lVar17 + 0x78),
                             (int)*(short *)(lVar17 + 0x88),(int)*(short *)(lVar17 + 0x84));
          uVar19 = (ulonglong)_tls_index;
        }
        else {
          if (5 < iVar8) goto LAB_0081ae43;
          iVar8 = *(int *)(lVar17 + 0x70);
          if (iVar8 == 0x115a) {
            sVar15 = *(short *)(lVar17 + 0x8a);
          }
          else if ((iVar8 == 0x115b) || (iVar8 == 0x115c)) {
            sVar15 = (short)(*(int *)(lVar17 + 0x84) / 100);
          }
          else {
            sVar15 = *(short *)(lVar17 + 0x84);
          }
          in_stack_ffffffffffffde58 = CONCAT44(uVar10,(int)*(short *)(lVar17 + 0x7c));
          in_stack_ffffffffffffde48 = CONCAT44(uVar27,*(undefined4 *)(lVar17 + 0x68));
          in_stack_ffffffffffffde40 = CONCAT44(uVar25,*(undefined4 *)(lVar17 + 0x70));
          in_stack_ffffffffffffde38 = CONCAT44(uVar26,*(undefined4 *)((longlong)local_2158 + 0x24));
          iVar8 = ::Assemble(local_2068 + local_2178,0x2000 - local_2178,s_hdddhhhdhh_00a4c078,4,
                             in_stack_ffffffffffffde38,in_stack_ffffffffffffde40,
                             in_stack_ffffffffffffde48,(int)*(short *)(lVar17 + 0x74),
                             in_stack_ffffffffffffde58,bVar22,*(undefined4 *)(lVar17 + 0x78),
                             (int)*(short *)(lVar17 + 0x88),(int)sVar15);
        }
        if (local_2158 == (undefined8 *)0x0) {
          in_stack_ffffffffffffde38 = CONCAT44((int)(in_stack_ffffffffffffde38 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffde38);
          FUN_005b8e30(2);
        }
        puVar12 = local_2158;
        FUN_00628010(local_2158[8],0,0);
        uVar24 = puVar12[8];
        lVar17 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158)
                 * 0x4e208;
        if (*(int *)(&DAT_01160390 + lVar17) == 0) {
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                       u_Item_ReadUnlock_009b3aa8,uVar24);
          in_stack_ffffffffffffde38 = uVar24;
        }
        LOCK();
        *(int *)(&DAT_01160390 + lVar17) = *(int *)(&DAT_01160390 + lVar17) + -1;
        UNLOCK();
        *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + lVar17)
             = 0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 8 + lVar17) = 0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x10 + lVar17) = 0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar17) * 0x20 + 0x18 + lVar17) = 0;
        if (iVar8 < 1) {
          in_stack_ffffffffffffde48 =
               CONCAT44((int)((ulonglong)in_stack_ffffffffffffde48 >> 0x20),local_2178);
          in_stack_ffffffffffffde40 =
               CONCAT44((int)((ulonglong)in_stack_ffffffffffffde40 >> 0x20),iVar8);
          in_stack_ffffffffffffde38 = CONCAT44((int)(in_stack_ffffffffffffde38 >> 0x20),0x17cb);
          FUN_0064dc60(&DAT_06f90a90,2,u_Assembe_Error_at_file__s___line__00a4c0f0,
                       u___User_cpp_00a7b5c8,in_stack_ffffffffffffde38,in_stack_ffffffffffffde40,
                       in_stack_ffffffffffffde48);
        }
        else {
          local_2178 = local_2178 + iVar8;
          local_2174 = local_2174 + 1;
        }
        lVar16 = FUN_0078de50(lVar16);
        uVar21 = local_2178;
        puVar12 = (undefined8 *)0x0;
        if (local_2158 != (undefined8 *)0x0) {
          in_stack_ffffffffffffde38 = in_stack_ffffffffffffde38 & 0xffffffffffffff00;
          (**(code **)*local_2158)
                    (local_2158,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_2150,
                     in_stack_ffffffffffffde38);
          local_2158 = (undefined8 *)0x0;
          puVar12 = local_2158;
        }
      }
    }
    uVar19 = (ulonglong)_tls_index;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    if ((DAT_0e6c7898 & 8) == 0) {
      DAT_0e6c7898 = DAT_0e6c7898 | 8;
      _DAT_0e6c7888 = FUN_00401500(u_SendItemList_1_for_00a4c1e0);
    }
    lVar16 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158);
    iVar14 = *(int *)(&DAT_01579d70 + lVar16 * 4);
    *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar14 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar14) * 8) =
         u_SendItemList_1_for_00a4c1e0;
    iVar14 = 0;
    pUVar20 = this + 0x5b8;
    plVar18 = (longlong *)**(undefined8 **)(this + 0x5c0);
    local_2140 = pUVar20;
    while (plVar18 != *(longlong **)(pUVar20 + 8)) {
      iVar14 = iVar14 + 1;
      if (200 < iVar14) {
        in_stack_ffffffffffffde38 = CONCAT44((int)(in_stack_ffffffffffffde38 >> 0x20),0x168f);
        FUN_0064dc60(&DAT_06f90a90,2,u_depth>200_at_file__s___line__d__009b4ef0,
                     u___User_cpp_00a7b5c8,in_stack_ffffffffffffde38);
        break;
      }
      if (plVar18 == *(longlong **)(pUVar20 + 8)) {
        in_stack_ffffffffffffde38 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      FUN_004745f0(&DAT_0e412130);
      if (local_2168 != (undefined8 *)0x0) {
        if (plVar18 == *(longlong **)(pUVar20 + 8)) {
          in_stack_ffffffffffffde38 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        uVar26 = *(undefined4 *)((longlong)plVar18 + 0x1c);
        local_2148 = uVar26;
        if (local_2168 == (undefined8 *)0x0) {
          in_stack_ffffffffffffde38 = CONCAT44((int)(in_stack_ffffffffffffde38 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffde38);
          FUN_005b8e30(2);
        }
        puVar11 = &DAT_00a7b220;
        do {
          if ((*puVar11 & *(uint *)(local_2168[6] + 0x78)) != 0) break;
          puVar11 = puVar11 + 1;
        } while ((longlong)puVar11 < 0xa7b268);
        iVar8 = CCreature::IsEquiped((CCreature *)this,*(undefined4 *)(local_2168[6] + 0x28));
        if (local_2168 == (undefined8 *)0x0) {
          in_stack_ffffffffffffde38 = CONCAT44((int)(in_stack_ffffffffffffde38 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffde38);
          FUN_005b8e30(2);
        }
        lVar16 = (longlong)
                 *(int *)(*(longlong *)
                           ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                         0x4c158) * 0x4e208;
        if (9999 < *(int *)(&DAT_01160390 + lVar16)) {
          FUN_0064dc60(&DAT_06f90a90,2);
        }
        *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + lVar16)
             = 0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 8 + lVar16) = 0;
        *(wchar_t **)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x10 + lVar16) =
             u___User_cpp_00a7b5c8;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x18 + lVar16) =
             0x16a1;
        LOCK();
        *(int *)(&DAT_01160390 + lVar16) = *(int *)(&DAT_01160390 + lVar16) + 1;
        UNLOCK();
        FUN_00627d10(local_2168[8],0);
        iVar9 = 0;
        if (local_2168 == (undefined8 *)0x0) {
          in_stack_ffffffffffffde38 = CONCAT44((int)(in_stack_ffffffffffffde38 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffde38);
          FUN_005b8e30(2);
        }
        uVar27 = (undefined4)((ulonglong)in_stack_ffffffffffffde40 >> 0x20);
        uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffde48 >> 0x20);
        uVar28 = (undefined4)((ulonglong)in_stack_ffffffffffffde58 >> 0x20);
        uVar25 = (undefined4)(in_stack_ffffffffffffde38 >> 0x20);
        iVar4 = *(int *)(local_2168[6] + 0x74);
        if (iVar4 < 0) {
          uVar19 = (ulonglong)_tls_index;
        }
        else if (iVar4 < 3) {
          if ((DAT_0e6c7898 & 0x10) == 0) {
            DAT_0e6c7898 = DAT_0e6c7898 | 0x10;
            _DAT_0e6c7880 = FUN_00401500(u_SendItemList_1_accessary_00a4c198);
          }
          lVar16 = (longlong)
                   *(int *)(*(longlong *)
                             ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                           0x4c158);
          iVar9 = *(int *)(&DAT_01579d70 + lVar16 * 4);
          *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar9 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar9) * 8) =
               u_SendItemList_1_accessary_00a4c198;
          if (local_2168 == (undefined8 *)0x0) {
            uVar23 = CONCAT44(uVar25,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar23);
            uVar25 = (undefined4)((ulonglong)uVar23 >> 0x20);
            FUN_005b8e30(2);
          }
          iVar9 = *(int *)(local_2168[6] + 0x74);
          if (iVar9 == 0) {
            sVar15 = 0;
          }
          else if (iVar9 == 2) {
            sVar15 = 0;
          }
          else if (iVar9 == 1) {
            if (*(double *)(local_2168[7] + 0xe8) <= 0.0) {
              sVar15 = 1;
            }
            else {
              sVar15 = 2;
            }
          }
          else {
            sVar15 = 1;
          }
          lVar16 = local_2168[6];
          in_stack_ffffffffffffde58 = CONCAT44(uVar28,(int)*(short *)(lVar16 + 0x74));
          in_stack_ffffffffffffde48 = CONCAT44(uVar10,*(undefined4 *)(lVar16 + 0x70));
          in_stack_ffffffffffffde40 = CONCAT44(uVar27,*(undefined4 *)((longlong)local_2168 + 0x24));
          in_stack_ffffffffffffde38 = CONCAT44(uVar25,(int)sVar15);
          iVar9 = ::Assemble(local_2068 + local_2178,0x2000 - local_2178,s_hhdddhhhdhh_00a4c1d0,
                             (int)(short)uVar26,in_stack_ffffffffffffde38,in_stack_ffffffffffffde40,
                             in_stack_ffffffffffffde48,*(undefined4 *)(lVar16 + 0x68),
                             in_stack_ffffffffffffde58,(int)*(short *)(lVar16 + 0x7c),iVar8 != 0x12,
                             *(undefined4 *)(lVar16 + 0x78),(int)*(short *)(lVar16 + 0x88),
                             (int)*(short *)(lVar16 + 0x84));
          uVar19 = (ulonglong)_tls_index;
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                               0x4c158) * 4) + -1;
        }
        else if (iVar4 < 6) {
          if ((DAT_0e6c7898 & 0x20) == 0) {
            DAT_0e6c7898 = DAT_0e6c7898 | 0x20;
            _DAT_0e6c7884 = FUN_00401500(u_SendItemList_1_questitem_00a81ae0);
          }
          lVar16 = (longlong)
                   *(int *)(*(longlong *)
                             ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                           0x4c158);
          iVar9 = *(int *)(&DAT_01579d70 + lVar16 * 4);
          *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar9 + 1;
          *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar9) * 8) =
               u_SendItemList_1_questitem_00a81ae0;
          if (local_2168 == (undefined8 *)0x0) {
            uVar23 = CONCAT44(uVar25,0x81);
            FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                         s_d__work_l2server_ThreadSafeLibra_00977160,uVar23);
            uVar25 = (undefined4)((ulonglong)uVar23 >> 0x20);
            FUN_005b8e30(2);
          }
          lVar16 = local_2168[6];
          iVar9 = *(int *)(lVar16 + 0x70);
          if (iVar9 == 0x115a) {
            sVar15 = *(short *)(lVar16 + 0x8a);
          }
          else if ((iVar9 == 0x115b) || (iVar9 == 0x115c)) {
            sVar15 = (short)(*(int *)(lVar16 + 0x84) / 100);
          }
          else {
            sVar15 = *(short *)(lVar16 + 0x84);
          }
          in_stack_ffffffffffffde58 = CONCAT44(uVar28,(int)*(short *)(lVar16 + 0x74));
          in_stack_ffffffffffffde48 = CONCAT44(uVar10,*(undefined4 *)(lVar16 + 0x70));
          in_stack_ffffffffffffde40 = CONCAT44(uVar27,*(undefined4 *)((longlong)local_2168 + 0x24));
          in_stack_ffffffffffffde38 = CONCAT44(uVar25,4);
          iVar9 = ::Assemble(local_2068 + local_2178,0x2000 - local_2178,s_hhdddhhhdhh_00a4c1d0,
                             (int)(short)local_2148,in_stack_ffffffffffffde38,
                             in_stack_ffffffffffffde40,in_stack_ffffffffffffde48,
                             *(undefined4 *)(lVar16 + 0x68),in_stack_ffffffffffffde58,
                             (int)*(short *)(lVar16 + 0x7c),iVar8 != 0x12,
                             *(undefined4 *)(lVar16 + 0x78),(int)*(short *)(lVar16 + 0x88),
                             (int)sVar15);
          uVar19 = (ulonglong)_tls_index;
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158
                          ) * 4) =
               *(int *)(&DAT_01579d70 +
                       (longlong)
                       *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                               0x4c158) * 4) + -1;
        }
        else {
          uVar19 = (ulonglong)_tls_index;
        }
        if (local_2168 == (undefined8 *)0x0) {
          in_stack_ffffffffffffde38 = CONCAT44((int)(in_stack_ffffffffffffde38 >> 0x20),0x81);
          FUN_0064db10(&DAT_06f90a90,2,s___s___d__referencing_NULL_object_00977138,
                       s_d__work_l2server_ThreadSafeLibra_00977160,in_stack_ffffffffffffde38);
          FUN_005b8e30(2);
        }
        FUN_00628010(local_2168[8],0);
        uVar24 = local_2168[8];
        lVar16 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158)
                 * 0x4e208;
        if (*(int *)(&DAT_01160390 + lVar16) == 0) {
          FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                       u_Item_ReadUnlock_009b3aa8,uVar24);
          in_stack_ffffffffffffde38 = uVar24;
        }
        LOCK();
        *(int *)(&DAT_01160390 + lVar16) = *(int *)(&DAT_01160390 + lVar16) + -1;
        UNLOCK();
        *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + lVar16)
             = 0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 8 + lVar16) = 0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x10 + lVar16) = 0;
        *(undefined8 *)
         (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x18 + lVar16) = 0;
        if ((DAT_0e6c7898 & 0x40) == 0) {
          DAT_0e6c7898 = DAT_0e6c7898 | 0x40;
          if (DAT_01557e30 == (undefined8 *)0x0) {
            puVar12 = (undefined8 *)FUN_00912d80(0x20);
            if (puVar12 == (undefined8 *)0x0) {
              puVar12 = (undefined8 *)0x0;
            }
            else {
              in_stack_ffffffffffffde40 = 0;
              hFileMappingObject =
                   CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                      0x2ae1f0,u_L2SERVER_SHARED_GUARD_00977230);
              *puVar12 = hFileMappingObject;
              in_stack_ffffffffffffde38 = 0;
              pvVar13 = MapViewOfFile(hFileMappingObject,2,0,0,0);
              puVar12[1] = pvVar13;
              FUN_00912310(pvVar13,0,0x2ae1f0);
              puVar12[2] = puVar12[1] + 0x2ab9e4;
              *(undefined4 *)(puVar12 + 3) = 0;
            }
            DAT_01557e30 = puVar12;
          }
          puVar12 = DAT_01557e30;
          LOCK();
          piVar1 = (int *)(DAT_01557e30 + 3);
          iVar8 = *piVar1;
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          iVar8 = iVar8 + 1;
          FUN_00912bd0((longlong)iVar8 * 400 + puVar12[1],200);
          *(undefined2 *)((longlong)iVar8 * 400 + 0x20 + puVar12[1]) = 0;
          _DAT_0e6c787c = iVar8;
        }
        lVar16 = (longlong)
                 *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158)
        ;
        iVar8 = *(int *)(&DAT_01579d70 + lVar16 * 4);
        *(int *)(&DAT_01579d70 + lVar16 * 4) = iVar8 + 1;
        *(wchar_t **)(&DAT_0155e7f0 + (lVar16 * 1000 + (longlong)iVar8) * 8) =
             u_SendItemList_1_2_00a81ab8;
        if (iVar9 < 1) {
          in_stack_ffffffffffffde48 =
               CONCAT44((int)((ulonglong)in_stack_ffffffffffffde48 >> 0x20),local_2178);
          in_stack_ffffffffffffde40 =
               CONCAT44((int)((ulonglong)in_stack_ffffffffffffde40 >> 0x20),iVar9);
          in_stack_ffffffffffffde38 = CONCAT44((int)(in_stack_ffffffffffffde38 >> 0x20),0x1718);
          FUN_0064dc60(&DAT_06f90a90);
        }
        else {
          local_2178 = local_2178 + iVar9;
        }
        local_2174 = local_2174 + 1;
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                                       0x4c158) * 4) + -1;
        uVar21 = local_2178;
        if (local_2168 == (undefined8 *)0x0) {
          pUVar20 = local_2140;
        }
        else {
          in_stack_ffffffffffffde38 = in_stack_ffffffffffffde38 & 0xffffffffffffff00;
          (**(code **)*local_2168)();
          local_2168 = (undefined8 *)0x0;
          pUVar20 = local_2140;
        }
      }
      if (*(char *)((longlong)plVar18 + 0x21) == '\0') {
        plVar5 = (longlong *)plVar18[2];
        if (*(char *)((longlong)plVar5 + 0x21) == '\0') {
          cVar3 = *(char *)(*plVar5 + 0x21);
          plVar18 = plVar5;
          plVar5 = (longlong *)*plVar5;
          while (cVar3 == '\0') {
            cVar3 = *(char *)(*plVar5 + 0x21);
            plVar18 = plVar5;
            plVar5 = (longlong *)*plVar5;
          }
        }
        else {
          cVar3 = *(char *)(plVar18[1] + 0x21);
          plVar6 = (longlong *)plVar18[1];
          plVar5 = plVar18;
          while ((plVar18 = plVar6, cVar3 == '\0' && (plVar5 == (longlong *)plVar18[2]))) {
            cVar3 = *(char *)(plVar18[1] + 0x21);
            plVar6 = (longlong *)plVar18[1];
            plVar5 = plVar18;
          }
        }
      }
      else {
        in_stack_ffffffffffffde38 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) +
                           0x4c158) * 4) + -1;
  }
  uVar25 = (undefined4)((ulonglong)in_stack_ffffffffffffde40 >> 0x20);
  uVar27 = (undefined4)((ulonglong)in_stack_ffffffffffffde48 >> 0x20);
  uVar26 = (undefined4)(in_stack_ffffffffffffde38 >> 0x20);
  if (in_R9 == (CSocket *)0x0) {
    plVar18 = (longlong *)**(undefined8 **)(this + 0x5c0);
    while (plVar18 != *(longlong **)(this + 0x5c0)) {
      if (plVar18 == *(longlong **)(this + 0x5c0)) {
        in_stack_ffffffffffffde38 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if (*(int *)((longlong)plVar18 + 0x1c) != 0) {
        if (plVar18 == *(longlong **)(this + 0x5c0)) {
          in_stack_ffffffffffffde38 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        FUN_004745f0(&DAT_0e412130);
        if (local_2138 != (undefined8 *)0x0) {
          in_stack_ffffffffffffde38 = in_stack_ffffffffffffde38 & 0xffffffffffffff00;
          (**(code **)*local_2138)();
          if (local_2138 != (undefined8 *)0x0) {
            in_stack_ffffffffffffde38 = in_stack_ffffffffffffde38 & 0xffffffffffffff00;
            (**(code **)*local_2138)();
            local_2138 = (undefined8 *)0x0;
          }
        }
      }
      if (*(char *)((longlong)plVar18 + 0x21) == '\0') {
        plVar5 = (longlong *)plVar18[2];
        if (*(char *)((longlong)plVar5 + 0x21) == '\0') {
          cVar3 = *(char *)(*plVar5 + 0x21);
          plVar18 = plVar5;
          plVar5 = (longlong *)*plVar5;
          while (cVar3 == '\0') {
            cVar3 = *(char *)(*plVar5 + 0x21);
            plVar18 = plVar5;
            plVar5 = (longlong *)*plVar5;
          }
        }
        else {
          cVar3 = *(char *)(plVar18[1] + 0x21);
          plVar6 = (longlong *)plVar18[1];
          plVar5 = plVar18;
          while ((plVar18 = plVar6, cVar3 == '\0' && (plVar5 == (longlong *)plVar18[2]))) {
            cVar3 = *(char *)(plVar18[1] + 0x21);
            plVar6 = (longlong *)plVar18[1];
            plVar5 = plVar18;
          }
        }
      }
      else {
        in_stack_ffffffffffffde38 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
    }
    cVar3 = *(char *)((longlong)*(longlong **)(*(longlong *)(this + 0x5c0) + 8) + 0x21);
    plVar18 = *(longlong **)(*(longlong *)(this + 0x5c0) + 8);
    while( true ) {
      uVar25 = (undefined4)((ulonglong)in_stack_ffffffffffffde40 >> 0x20);
      uVar27 = (undefined4)((ulonglong)in_stack_ffffffffffffde48 >> 0x20);
      uVar26 = (undefined4)(in_stack_ffffffffffffde38 >> 0x20);
      if (cVar3 != '\0') break;
      FUN_0041f170(this + 0x5b8,plVar18[2]);
      plVar5 = (longlong *)*plVar18;
      if (plVar18 != (longlong *)0x0) {
        FUN_0066e730(&DAT_01557e00,plVar18);
      }
      cVar3 = *(char *)((longlong)plVar5 + 0x21);
      plVar18 = plVar5;
    }
    *(longlong *)(*(longlong *)(this + 0x5c0) + 8) = *(longlong *)(this + 0x5c0);
    *(undefined8 *)(this + 0x5c8) = 0;
    *(undefined8 *)*(undefined8 *)(this + 0x5c0) = *(undefined8 *)(this + 0x5c0);
    *(longlong *)(*(longlong *)(this + 0x5c0) + 0x10) = *(longlong *)(this + 0x5c0);
  }
  FUN_00781de0(this + 0x5d0);
  uVar23 = *(undefined8 *)(this + 0x5a8);
  lVar16 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) *
           0x4e208;
  if (*(int *)(&DAT_01160390 + lVar16) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Inventory_ReadUnlock_009b0228,uVar23);
    uVar26 = (undefined4)((ulonglong)uVar23 >> 0x20);
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar16) = *(int *)(&DAT_01160390 + lVar16) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + lVar16) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 8 + lVar16) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x10 + lVar16)
       = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar16) * 0x20 + 0x18 + lVar16)
       = 0;
  CSharedRWLock::Done(*(void **)(this + 0x5a8));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) *
               4) + -1;
  if (in_R9 == (CSocket *)0x0) {
    if (in_DL == '\0') {
      CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00a81ab0,0x1b,in_R8B != '\0',
                    (int)(short)local_2174,uVar21,local_2068);
    }
    else if (uVar21 == 0) {
      CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009c71e8,0x27,0);
    }
    else {
      CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00977188,0x27,local_2174,(int)(short)uVar21,
                    local_2068);
    }
    CInventory::ValidateCarringWeight(this + 0x5a0);
    (**(code **)(*(longlong *)this + 0x728))(this,0);
  }
  else {
    lVar16 = *(longlong *)(this + 0x588);
    uVar10 = (**(code **)(*(longlong *)this + 0x540))(this);
    CSocket::Send(in_R9,s_cSdhhb_00a81aa8,0x94,lVar16 + 200,CONCAT44(uVar26,uVar10),
                  CONCAT44(uVar25,(uint)(in_R8B != '\0')),CONCAT44(uVar27,local_2174),uVar21,
                  local_2068);
    SendUserHennaInfo(this,in_R9);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar19 * 8) + 0x4c158) *
               4) + -1;
  return;
}

