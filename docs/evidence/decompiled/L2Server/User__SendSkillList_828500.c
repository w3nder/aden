// User::SendSkillList() @ 0x828500 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::SendSkillList() */

void __thiscall User::SendSkillList(User *this)

{
  User *pUVar1;
  char cVar2;
  longlong *plVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  char in_DL;
  longlong lVar8;
  ulonglong uVar9;
  longlong *plVar10;
  int iVar11;
  longlong in_R8;
  int iVar12;
  CSocket *pCVar17;
  longlong in_stack_ffffffffffffdfd8;
  uint uVar14;
  User *pUVar13;
  longlong in_stack_ffffffffffffdfe0;
  undefined4 uVar15;
  uint uVar16;
  undefined1 local_1fe8 [8112];
  
  if ((DAT_0e6c79b0 & 1) == 0) {
    DAT_0e6c79b0 = DAT_0e6c79b0 | 1;
    _DAT_0e6c79ac = FUN_00401500(u_User__SendSkillList___00a83110);
  }
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar11 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar11 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar11) * 8) =
       u_User__SendSkillList___00a83110;
  iVar12 = 0;
  iVar11 = 0;
  FUN_00627d10(this + 0xec8,u___User_cpp_00a7b5c8,0x1813);
  plVar10 = (longlong *)**(undefined8 **)(this + 0xf00);
  while( true ) {
    plVar3 = *(longlong **)(this + 0xf00);
    if (this == (User *)0xfffffffffffff108) {
      in_stack_ffffffffffffdfd8 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffdfe0 >> 0x20);
    uVar14 = (uint)((ulonglong)in_stack_ffffffffffffdfd8 >> 0x20);
    if (plVar10 == plVar3) break;
    iVar12 = iVar12 + 1;
    if (this == (User *)0xfffffffffffff108) {
      uVar14 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar10 == *(longlong **)(this + 0xf00)) {
      uVar14 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar10 == *(longlong **)(this + 0xf00)) {
      uVar14 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    in_stack_ffffffffffffdfe0 = CONCAT44(uVar15,(int)plVar10[3]);
    in_stack_ffffffffffffdfd8 = (ulonglong)uVar14 << 0x20;
    iVar5 = ::Assemble();
    if (0 < iVar5) {
      iVar11 = iVar11 + iVar5;
    }
    if (*(char *)((longlong)plVar10 + 0x29) == '\0') {
      plVar3 = (longlong *)plVar10[2];
      if (*(char *)((longlong)plVar3 + 0x29) == '\0') {
        cVar2 = *(char *)(*plVar3 + 0x29);
        plVar10 = plVar3;
        plVar3 = (longlong *)*plVar3;
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*plVar3 + 0x29);
          plVar10 = plVar3;
          plVar3 = (longlong *)*plVar3;
        }
      }
      else {
        cVar2 = *(char *)(plVar10[1] + 0x29);
        plVar4 = (longlong *)plVar10[1];
        plVar3 = plVar10;
        while ((plVar10 = plVar4, cVar2 == '\0' && (plVar3 == (longlong *)plVar10[2]))) {
          cVar2 = *(char *)(plVar10[1] + 0x29);
          plVar4 = (longlong *)plVar10[1];
          plVar3 = plVar10;
        }
      }
    }
    else {
      in_stack_ffffffffffffdfd8 = 0;
      FUN_00912aa0(0,0,0,0,0,in_stack_ffffffffffffdfe0);
    }
  }
  iVar5 = 0;
  uVar9 = 0;
  while( true ) {
    uVar16 = (uint)((ulonglong)in_stack_ffffffffffffdfe0 >> 0x20);
    uVar14 = (uint)((ulonglong)in_stack_ffffffffffffdfd8 >> 0x20);
    if (*(longlong *)(this + 0xf18) == 0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(longlong *)(this + 0xf20) - *(longlong *)(this + 0xf18) >> 3;
    }
    if (uVar7 <= (ulonglong)(longlong)iVar5) break;
    iVar12 = iVar12 + 1;
    if ((*(longlong *)(this + 0xf18) == 0) ||
       ((ulonglong)(*(longlong *)(this + 0xf20) - *(longlong *)(this + 0xf18) >> 3) <= uVar9)) {
      uVar14 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if ((*(longlong *)(this + 0xf18) == 0) ||
       ((ulonglong)(*(longlong *)(this + 0xf20) - *(longlong *)(this + 0xf18) >> 3) <= uVar9)) {
      uVar14 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    in_stack_ffffffffffffdfe0 = (ulonglong)uVar16 << 0x20;
    in_stack_ffffffffffffdfd8 = (ulonglong)uVar14 << 0x20;
    iVar6 = ::Assemble();
    if (0 < iVar6) {
      iVar11 = iVar11 + iVar6;
    }
    iVar5 = iVar5 + 1;
    uVar9 = uVar9 + 1;
  }
  pUVar1 = this + 0xf30;
  plVar10 = (longlong *)**(undefined8 **)(this + 0xf38);
  while( true ) {
    uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffdfe0 >> 0x20);
    uVar14 = (uint)((ulonglong)in_stack_ffffffffffffdfd8 >> 0x20);
    plVar3 = *(longlong **)(this + 0xf38);
    if (pUVar1 == (User *)0x0) {
      uVar14 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar10 == plVar3) break;
    iVar12 = iVar12 + 1;
    if (pUVar1 == (User *)0x0) {
      pUVar13 = pUVar1;
      FUN_00912aa0(0,0,0,0,0);
      uVar14 = (uint)((ulonglong)pUVar13 >> 0x20);
    }
    if (plVar10 == *(longlong **)(this + 0xf38)) {
      uVar14 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar10 == *(longlong **)(this + 0xf38)) {
      uVar14 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    in_stack_ffffffffffffdfe0 = CONCAT44(uVar15,(int)plVar10[3]);
    in_stack_ffffffffffffdfd8 = (ulonglong)uVar14 << 0x20;
    iVar5 = ::Assemble();
    if (0 < iVar5) {
      iVar11 = iVar11 + iVar5;
    }
    if (*(char *)((longlong)plVar10 + 0x31) == '\0') {
      plVar3 = (longlong *)plVar10[2];
      if (*(char *)((longlong)plVar3 + 0x31) == '\0') {
        cVar2 = *(char *)(*plVar3 + 0x31);
        plVar10 = plVar3;
        plVar3 = (longlong *)*plVar3;
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*plVar3 + 0x31);
          plVar10 = plVar3;
          plVar3 = (longlong *)*plVar3;
        }
      }
      else {
        cVar2 = *(char *)(plVar10[1] + 0x31);
        plVar4 = (longlong *)plVar10[1];
        plVar3 = plVar10;
        while ((plVar10 = plVar4, cVar2 == '\0' && (plVar3 == (longlong *)plVar10[2]))) {
          cVar2 = *(char *)(plVar10[1] + 0x31);
          plVar4 = (longlong *)plVar10[1];
          plVar3 = plVar10;
        }
      }
    }
    else {
      in_stack_ffffffffffffdfd8 = 0;
      FUN_00912aa0(0,0,0,0,0,in_stack_ffffffffffffdfe0);
    }
  }
  pCVar17._0_4_ = (CSocket *)FUN_00628010(this + 0xec8,u___User_cpp_00a7b5c8,0x1845);
  if (in_R8 == 0) {
    if (in_DL == '\0') {
      CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00978d50,0x58,iVar12,CONCAT44(uVar14,iVar11),
                    local_1fe8);
    }
    else {
      CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00978d50,0x58,iVar12,CONCAT44(uVar14,iVar11),
                    local_1fe8);
    }
  }
  else {
    CSocket::Send(pCVar17._0_4_,&DAT_00a83108,0x91,*(longlong *)(this + 0x588) + 200,
                  CONCAT44(uVar14,iVar12),CONCAT44(uVar15,iVar11),local_1fe8);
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

