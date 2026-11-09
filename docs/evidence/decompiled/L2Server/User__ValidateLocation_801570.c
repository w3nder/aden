// virtual void User::ValidateLocation(int x, int y, int z) @ 0x801570 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* virtual void User::ValidateLocation(int x, int y, int z) */

void __thiscall User::ValidateLocation(User *this,int param_2,int param_3,int param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  CVehicle *pCVar7;
  longlong *plVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  double dVar14;
  double dVar15;
  undefined1 local_78 [88];
  
  if ((DAT_0e6c73b4 & 1) == 0) {
    DAT_0e6c73b4 = DAT_0e6c73b4 | 1;
    _DAT_0e6c73b0 = FUN_00401500(u_virtual_void_User__ValidateLocat_00a7c6d0);
  }
  uVar13 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar4) * 8) =
       u_virtual_void_User__ValidateLocat_00a7c6d0;
  lVar12 = *(longlong *)(this + 0x588);
  if (*(char *)(lVar12 + 0x50) == '\0') {
    *(int *)(&DAT_01579d70 + lVar11 * 4) = *(int *)(&DAT_01579d70 + lVar11 * 4) + -1;
    return;
  }
  dVar1 = *(double *)(lVar12 + 8);
  dVar2 = *(double *)(lVar12 + 0x10);
  dVar3 = *(double *)(lVar12 + 0x18);
  uVar5 = *(uint *)(lVar12 + 0x20);
  if (*(int *)(lVar12 + 0x2c) < 0) {
    *(int *)(&DAT_01579d70 + lVar11 * 4) = *(int *)(&DAT_01579d70 + lVar11 * 4) + -1;
    return;
  }
  lVar12 = DAT_198e7b78;
  if (DAT_198e7b78 == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                 s_d__work_l2server_world_h_0097e680,0x7d);
    lVar12 = 0;
  }
  uVar10 = param_3 + 0x40000 >> 0xf;
  uVar9 = param_2 + 0x50000 >> 0xf;
  if (((0x13 < uVar9) || (0xf < uVar10)) ||
     (*(longlong *)
       (lVar12 + 0x4c0 + ((longlong)(int)(uVar9 + 10) * 0x10 + (longlong)(int)(uVar10 + 10)) * 8) ==
      0)) {
    (**(code **)(*(longlong *)this + 0x5a0))(this,(int)dVar1,(int)dVar2,(int)dVar3,0);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  uVar9 = *(uint *)(*(longlong *)(this + 0x588) + 0x34);
  uVar10 = CContainerDB::GetVehicleID(&DAT_0e289b50,uVar9);
  if (0 < (int)uVar10) {
    pCVar7 = CVehicle::FindObject((CVehicle *)(ulonglong)uVar10,uVar9);
    if ((pCVar7 == (CVehicle *)0x0) ||
       (cVar6 = (**(code **)(*(longlong *)pCVar7 + 0xd0))(pCVar7), cVar6 == '\0')) {
      uVar10 = 0;
    }
    else {
      plVar8 = (longlong *)(**(code **)(*(longlong *)pCVar7 + 0xd8))(pCVar7);
      (**(code **)(*plVar8 + 0xa8))(plVar8,local_78);
    }
  }
  dVar15 = dVar2 - (double)param_3;
  dVar14 = dVar1 - (double)param_2;
  dVar14 = (double)FUN_00916c50(dVar14 * dVar14 + dVar15 * dVar15 +
                                (dVar3 - (double)param_4) * (dVar3 - (double)param_4));
  if (DAT_009b1548 <= dVar14) {
    if (((*(int *)(*(longlong *)(this + 0x588) + 0x344) != 2) ||
        (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0)) &&
       (cVar6 = (**(code **)(*(longlong *)this + 0x700))(this), cVar6 == '\0')) {
      dVar15 = dVar2 - (double)param_3;
      dVar14 = dVar1 - (double)param_2;
      if (DAT_009b3330 < dVar14 * dVar14 + dVar15 * dVar15) {
        (**(code **)(*(longlong *)this + 0x5a0))(this,(int)dVar1,(int)dVar2,(int)dVar3,0);
        (**(code **)(*(longlong *)this + 0x628))(this);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                                       0x4c158) * 4) + -1;
        return;
      }
      if ((int)uVar10 < 1) {
        CSocket::Send(*(CSocket **)(this + 0x2670),s_cddddd_0099436c,0x61,
                      *(undefined4 *)(this + 0x24),(int)dVar1,(int)dVar2,(int)dVar3,uVar5 & 0xffff);
      }
      else {
        lVar12 = *(longlong *)(this + 0x588);
        CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddddd_00994608,0x73,
                      *(undefined4 *)(this + 0x24),uVar10,(int)*(double *)(lVar12 + 0x38),
                      (int)*(double *)(lVar12 + 0x40),(int)*(double *)(lVar12 + 0x48),uVar5 & 0xffff
                     );
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    CWorld::MoveTo((CWorld *)&DAT_0e8aa840);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

