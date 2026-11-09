// void User::Ride(CPet* pStrider) @ 0x834ad0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::Ride(CPet* pStrider) */

void __thiscall User::Ride(User *this,CPet *pStrider)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  bool bVar12;
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar14;
  undefined8 uVar13;
  undefined8 in_stack_ffffffffffffff10;
  undefined4 uVar15;
  double local_60;
  double local_58;
  double local_50;
  undefined1 local_48 [40];
  
  if ((DAT_0e6c7ac8 & 1) == 0) {
    DAT_0e6c7ac8 = DAT_0e6c7ac8 | 1;
    _DAT_0e6c7ac4 = FUN_00401500(u_void_User__Ride_CPet__pStrider__00a848c0);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__Ride_CPet__pStrider__00a848c0;
  if (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0) {
    *(int *)(&DAT_01579d70 + lVar11 * 4) = *(int *)(&DAT_01579d70 + lVar11 * 4) + -1;
  }
  else if ((*(longlong *)(this + 0x1a48) == 0) ||
          (*(int *)(*(longlong *)(this + 0x1a48) + 0xa88) == 0)) {
    if (this[0xca5] == (User)0x0) {
      if (*(int *)(*(longlong *)(this + 0x588) + 0x1a8) == 1) {
        if (*(int *)(*(longlong *)(this + 0xcd8) + 0x598) == 5) {
          *(int *)(&DAT_01579d70 + lVar11 * 4) = *(int *)(&DAT_01579d70 + lVar11 * 4) + -1;
        }
        else {
          LOCK();
          bVar12 = *(int *)(pStrider + 0x1a7c) == 0;
          if (bVar12) {
            *(int *)(pStrider + 0x1a7c) = 1;
          }
          UNLOCK();
          if (bVar12) {
            if (*(int *)(*(longlong *)(pStrider + 0x588) + 0x68) == 0) {
              LOCK();
              *(undefined4 *)(pStrider + 0x1a7c) = 0;
              UNLOCK();
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
            }
            else if (pStrider[0xca5] == (CPet)0x0) {
              FUN_004d2070(this + 0x5a0,0,0);
              plVar7 = (longlong *)
                       CInventory::GetByDBID
                                 (this + 0x5a0,
                                  *(undefined4 *)(*(longlong *)(pStrider + 0x588) + 0x81c));
              uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
              if (plVar7 != (longlong *)0x0) {
                cVar3 = (**(code **)(*plVar7 + 0x160))(plVar7);
                uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
                if (cVar3 != '\0') {
                  lVar11 = (**(code **)(*plVar7 + 0x2d8))(plVar7);
                  *(undefined1 *)(lVar11 + 0x58) = 0;
                  FUN_004d23c0(this + 0x5a0);
                  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1a4) = 1;
                  iVar1 = *(int *)(pStrider + 0x1a70);
                  uVar2 = *(uint *)(*(longlong *)(pStrider + 0x588) + 0x444);
                  lVar11 = (longlong)(int)uVar2;
                  *(undefined4 *)(this + 0x2c28) =
                       *(undefined4 *)(*(longlong *)(pStrider + 0x588) + 0x814);
                  iVar4 = CPet::GetMaxMeal(pStrider);
                  *(int *)(this + 0x2c2c) = iVar4;
                  if ((double)iVar4 * DAT_0097e8d0 <= (double)*(int *)(this + 0x2c28)) {
                    (**(code **)(*(longlong *)this + 0x510))(this,8);
                    (**(code **)(*(longlong *)this + 0x510))(this,7);
                    (**(code **)(*(longlong *)this + 0x510))(this,0xe);
                    (**(code **)(*(longlong *)this + 0x5d8))(this,1);
                    *(int *)(this + 0x2c1c) = iVar1;
                    *(undefined4 *)(this + 0x2c14) =
                         *(undefined4 *)(*(longlong *)(pStrider + 0x588) + 0x81c);
                    *(undefined4 *)(this + 0x2c18) =
                         *(undefined4 *)(*(longlong *)(pStrider + 0x588) + 0x788);
                    uVar14 = *(undefined4 *)(*(longlong *)(pStrider + 0x588) + 0x444);
                    *(undefined4 *)(this + 0x2c20) = uVar14;
                    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x820) = uVar14;
                    if ((iVar1 < 0) || (DAT_0e1f99a0 <= iVar1)) {
                      lVar9 = DAT_0e1f98a0;
                    }
                    else {
                      lVar9 = (&DAT_0e1f98a0)[iVar1];
                    }
                    if (uVar2 < 0x52) {
                      lVar9 = lVar11 * 0xc0 + lVar9;
                    }
                    *(undefined8 *)(this + 0x2c48) = *(undefined8 *)(lVar9 + 0x78);
                    if ((iVar1 < 0) || (DAT_0e1f99a0 <= iVar1)) {
                      lVar9 = DAT_0e1f98a0;
                    }
                    else {
                      lVar9 = (&DAT_0e1f98a0)[iVar1];
                    }
                    if (uVar2 < 0x52) {
                      lVar9 = lVar11 * 0xc0 + lVar9;
                    }
                    *(undefined8 *)(this + 0x2c50) = *(undefined8 *)(lVar9 + 0x78);
                    if ((iVar1 < 0) || (DAT_0e1f99a0 <= iVar1)) {
                      lVar9 = DAT_0e1f98a0;
                    }
                    else {
                      lVar9 = (&DAT_0e1f98a0)[iVar1];
                    }
                    if (uVar2 < 0x52) {
                      lVar9 = lVar11 * 0xc0 + lVar9;
                    }
                    *(undefined8 *)(this + 0x2c58) = *(undefined8 *)(lVar9 + 0x90);
                    if ((iVar1 < 0) || (DAT_0e1f99a0 <= iVar1)) {
                      lVar9 = DAT_0e1f98a0;
                    }
                    else {
                      lVar9 = (&DAT_0e1f98a0)[iVar1];
                    }
                    if (uVar2 < 0x52) {
                      lVar9 = lVar11 * 0xc0 + lVar9;
                    }
                    *(undefined8 *)(this + 0x2c60) = *(undefined8 *)(lVar9 + 0x98);
                    if ((iVar1 < 0) || (DAT_0e1f99a0 <= iVar1)) {
                      lVar9 = DAT_0e1f98a0;
                    }
                    else {
                      lVar9 = (&DAT_0e1f98a0)[iVar1];
                    }
                    if (uVar2 < 0x52) {
                      lVar9 = lVar11 * 0xc0 + lVar9;
                    }
                    *(undefined4 *)(this + 0x2c30) = *(undefined4 *)(lVar9 + 0xa4);
                    if ((iVar1 < 0) || (DAT_0e1f99a0 <= iVar1)) {
                      lVar9 = DAT_0e1f98a0;
                    }
                    else {
                      lVar9 = (&DAT_0e1f98a0)[iVar1];
                    }
                    if (uVar2 < 0x52) {
                      lVar9 = lVar11 * 0xc0 + lVar9;
                    }
                    *(undefined4 *)(this + 0x2c34) = *(undefined4 *)(lVar9 + 0xa8);
                    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x344) = 1;
                    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x348) =
                         *(undefined4 *)(*(longlong *)(pStrider + 0x588) + 0x788);
                    lVar11 = *(longlong *)(this + 0x588);
                    *(undefined8 *)(this + 0x2c38) = *(undefined8 *)(lVar11 + 0x100);
                    *(undefined8 *)(this + 0x2c40) = *(undefined8 *)(lVar11 + 0x108);
                    *(undefined8 *)(lVar11 + 0x100) =
                         *(undefined8 *)(*(longlong *)(pStrider + 0x588) + 0x100);
                    *(undefined8 *)(*(longlong *)(this + 0x588) + 0x108) =
                         *(undefined8 *)(*(longlong *)(pStrider + 0x588) + 0x108);
                    CPet::GiveAllItemToMaster(pStrider);
                    CDB::DepositPet((CDB *)&DAT_010488e0,this,pStrider);
                    FUN_00627d10(this + 0xec8,u___User_cpp_00a7b5c8,0x419c);
                    lVar11 = **(longlong **)(this + 0xf38);
                    while( true ) {
                      lVar9 = *(longlong *)(this + 0xf38);
                      if (this == (User *)0xfffffffffffff0d0) {
                        in_stack_ffffffffffffff08 = 0;
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
                      uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff10 >> 0x20);
                      if (lVar11 == lVar9) break;
                      if (this == (User *)0xfffffffffffff0d0) {
                        in_stack_ffffffffffffff08 = 0;
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      if (lVar11 == *(longlong *)(this + 0xf38)) {
                        in_stack_ffffffffffffff08 = 0;
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      if (*(char *)(lVar11 + 0x28) != '\0') {
                        if (lVar11 == *(longlong *)(this + 0xf38)) {
                          in_stack_ffffffffffffff08 = 0;
                          FUN_00912aa0(0,0,0,0,0);
                        }
                        if (*(longlong *)(*(longlong *)(lVar11 + 0x20) + 0xf0) != 0) {
                          if (lVar11 == *(longlong *)(this + 0xf38)) {
                            in_stack_ffffffffffffff08 = 0;
                            FUN_00912aa0(0,0,0,0,0);
                          }
                          *(undefined1 *)(lVar11 + 0x28) = 0;
                        }
                      }
                      FUN_004d4300();
                    }
                    FUN_00628010(this + 0xec8,u___User_cpp_00a7b5c8,0x41a7);
                    DeleteYongmanAbnormalStatus(this,true);
                    cVar3 = (**(code **)(*(longlong *)this + 0x4e8))(this);
                    if (cVar3 == '\0') {
                      lVar11 = *(longlong *)(this + 0x588);
                      uVar8 = (**(code **)(*(longlong *)this + 0xa8))(this,local_48);
                      uVar15 = 0;
                      uVar13 = CONCAT44(uVar14,0x800);
                      BroadcastToNeighborDist
                                (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x80000,uVar8,uVar13,
                                 s_cdddd_00977f68,0x86,*(undefined4 *)(this + 0x24),1,1,
                                 *(undefined4 *)(lVar11 + 0x348));
                      uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
                    }
                    else {
                      uVar13 = CONCAT44(uVar15,1);
                      uVar8 = CONCAT44(uVar14,1);
                      CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,0x86,
                                    *(undefined4 *)(this + 0x24),uVar8,uVar13,
                                    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x348));
                      uVar14 = (undefined4)((ulonglong)uVar8 >> 0x20);
                      uVar15 = (undefined4)((ulonglong)uVar13 >> 0x20);
                    }
                    CCreature::ValidateParameters((CCreature *)this);
                    (**(code **)(*(longlong *)this + 0x728))(this,0);
                    (**(code **)(*(longlong *)this + 0x730))(this,0);
                    SendItemList(this);
                    ShowStriderHungryGauge(this);
                    (**(code **)(*(longlong *)this + 0xa8))(this,&local_60);
                    lVar11 = *(longlong *)(this + 0x588);
                    uVar5 = (**(code **)(*(longlong *)this + 0x778))(this);
                    uVar6 = (**(code **)(*(longlong *)this + 0x2c8))();
                    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__00a2db20,0x73,
                                 CONCAT44(uVar14,uVar6),CONCAT44(uVar15,uVar5),(int)local_60,
                                 (int)local_58,(int)local_50,*(undefined4 *)(lVar11 + 0xbc),
                                 *(undefined4 *)(lVar11 + 0xc4),*(undefined4 *)(lVar11 + 0xc0),
                                 *(undefined4 *)(lVar11 + 0x444),*(undefined4 *)(this + 0x2c14),
                                 *(undefined4 *)(this + 0x2c18),0,lVar11 + 200,this + 0x27fc);
                    *(int *)(&DAT_01579d70 +
                            (longlong)
                            *(int *)(*(longlong *)
                                      ((longlong)ThreadLocalStoragePointer +
                                      (ulonglong)_tls_index * 8) + 0x4c158) * 4) =
                         *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer +
                                           (ulonglong)_tls_index * 8) + 0x4c158) * 4) + -1;
                    return;
                  }
                  *(undefined4 *)(this + 0x2c2c) = 0;
                  *(undefined4 *)(this + 0x2c28) = 0;
                  LOCK();
                  *(undefined4 *)(pStrider + 0x1a7c) = 0;
                  UNLOCK();
                  *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                  0x4c158) * 4) =
                       *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                       0x4c158) * 4) + -1;
                  return;
                }
              }
              FUN_0064dc60(&DAT_06f90a90,2,u___s___d__user__s__failed_to_ride_00a84850,
                           *(longlong *)(this + 0x588) + 200,
                           CONCAT44(uVar14,*(undefined4 *)(*(longlong *)(pStrider + 0x588) + 0x81c))
                          );
              FUN_004d23c0();
              LOCK();
              *(undefined4 *)(pStrider + 0x1a7c) = 0;
              UNLOCK();
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
            }
            else {
              LOCK();
              *(undefined4 *)(pStrider + 0x1a7c) = 0;
              UNLOCK();
              *(int *)(&DAT_01579d70 +
                      (longlong)
                      *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                              0x4c158) * 4) =
                   *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8)
                                   + 0x4c158) * 4) + -1;
            }
          }
          else {
            *(int *)(&DAT_01579d70 +
                    (longlong)
                    *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                            0x4c158) * 4) =
                 *(int *)(&DAT_01579d70 +
                         (longlong)
                         *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                                 0x4c158) * 4) + -1;
          }
        }
      }
      else {
        *(int *)(&DAT_01579d70 + lVar11 * 4) = *(int *)(&DAT_01579d70 + lVar11 * 4) + -1;
      }
    }
    else {
      *(int *)(&DAT_01579d70 + lVar11 * 4) = *(int *)(&DAT_01579d70 + lVar11 * 4) + -1;
    }
  }
  else {
    *(int *)(&DAT_01579d70 + lVar11 * 4) = *(int *)(&DAT_01579d70 + lVar11 * 4) + -1;
  }
  return;
}

