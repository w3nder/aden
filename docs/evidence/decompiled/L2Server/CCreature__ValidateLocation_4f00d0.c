// void CCreature::ValidateLocation() @ 0x4f00d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::ValidateLocation() */

void __thiscall CCreature::ValidateLocation(CCreature *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  uint uVar7;
  char cVar8;
  int iVar9;
  double *pdVar10;
  longlong lVar11;
  ulonglong uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  ulonglong in_stack_fffffffffffffec8;
  undefined4 uVar16;
  undefined8 in_stack_fffffffffffffed0;
  undefined4 uVar17;
  undefined8 uVar18;
  longlong *local_f0;
  undefined4 local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  undefined1 local_c8 [184];
  
  uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffed0 >> 0x20);
  uVar18 = 0xfffffffffffffffe;
  if ((DAT_01048658 & 1) == 0) {
    DAT_01048658 = DAT_01048658 | 1;
    _DAT_01048654 = FUN_00401500(u_void_CCreature__ValidateLocation_009b5e70);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar9) * 8) =
       u_void_CCreature__ValidateLocation_009b5e70;
  lVar11 = *(longlong *)(this + 0x588);
  dVar1 = *(double *)(lVar11 + 8);
  dVar2 = *(double *)(lVar11 + 0x10);
  dVar3 = *(double *)(lVar11 + 0x18);
  uVar7 = *(uint *)(lVar11 + 0x20);
  iVar9 = CContainerDB::GetVehicleID(&DAT_0e289b50,*(int *)(lVar11 + 0x34));
  lVar11 = *(longlong *)(this + 0x588);
  dVar4 = *(double *)(lVar11 + 0x38);
  dVar5 = *(double *)(lVar11 + 0x40);
  dVar6 = *(double *)(lVar11 + 0x48);
  dVar13 = 0.0;
  local_d0 = 0.0;
  dVar14 = 0.0;
  local_d8 = 0.0;
  dVar15 = 0.0;
  local_e0 = 0.0;
  if (0 < iVar9) {
    CVehicle::FindObjectSP((CVehicle *)&local_f0,iVar9);
    if (local_f0 == (longlong *)0x0) {
      iVar9 = 0;
      dVar13 = 0.0;
    }
    else {
      pdVar10 = (double *)(**(code **)(*local_f0 + 0xa8))(local_f0,local_c8);
      dVar15 = *pdVar10;
      dVar14 = pdVar10[1];
      dVar13 = pdVar10[2];
      local_e0 = dVar15;
      local_d8 = dVar14;
      local_d0 = dVar13;
    }
    if (local_f0 != (longlong *)0x0) {
      in_stack_fffffffffffffec8 = in_stack_fffffffffffffec8 & 0xffffffffffffff00;
      (**(code **)*local_f0)
                (local_f0,s_d__work_l2server_ThreadSafeLibra_00977160,0x94,local_e8,
                 in_stack_fffffffffffffec8);
    }
  }
  uVar16 = (undefined4)(in_stack_fffffffffffffec8 >> 0x20);
  cVar8 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar8 == '\0') {
    if (iVar9 < 1) {
      local_e0 = dVar1;
      local_d8 = dVar2;
      local_d0 = dVar3;
      BroadcastToNeighborDist
                (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x5000,&local_e0,CONCAT44(uVar16,0x1000),
                 s_cddddd_0099436c,0x61,*(undefined4 *)(this + 0x24),(int)dVar1,(int)dVar2,
                 (int)dVar3,uVar7 & 0xffff,uVar18);
    }
    else {
      local_e0 = dVar15;
      local_d8 = dVar14;
      local_d0 = dVar13;
      BroadcastToNeighbor(DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x5000,&local_e0,
                          s_cdddddd_00994608,CONCAT44(uVar17,0x73),*(undefined4 *)(this + 0x24),
                          iVar9,(int)dVar4,(int)dVar5,(int)dVar6,uVar7 & 0xffff);
    }
  }
  else {
    cVar8 = (**(code **)(*(longlong *)this + 0x4e8))(this);
    if (cVar8 == '\0') {
      if (iVar9 < 1) {
        local_e0 = dVar1;
        local_d8 = dVar2;
        local_d0 = dVar3;
        BroadcastToNeighborExceptSelf
                  (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x5000,&local_e0,
                   CONCAT44(uVar16,0x1000),s_cddddd_0099436c,0x61,*(undefined4 *)(this + 0x24),
                   (int)dVar1,(int)dVar2,(int)dVar3,uVar7 & 0xffff);
      }
      else {
        local_e0 = dVar15;
        local_d8 = dVar14;
        local_d0 = dVar13;
        BroadcastToNeighborExceptSelf
                  (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x5000,&local_e0,s_cdddddd_00994608,
                   CONCAT44(uVar17,0x73),*(undefined4 *)(this + 0x24),iVar9,(int)dVar4,(int)dVar5,
                   (int)dVar6,uVar7 & 0xffff);
      }
    }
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

