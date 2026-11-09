// void User::SendEquipedHennaListForUnequip() @ 0x807e20 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendEquipedHennaListForUnequip() */

void __thiscall User::SendEquipedHennaListForUnequip(User *this)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  CHenna *pCVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  char cVar15;
  char cVar16;
  undefined8 in_stack_ffffffffffffdfa0;
  undefined4 uVar18;
  undefined8 uVar17;
  undefined1 local_2038 [8216];
  
  uVar18 = (undefined4)((ulonglong)in_stack_ffffffffffffdfa0 >> 0x20);
  if ((DAT_0e6c7574 & 1) == 0) {
    DAT_0e6c7574 = DAT_0e6c7574 | 1;
    _DAT_0e6c7570 = FUN_00401500(u_void_User__SendEquipedHennaListF_00a7e720);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar9) * 8) =
       u_void_User__SendEquipedHennaListF_00a7e720;
  cVar1 = *(char *)(*(longlong *)(this + 0x588) + 0x440);
  if ((DAT_0e6c7564 & 1) == 0) {
    DAT_0e6c7564 = DAT_0e6c7564 | 1;
    _DAT_0e6c7560 = FUN_00401500(u_int_User__GetEquipedHennaCount___00a7e590);
  }
  lVar14 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar14 * 4);
  *(int *)(&DAT_01579d70 + lVar14 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar14 * 1000 + (longlong)iVar9) * 8) =
       u_int_User__GetEquipedHennaCount___00a7e590;
  cVar15 = '\0';
  lVar11 = *(longlong *)(this + 0x588);
  cVar16 = 0 < *(int *)(lVar11 + 0x434);
  if (0 < *(int *)(lVar11 + 0x438)) {
    cVar16 = cVar16 + '\x01';
  }
  if (0 < *(int *)(lVar11 + 0x43c)) {
    cVar16 = cVar16 + '\x01';
  }
  *(int *)(&DAT_01579d70 + lVar14 * 4) = *(int *)(&DAT_01579d70 + lVar14 * 4) + -1;
  uVar2 = *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0);
  iVar7 = CInventory::GetAdenaAmount(this + 0x5a0);
  uVar13 = 0;
  iVar9 = *(int *)(*(longlong *)(this + 0x588) + 0x434);
  if (0 < iVar9) {
    pCVar10 = (CHenna *)CHennaDB::find(&DAT_0159a350,iVar9);
    if (pCVar10 == (CHenna *)0x0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__00a075a8,s___User_cpp_00a7b420,0x3e6e);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    uVar3 = *(undefined4 *)(pCVar10 + 0x230);
    uVar4 = *(undefined4 *)(pCVar10 + 600);
    uVar5 = *(undefined4 *)(pCVar10 + 0x25c);
    bVar6 = CHenna::CanUse(pCVar10,uVar2,0);
    uVar17 = CONCAT44(uVar18,(uint)bVar6);
    uVar8 = ::Assemble(local_2038,0x2000,s_ddddd_00981e38,iVar9,uVar3,uVar4,uVar5,uVar17);
    uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
    if ((int)uVar8 < 1) {
      uVar12 = (ulonglong)_tls_index;
    }
    else {
      cVar15 = '\x01';
      uVar12 = (ulonglong)_tls_index;
      uVar13 = uVar8;
    }
  }
  iVar9 = *(int *)(*(longlong *)(this + 0x588) + 0x438);
  if (0 < iVar9) {
    pCVar10 = (CHenna *)CHennaDB::find(&DAT_0159a350,iVar9);
    if (pCVar10 == (CHenna *)0x0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__00a075a8,s___User_cpp_00a7b420,0x3e83);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    uVar3 = *(undefined4 *)(pCVar10 + 0x230);
    uVar4 = *(undefined4 *)(pCVar10 + 600);
    uVar5 = *(undefined4 *)(pCVar10 + 0x25c);
    bVar6 = CHenna::CanUse(pCVar10,uVar2,0);
    uVar17 = CONCAT44(uVar18,(uint)bVar6);
    iVar9 = ::Assemble(local_2038 + uVar13,0x2000 - uVar13,s_ddddd_00981e38,iVar9,uVar3,uVar4,uVar5,
                       uVar17);
    uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
    if (0 < iVar9) {
      uVar13 = uVar13 + iVar9;
      cVar15 = cVar15 + '\x01';
    }
  }
  iVar9 = *(int *)(*(longlong *)(this + 0x588) + 0x43c);
  if (0 < iVar9) {
    pCVar10 = (CHenna *)CHennaDB::find(&DAT_0159a350,iVar9);
    if (pCVar10 == (CHenna *)0x0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__00a075a8,s___User_cpp_00a7b420,0x3e98);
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
    uVar3 = *(undefined4 *)(pCVar10 + 0x230);
    uVar4 = *(undefined4 *)(pCVar10 + 600);
    uVar5 = *(undefined4 *)(pCVar10 + 0x25c);
    bVar6 = CHenna::CanUse(pCVar10,uVar2,0);
    iVar9 = ::Assemble(local_2038 + uVar13,0x2000 - uVar13,s_ddddd_00981e38,iVar9,uVar3,uVar4,uVar5,
                       CONCAT44(uVar18,(uint)bVar6));
    if (0 < iVar9) {
      uVar13 = uVar13 + iVar9;
      cVar15 = cVar15 + '\x01';
    }
  }
  if (cVar16 == cVar15) {
    if (uVar13 != 0) {
      CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddb_009bce68,0xe5,iVar7,(int)cVar1,cVar15,
                    uVar13,local_2038);
    }
  }
  else {
    FUN_0064db10(&DAT_06f90a90,2,s_L__S___d__00a7e708,s___User_cpp_00a7b420,0x3eaa);
  }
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

