// void User::SendHennaUnequipInfo(int nHennaId) @ 0x808390 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendHennaUnequipInfo(int nHennaId) */

void __thiscall User::SendHennaUnequipInfo(User *this,int nHennaId)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  char cVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  CHenna *pCVar21;
  longlong *plVar22;
  longlong lVar23;
  int iVar24;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  
  if ((DAT_0e6c757c & 1) == 0) {
    DAT_0e6c757c = DAT_0e6c757c | 1;
    _DAT_0e6c7578 = FUN_00401500(u_void_User__SendHennaUnequipInfo__00a7e800);
  }
  lVar23 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar24 = *(int *)(&DAT_01579d70 + lVar23 * 4);
  *(int *)(&DAT_01579d70 + lVar23 * 4) = iVar24 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar23 * 1000 + (longlong)iVar24) * 8) =
       u_void_User__SendHennaUnequipInfo__00a7e800;
  iVar24 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_78 = 0;
  local_74 = 0;
  bVar10 = false;
  if (0 < *(int *)(*(longlong *)(this + 0x588) + 0x434)) {
    if (*(int *)(*(longlong *)(this + 0x588) + 0x434) == nHennaId) {
      bVar10 = true;
    }
    else {
      pCVar21 = (CHenna *)CHennaDB::find(&DAT_0159a350);
      if ((pCVar21 != (CHenna *)0x0) &&
         (cVar11 = CHenna::CanUse(pCVar21,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0),
         cVar11 != '\0')) {
        iVar24 = *(int *)(pCVar21 + 0x244);
        local_70 = *(int *)(pCVar21 + 0x238);
        local_6c = *(int *)(pCVar21 + 0x23c);
        local_68 = *(int *)(pCVar21 + 0x248);
        local_78 = *(int *)(pCVar21 + 0x240);
        local_74 = *(int *)(pCVar21 + 0x24c);
      }
    }
  }
  if (0 < *(int *)(*(longlong *)(this + 0x588) + 0x438)) {
    if ((bVar10) || (*(int *)(*(longlong *)(this + 0x588) + 0x438) != nHennaId)) {
      pCVar21 = (CHenna *)CHennaDB::find(&DAT_0159a350);
      if ((pCVar21 != (CHenna *)0x0) &&
         (cVar11 = CHenna::CanUse(pCVar21,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0),
         cVar11 != '\0')) {
        iVar24 = iVar24 + *(int *)(pCVar21 + 0x244);
        local_70 = local_70 + *(int *)(pCVar21 + 0x238);
        local_6c = local_6c + *(int *)(pCVar21 + 0x23c);
        local_68 = local_68 + *(int *)(pCVar21 + 0x248);
        local_78 = local_78 + *(int *)(pCVar21 + 0x240);
        local_74 = local_74 + *(int *)(pCVar21 + 0x24c);
      }
    }
    else {
      bVar10 = true;
    }
  }
  if (*(int *)(*(longlong *)(this + 0x588) + 0x43c) < 1) {
LAB_00808665:
    if (!bVar10) goto LAB_00808a2c;
  }
  else if ((bVar10) || (*(int *)(*(longlong *)(this + 0x588) + 0x43c) != nHennaId)) {
    pCVar21 = (CHenna *)CHennaDB::find(&DAT_0159a350);
    if ((pCVar21 != (CHenna *)0x0) &&
       (cVar11 = CHenna::CanUse(pCVar21,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0),
       cVar11 != '\0')) {
      iVar24 = iVar24 + *(int *)(pCVar21 + 0x244);
      local_70 = local_70 + *(int *)(pCVar21 + 0x238);
      local_6c = local_6c + *(int *)(pCVar21 + 0x23c);
      local_68 = local_68 + *(int *)(pCVar21 + 0x248);
      local_78 = local_78 + *(int *)(pCVar21 + 0x240);
      local_74 = local_74 + *(int *)(pCVar21 + 0x24c);
    }
    goto LAB_00808665;
  }
  if (nHennaId != 0) {
    pCVar21 = (CHenna *)CHennaDB::find(&DAT_0159a350,nHennaId);
    if (pCVar21 == (CHenna *)0x0) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x385);
      uVar13 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__henna_id_is_invalid___d_00a7e4b0,s___User_cpp_00a7b420
                   ,0x3f30,uVar13,nHennaId);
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
    plVar22 = (longlong *)
              CObjectDB::GetObject((CObjectDB *)&DAT_0bc5d810,*(undefined4 *)(pCVar21 + 0x230));
    if ((plVar22 == (longlong *)0x0) ||
       (cVar11 = (**(code **)(*plVar22 + 0x30))(plVar22), cVar11 == '\0')) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Item__d__is_not_exist__0098fd20,u___User_cpp_00a7b5c8,
                   0x3f37,*(undefined4 *)(pCVar21 + 0x230));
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
    uVar13 = *(undefined4 *)(pCVar21 + 8);
    uVar1 = *(undefined4 *)(pCVar21 + 0x230);
    uVar2 = *(undefined4 *)(pCVar21 + 600);
    uVar3 = *(undefined4 *)(pCVar21 + 0x25c);
    uVar12 = CHenna::CanUse(pCVar21,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),plVar22);
    iVar14 = CInventory::GetAdenaAmount(this + 0x5a0);
    lVar23 = *(longlong *)(this + 0x588);
    iVar4 = *(int *)(lVar23 + 0x41c);
    iVar5 = *(int *)(lVar23 + 0x420);
    iVar6 = *(int *)(lVar23 + 0x424);
    iVar7 = *(int *)(lVar23 + 0x428);
    iVar8 = *(int *)(lVar23 + 0x42c);
    iVar9 = *(int *)(lVar23 + 0x430);
    iVar15 = 5;
    if (iVar24 < 5) {
      iVar15 = iVar24;
    }
    iVar15 = iVar4 + (iVar15 - *(int *)(this + 0x838));
    iVar24 = 1;
    if (1 < iVar15) {
      iVar24 = iVar15;
    }
    iVar15 = 5;
    if (local_70 < 5) {
      iVar15 = local_70;
    }
    iVar16 = (iVar15 - *(int *)(this + 0x83c)) + iVar5;
    iVar15 = 1;
    if (1 < iVar16) {
      iVar15 = iVar16;
    }
    iVar16 = 5;
    if (local_6c < 5) {
      iVar16 = local_6c;
    }
    iVar17 = (iVar16 - *(int *)(this + 0x840)) + iVar6;
    iVar16 = 1;
    if (1 < iVar17) {
      iVar16 = iVar17;
    }
    iVar17 = 5;
    if (local_68 < 5) {
      iVar17 = local_68;
    }
    iVar18 = (iVar17 - *(int *)(this + 0x844)) + iVar7;
    iVar17 = 1;
    if (1 < iVar18) {
      iVar17 = iVar18;
    }
    iVar18 = 5;
    if (local_78 < 5) {
      iVar18 = local_78;
    }
    iVar19 = (iVar18 - *(int *)(this + 0x848)) + iVar8;
    iVar18 = 1;
    if (1 < iVar19) {
      iVar18 = iVar19;
    }
    iVar19 = 5;
    if (local_74 < 5) {
      iVar19 = local_74;
    }
    iVar20 = (iVar19 - *(int *)(this + 0x84c)) + iVar9;
    iVar19 = 1;
    if (1 < iVar20) {
      iVar19 = iVar20;
    }
    lVar23 = (**(code **)(*(longlong *)this + 0x58))(this);
    CSocket::Send(*(CSocket **)(lVar23 + 0x2670),s_cdddddddcdcdcdcdcdc_00a7e498,0xe6,uVar13,uVar1,
                  uVar2,uVar3,uVar12,iVar14,iVar4,(int)(char)iVar24,iVar5,(int)(char)iVar15,iVar6,
                  (int)(char)iVar16,iVar7,(int)(char)iVar17,iVar8,(int)(char)iVar18,iVar9,
                  (int)(char)iVar19);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x4c158) * 4) =
         *(int *)(&DAT_01579d70 +
                 (longlong)
                 *(int *)(*(longlong *)
                           ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                         0x4c158) * 4) + -1;
    return;
  }
LAB_00808a2c:
  FUN_00410920(*(undefined8 *)(this + 0x2670),0x385);
  uVar13 = (**(code **)(*(longlong *)this + 0x2c8))(this);
  FUN_0064dc60(&DAT_06f90a90,2,u___S___d__cannot_find_henna____d__00a7e7b0,s___User_cpp_00a7b420,
               0x3f27,uVar13,nHennaId);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return;
}

