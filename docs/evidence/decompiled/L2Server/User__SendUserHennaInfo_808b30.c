// void User::SendUserHennaInfo(CUserSocket* pSocket) @ 0x808b30 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendUserHennaInfo(CUserSocket* pSocket) */

void __thiscall User::SendUserHennaInfo(User *this,CSocket *param_2)

{
  User UVar1;
  User UVar2;
  User UVar3;
  User UVar4;
  User UVar5;
  User UVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  CHenna *pCVar13;
  longlong lVar14;
  uint uVar15;
  char cVar16;
  char cVar17;
  longlong lVar18;
  int iVar19;
  ulonglong uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined1 local_2048 [8216];
  
  if ((DAT_0e6c7584 & 1) == 0) {
    DAT_0e6c7584 = DAT_0e6c7584 | 1;
    _DAT_0e6c7580 = FUN_00401500(u_void_User__SendUserHennaInfo_CUs_00a7e910);
  }
  uVar20 = (ulonglong)_tls_index;
  lVar14 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar14 * 4);
  *(int *)(&DAT_01579d70 + lVar14 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar14 * 1000 + (longlong)iVar9) * 8) =
       u_void_User__SendUserHennaInfo_CUs_00a7e910;
  iVar9 = (int)*(char *)(*(longlong *)(this + 0x588) + 0x440);
  if ((DAT_0e6c7564 & 1) == 0) {
    DAT_0e6c7564 = DAT_0e6c7564 | 1;
    _DAT_0e6c7560 = FUN_00401500(u_int_User__GetEquipedHennaCount___00a7e590);
  }
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  iVar11 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar11 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar11) * 8) =
       u_int_User__GetEquipedHennaCount___00a7e590;
  cVar17 = '\0';
  lVar14 = *(longlong *)(this + 0x588);
  cVar16 = 0 < *(int *)(lVar14 + 0x434);
  if (0 < *(int *)(lVar14 + 0x438)) {
    cVar16 = cVar16 + '\x01';
  }
  if (0 < *(int *)(lVar14 + 0x43c)) {
    cVar16 = cVar16 + '\x01';
  }
  *(int *)(&DAT_01579d70 + lVar18 * 4) = *(int *)(&DAT_01579d70 + lVar18 * 4) + -1;
  lVar14 = *(longlong *)(this + 0x588);
  uVar12 = *(undefined4 *)(lVar14 + 0xc0);
  UVar1 = this[0x838];
  UVar2 = this[0x83c];
  UVar3 = this[0x840];
  UVar4 = this[0x844];
  UVar5 = this[0x848];
  UVar6 = this[0x84c];
  uVar15 = 0;
  if (0 < *(int *)(lVar14 + 0x434)) {
    uVar7 = *(undefined4 *)(lVar14 + 0x434);
    pCVar13 = (CHenna *)CHennaDB::find(&DAT_0159a350,uVar7);
    if (pCVar13 == (CHenna *)0x0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__00a075a8,s___User_cpp_00a7b420,0x3fb6);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    uVar8 = CHenna::CanUse(pCVar13,uVar12,0);
    uVar10 = ::Assemble(local_2048,0x2000,&DAT_00981c10,uVar7,uVar8);
    if (0 < (int)uVar10) {
      cVar17 = '\x01';
      uVar15 = uVar10;
    }
  }
  iVar11 = *(int *)(*(longlong *)(this + 0x588) + 0x438);
  if (0 < iVar11) {
    pCVar13 = (CHenna *)CHennaDB::find(&DAT_0159a350,iVar11);
    if (pCVar13 == (CHenna *)0x0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__00a075a8,s___User_cpp_00a7b420,0x3fc8);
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
    uVar8 = CHenna::CanUse(pCVar13,uVar12,0);
    iVar11 = ::Assemble(local_2048 + uVar15,0x2000 - uVar15,&DAT_00981c10,iVar11,uVar8);
    if (0 < iVar11) {
      uVar15 = uVar15 + iVar11;
      cVar17 = cVar17 + '\x01';
    }
  }
  iVar11 = *(int *)(*(longlong *)(this + 0x588) + 0x43c);
  if (0 < iVar11) {
    pCVar13 = (CHenna *)CHennaDB::find(&DAT_0159a350,iVar11);
    if (pCVar13 == (CHenna *)0x0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__00a075a8,s___User_cpp_00a7b420,0x3fda);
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
    uVar8 = CHenna::CanUse(pCVar13,uVar12,0);
    iVar11 = ::Assemble(local_2048 + uVar15,0x2000 - uVar15,&DAT_00981c10,iVar11,uVar8);
    if (0 < iVar11) {
      uVar15 = uVar15 + iVar11;
      cVar17 = cVar17 + '\x01';
    }
  }
  if (cVar16 == cVar17) {
    iVar11 = (int)(char)UVar6;
    iVar19 = (int)(char)UVar5;
    iVar21 = (int)(char)UVar4;
    iVar22 = (int)(char)UVar3;
    iVar23 = (int)(char)UVar2;
    uVar12 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    FUN_0064dc60(&DAT_06f90a90,3,u_char__d__henna_info____d___d___d_00a7e8b0,uVar12,(int)(char)UVar1
                 ,iVar23,iVar22,iVar21,iVar19,iVar11);
    if (param_2 == (CSocket *)0x0) {
      if (uVar15 == 0) {
        CSocket::Send(*(CSocket **)(this + 0x2670),s_cccccccdd_00a7e888,0xe4,(int)(char)UVar1,iVar23
                      ,iVar22,iVar21,iVar19,iVar11,iVar9,cVar17);
      }
      else {
        CSocket::Send(*(CSocket **)(this + 0x2670),s_cccccccddb_00a7e898,0xe4,(int)(char)UVar1,
                      iVar23,iVar22,iVar21,iVar19,iVar11,iVar9,cVar17,uVar15,local_2048);
      }
    }
    else if (uVar15 == 0) {
      CSocket::Send(param_2,s_cccccccdd_00a7e888,0xea,(int)(char)UVar1,iVar23,iVar22,iVar21,iVar19,
                    iVar11,iVar9,cVar17);
    }
    else {
      CSocket::Send(param_2,s_cccccccddb_00a7e898,0xea,(int)(char)UVar1,iVar23,iVar22,iVar21,iVar19,
                    iVar11,iVar9,cVar17,uVar15,local_2048);
    }
  }
  else {
    FUN_0064db10(&DAT_06f90a90,2,s_L__S___d__00a7e708,s___User_cpp_00a7b420,0x3fe9);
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

