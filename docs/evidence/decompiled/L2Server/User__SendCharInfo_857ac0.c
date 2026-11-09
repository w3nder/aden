// User::SendCharInfo() @ 0x857ac0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::SendCharInfo() */

void __thiscall User::SendCharInfo(User *this)

{
  longlong *plVar1;
  double dVar2;
  short sVar3;
  uint *puVar4;
  double dVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  DWORD DVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  CPartyRoomRegistry *pCVar15;
  CPartyRoomRegistry *pCVar16;
  uint uVar17;
  CSocket *in_RDX;
  longlong lVar18;
  int iVar19;
  ulonglong uVar20;
  uint uVar21;
  longlong lVar22;
  int *piVar23;
  User *pUVar24;
  User *pUVar25;
  User *pUVar26;
  uint uVar27;
  longlong lVar28;
  ulonglong uVar29;
  int iVar30;
  double dVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  ulonglong in_stack_fffffffffffffa68;
  undefined8 uVar37;
  undefined4 uVar38;
  undefined8 in_stack_fffffffffffffa80;
  undefined4 uVar40;
  undefined8 uVar39;
  undefined8 in_stack_fffffffffffffa88;
  undefined4 uVar42;
  WCHAR *pWVar41;
  undefined8 in_stack_fffffffffffffaa0;
  undefined4 uVar44;
  undefined8 uVar43;
  int iVar45;
  undefined8 in_stack_fffffffffffffaf0;
  undefined4 uVar46;
  undefined8 in_stack_fffffffffffffaf8;
  undefined4 uVar48;
  undefined8 uVar47;
  undefined8 in_stack_fffffffffffffb00;
  undefined4 uVar50;
  undefined8 uVar49;
  undefined8 in_stack_fffffffffffffb08;
  undefined4 uVar52;
  undefined8 uVar51;
  undefined8 in_stack_fffffffffffffb10;
  undefined4 uVar54;
  undefined8 uVar53;
  undefined8 in_stack_fffffffffffffb18;
  undefined4 uVar55;
  undefined8 in_stack_fffffffffffffb20;
  uint uVar56;
  undefined8 in_stack_fffffffffffffb48;
  undefined4 uVar58;
  undefined8 uVar57;
  undefined8 in_stack_fffffffffffffb50;
  undefined4 uVar60;
  undefined2 *puVar59;
  undefined8 in_stack_fffffffffffffb58;
  undefined4 uVar62;
  undefined2 *puVar61;
  undefined8 in_stack_fffffffffffffb60;
  undefined4 uVar64;
  undefined8 uVar63;
  undefined8 in_stack_fffffffffffffb68;
  undefined4 uVar66;
  undefined8 uVar65;
  undefined8 in_stack_fffffffffffffb70;
  undefined8 uVar67;
  undefined4 uVar68;
  undefined8 in_stack_fffffffffffffb78;
  undefined4 uVar70;
  undefined8 uVar69;
  undefined8 in_stack_fffffffffffffb80;
  undefined8 uVar71;
  undefined4 uVar73;
  undefined8 uVar72;
  undefined8 uVar74;
  undefined8 in_stack_fffffffffffffb90;
  undefined4 uVar76;
  undefined8 uVar75;
  undefined8 in_stack_fffffffffffffb98;
  undefined4 uVar78;
  undefined8 uVar77;
  undefined8 in_stack_fffffffffffffba0;
  undefined4 uVar79;
  undefined8 in_stack_fffffffffffffba8;
  undefined4 uVar82;
  WCHAR *pWVar80;
  undefined8 uVar81;
  undefined8 in_stack_fffffffffffffbb0;
  undefined4 uVar84;
  undefined8 uVar83;
  undefined8 in_stack_fffffffffffffbb8;
  undefined4 uVar86;
  undefined8 uVar85;
  undefined8 in_stack_fffffffffffffbc0;
  undefined4 uVar87;
  undefined8 in_stack_fffffffffffffbc8;
  undefined4 uVar88;
  undefined8 in_stack_fffffffffffffbd0;
  undefined8 in_stack_fffffffffffffbf8;
  undefined4 uVar89;
  undefined8 in_stack_fffffffffffffc20;
  undefined4 uVar90;
  undefined8 in_stack_fffffffffffffc38;
  undefined4 uVar91;
  uint local_334;
  uint local_330;
  uint local_32c;
  uint local_328;
  uint local_324;
  uint local_320;
  uint local_31c;
  uint local_318;
  undefined4 local_310;
  User *local_2f8;
  double local_2f0;
  double local_2e8;
  int local_2e0;
  int local_2dc;
  int local_2d8;
  uint local_2d4;
  uint local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  CPartyRoomRegistry *local_2c0;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  int local_2a0;
  undefined4 local_29c;
  int local_298;
  undefined4 local_294;
  int local_290;
  uint local_28c;
  uint local_288;
  uint local_284;
  CPartyRoomRegistry *local_280;
  User *local_278;
  double local_270;
  double local_268;
  longlong local_260;
  int local_258 [20];
  User *local_208;
  double local_200;
  double local_1f8;
  User *local_1f0;
  double local_1e8;
  double local_1e0;
  User **local_1d8;
  undefined4 *local_1d0;
  undefined8 local_1c8;
  WCHAR local_1c0 [28];
  WCHAR local_188 [32];
  undefined1 local_148 [280];
  
  local_1c8 = 0xfffffffffffffffe;
  if ((DAT_0e6c7ee8 & 1) == 0) {
    DAT_0e6c7ee8 = DAT_0e6c7ee8 | 1;
    _DAT_0e6c7ee4 = FUN_00401500(u_User__SendCharInfo___00a88af0);
  }
  uVar29 = (ulonglong)_tls_index;
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar29 * 8) + 0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar8) * 8) =
       u_User__SendCharInfo___00a88af0;
  local_1d0 = &DAT_00bf7ad0;
  iVar8 = FUN_007f01d0();
  uVar20 = (ulonglong)DAT_00bf7ad0;
  DVar9 = GetTickCount();
  lVar18 = (longlong)iVar8 * 0x20;
  if ((*(longlong *)(&DAT_0e4466f0 + lVar18) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar18) - *(longlong *)(&DAT_0e4466f0 + lVar18) >> 3) <= uVar20
     )) {
    in_stack_fffffffffffffa68 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar18) + uVar20 * 8) = (ulonglong)DVar9;
  cVar6 = (**(code **)(*(longlong *)this + 0x4e8))(this);
  if (cVar6 != '\0') {
    iVar8 = FUN_007f01d0();
    uVar20 = (ulonglong)DAT_00bf7ad0;
    lVar18 = (longlong)iVar8 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar18) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar18) - *(longlong *)(&DAT_0e446530 + lVar18) >> 3) <=
        uVar20)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar28 = *(longlong *)(&DAT_0e446530 + lVar18);
    DVar9 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar18) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar18) - *(longlong *)(&DAT_0e4466f0 + lVar18) >> 3) <=
        uVar20)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar1 = (longlong *)(lVar28 + uVar20 * 8);
    *plVar1 = *plVar1 + ((ulonglong)DVar9 -
                        *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar18) + uVar20 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar29 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar29 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  lstrcpyW(local_1c0,(LPCWSTR)(*(longlong *)(this + 0x588) + 200));
  dVar5 = DAT_009b2788;
  lVar18 = *(longlong *)(this + 0x588);
  local_284 = *(uint *)(lVar18 + 0xbc);
  local_2a0 = *(int *)(lVar18 + 0xc4);
  local_290 = *(int *)(lVar18 + 0xac);
  local_2b4 = *(undefined4 *)(lVar18 + 0xc0);
  local_2cc = *(undefined4 *)(lVar18 + 0x110);
  local_2b8 = *(undefined4 *)(lVar18 + 0x114);
  local_29c = *(undefined4 *)(lVar18 + 0x118);
  local_288 = (uint)(*(double *)(lVar18 + 0x5f0) * DAT_009b2788);
  local_28c = (uint)(*(double *)(lVar18 + 0x5e8) * DAT_009b2788);
  in_stack_fffffffffffffa68 = in_stack_fffffffffffffa68 & 0xffffffff00000000;
  local_310 = 1;
  dVar31 = (double)FUN_00744b80(&DAT_0e1f3430,local_2a0,local_2b4,1,in_stack_fffffffffffffa68);
  local_318 = (uint)dVar31;
  in_stack_fffffffffffffa68 = in_stack_fffffffffffffa68 & 0xffffffff00000000;
  dVar31 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,
                                in_stack_fffffffffffffa68);
  local_320 = (uint)dVar31;
  uVar37 = CONCAT44((int)(in_stack_fffffffffffffa68 >> 0x20),1);
  dVar31 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,uVar37);
  local_328 = (uint)dVar31;
  uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),1);
  dVar31 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,uVar37);
  local_330 = (uint)dVar31;
  uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),3);
  dVar31 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,uVar37);
  local_334 = (uint)dVar31;
  uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),3);
  dVar31 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,uVar37);
  local_324 = (uint)dVar31;
  uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),2);
  dVar31 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,uVar37);
  local_31c = (uint)dVar31;
  uVar37 = CONCAT44((int)((ulonglong)uVar37 >> 0x20),2);
  dVar31 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                                *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,uVar37);
  local_32c = (uint)dVar31;
  if (*(int *)(*(longlong *)(this + 0x588) + 0x1ac) != 1) {
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1ac) = 0;
  }
  lVar18 = *(longlong *)(this + 0x588);
  if (*(int *)(lVar18 + 0x344) == 1) {
    iVar8 = *(int *)(this + 0x2c1c);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar28 = DAT_0e1f98a0;
    }
    else {
      lVar28 = (&DAT_0e1f98a0)[iVar8];
    }
    uVar14 = *(uint *)(this + 0x2c20);
    lVar22 = (longlong)(int)uVar14;
    if (uVar14 < 0x52) {
      lVar28 = lVar22 * 0xc0 + lVar28;
    }
    local_318 = *(uint *)(lVar28 + 0x68);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar28 = DAT_0e1f98a0;
    }
    else {
      lVar28 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar28 = lVar22 * 0xc0 + lVar28;
    }
    local_320 = *(uint *)(lVar28 + 0x58);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar28 = DAT_0e1f98a0;
    }
    else {
      lVar28 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar28 = lVar22 * 0xc0 + lVar28;
    }
    local_328 = *(uint *)(lVar28 + 0x6c);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar28 = DAT_0e1f98a0;
    }
    else {
      lVar28 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar28 = lVar22 * 0xc0 + lVar28;
    }
    local_330 = *(uint *)(lVar28 + 0x5c);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar28 = DAT_0e1f98a0;
    }
    else {
      lVar28 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar28 = lVar22 * 0xc0 + lVar28;
    }
    local_334 = *(uint *)(lVar28 + 0x74);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar28 = DAT_0e1f98a0;
    }
    else {
      lVar28 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar28 = lVar22 * 0xc0 + lVar28;
    }
    local_324 = *(uint *)(lVar28 + 100);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar28 = DAT_0e1f98a0;
    }
    else {
      lVar28 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar28 = lVar22 * 0xc0 + lVar28;
    }
    local_31c = *(uint *)(lVar28 + 0x70);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar28 = DAT_0e1f98a0;
    }
    else {
      lVar28 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar28 = lVar22 * 0xc0 + lVar28;
    }
    local_32c = *(uint *)(lVar28 + 0x60);
  }
  if (*(int *)(lVar18 + 0x344) == 2) {
    if (*(int *)(lVar18 + 0x1ac) != 1) {
      *(undefined4 *)(lVar18 + 0x1ac) = 2;
    }
    iVar8 = *(int *)(this + 0x2c1c);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar18 = DAT_0e1f98a0;
    }
    else {
      lVar18 = (&DAT_0e1f98a0)[iVar8];
    }
    uVar14 = *(uint *)(this + 0x2c20);
    lVar28 = (longlong)(int)uVar14;
    if (uVar14 < 0x52) {
      lVar18 = lVar28 * 0xc0 + lVar18;
    }
    local_318 = *(uint *)(lVar18 + 0x68);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar18 = DAT_0e1f98a0;
    }
    else {
      lVar18 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar18 = lVar28 * 0xc0 + lVar18;
    }
    local_320 = *(uint *)(lVar18 + 0x58);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar18 = DAT_0e1f98a0;
    }
    else {
      lVar18 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar18 = lVar28 * 0xc0 + lVar18;
    }
    local_328 = *(uint *)(lVar18 + 0x6c);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar18 = DAT_0e1f98a0;
    }
    else {
      lVar18 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar18 = lVar28 * 0xc0 + lVar18;
    }
    local_330 = *(uint *)(lVar18 + 0x5c);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar18 = DAT_0e1f98a0;
    }
    else {
      lVar18 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar18 = lVar28 * 0xc0 + lVar18;
    }
    local_334 = *(uint *)(lVar18 + 0x74);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar18 = DAT_0e1f98a0;
    }
    else {
      lVar18 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar18 = lVar28 * 0xc0 + lVar18;
    }
    local_324 = *(uint *)(lVar18 + 100);
    if ((iVar8 < 0) || (DAT_0e1f99a0 <= iVar8)) {
      lVar18 = DAT_0e1f98a0;
    }
    else {
      lVar18 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar18 = lVar28 * 0xc0 + lVar18;
    }
    local_31c = *(uint *)(lVar18 + 0x70);
    lVar18 = DAT_0e1f98a0;
    if ((-1 < iVar8) && (iVar8 < DAT_0e1f99a0)) {
      lVar18 = (&DAT_0e1f98a0)[iVar8];
    }
    if (uVar14 < 0x52) {
      lVar18 = lVar28 * 0xc0 + lVar18;
    }
    local_32c = *(uint *)(lVar18 + 0x60);
  }
  uVar32 = (**(code **)(*(longlong *)this + 0x490))(this);
  uVar33 = (**(code **)(*(longlong *)this + 0x498))(this);
  lVar18 = *(longlong *)(this + 0x588);
  iVar8 = *(int *)(lVar18 + 0x344);
  if ((iVar8 == 1) || (iVar8 == 2)) {
    uVar71 = *(undefined8 *)(this + 0x2c38);
    uVar74 = *(undefined8 *)(this + 0x2c40);
  }
  else {
    uVar71 = *(undefined8 *)(lVar18 + 0x100);
    uVar74 = *(undefined8 *)(lVar18 + 0x108);
  }
  pUVar24 = *(User **)(lVar18 + 8);
  dVar31 = *(double *)(lVar18 + 0x10);
  dVar2 = *(double *)(lVar18 + 0x18);
  local_1f0 = *(User **)(lVar18 + 0x38);
  local_1e8 = *(double *)(lVar18 + 0x40);
  local_1e0 = *(double *)(lVar18 + 0x48);
  local_2ac = *(undefined4 *)(lVar18 + 0x348);
  local_208 = pUVar24;
  local_200 = dVar31;
  local_1f8 = dVar2;
  iVar10 = FUN_007fd280(this);
  iVar11 = CContainerDB::GetVehicleID(&DAT_0e289b50,*(int *)(*(longlong *)(this + 0x588) + 0x34));
  if (iVar11 < 1) {
    local_278 = local_208;
    local_270 = local_200;
    local_268 = local_1f8;
  }
  else {
    local_278 = local_1f0;
    local_270 = local_1e8;
    local_268 = local_1e0;
  }
  lstrcpyW(local_188,(LPCWSTR)(this + 0x2878));
  lVar18 = *(longlong *)(this + 0x588);
  local_2c4 = *(undefined4 *)(lVar18 + 0x318);
  local_2b0 = *(undefined4 *)(this + 0x2b74);
  local_2c8 = *(undefined4 *)(lVar18 + 0x324);
  local_2a4 = *(undefined4 *)(this + 0x2b7c);
  local_294 = *(undefined4 *)(this + 0x2b78);
  iVar30 = 0;
  pCVar15 = (CPartyRoomRegistry *)0x0;
  piVar23 = (int *)(lVar18 + 0x128);
  pCVar16 = pCVar15;
  do {
    if (((longlong)pCVar16 < 6) && (pCVar16 != (CPartyRoomRegistry *)0x0)) {
      local_258[(longlong)pCVar16] = 0;
    }
    else {
      iVar19 = *piVar23;
      if (((iVar19 < 0) || (DAT_00bf71c0 <= iVar19)) ||
         (lVar18 = (longlong)iVar19 * 0x90 + DAT_0e412138, lVar18 == 0)) {
        local_258[(longlong)pCVar16] = 0;
      }
      else {
        local_258[(longlong)pCVar16] = *(int *)(lVar18 + 0x70);
      }
    }
    pCVar16 = pCVar16 + 1;
    piVar23 = piVar23 + 1;
  } while ((longlong)pCVar16 < 0x12);
  local_2a8 = FUN_004d9250(this);
  local_2d4 = 0;
  if ((DAT_00c01a3c & 1) == 0) {
    DAT_00c01a3c = DAT_00c01a3c | 1;
    _DAT_00c01a38 = FUN_00401500(u_CPledge__User__GetPledge___00979b20);
  }
  uVar20 = (ulonglong)_tls_index;
  lVar18 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158);
  iVar19 = *(int *)(&DAT_01579d70 + lVar18 * 4);
  *(int *)(&DAT_01579d70 + lVar18 * 4) = iVar19 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar18 * 1000 + (longlong)iVar19) * 8) =
       u_CPledge__User__GetPledge___00979b20;
  if (*(int *)(this + 0x2864) == 0) {
    *(int *)(&DAT_01579d70 + lVar18 * 4) = *(int *)(&DAT_01579d70 + lVar18 * 4) + -1;
  }
  else {
    lVar18 = GetObject();
    if (lVar18 == 0) {
      *(undefined4 *)(this + 0x2864) = 0;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar20 * 8) +
                           0x4c158) * 4) + -1;
    if (lVar18 != 0) {
      local_2d4 = *(uint *)(*(longlong *)(lVar18 + 0x38) + 0x114);
    }
  }
  local_2dc = 0;
  FUN_00627d10(this + 0xe10,u___UserBroadcast_cpp_00a88178,0x2dc);
  uVar38 = (undefined4)((ulonglong)uVar37 >> 0x20);
  uVar89 = (undefined4)((ulonglong)in_stack_fffffffffffffbf8 >> 0x20);
  uVar90 = (undefined4)((ulonglong)in_stack_fffffffffffffc20 >> 0x20);
  uVar91 = (undefined4)((ulonglong)in_stack_fffffffffffffc38 >> 0x20);
  uVar88 = (undefined4)((ulonglong)in_stack_fffffffffffffbc8 >> 0x20);
  uVar27 = (uint)((ulonglong)in_stack_fffffffffffffbd0 >> 0x20);
  uVar87 = (undefined4)((ulonglong)in_stack_fffffffffffffbc0 >> 0x20);
  uVar68 = (undefined4)((ulonglong)in_stack_fffffffffffffb70 >> 0x20);
  uVar73 = (undefined4)((ulonglong)in_stack_fffffffffffffb80 >> 0x20);
  uVar40 = (undefined4)((ulonglong)in_stack_fffffffffffffa80 >> 0x20);
  uVar46 = (undefined4)((ulonglong)in_stack_fffffffffffffaf0 >> 0x20);
  uVar48 = (undefined4)((ulonglong)in_stack_fffffffffffffaf8 >> 0x20);
  uVar50 = (undefined4)((ulonglong)in_stack_fffffffffffffb00 >> 0x20);
  uVar52 = (undefined4)((ulonglong)in_stack_fffffffffffffb08 >> 0x20);
  uVar54 = (undefined4)((ulonglong)in_stack_fffffffffffffb10 >> 0x20);
  uVar55 = (undefined4)((ulonglong)in_stack_fffffffffffffb18 >> 0x20);
  uVar14 = (uint)((ulonglong)in_stack_fffffffffffffb20 >> 0x20);
  uVar58 = (undefined4)((ulonglong)in_stack_fffffffffffffb48 >> 0x20);
  uVar60 = (undefined4)((ulonglong)in_stack_fffffffffffffb50 >> 0x20);
  uVar62 = (undefined4)((ulonglong)in_stack_fffffffffffffb58 >> 0x20);
  uVar64 = (undefined4)((ulonglong)in_stack_fffffffffffffb60 >> 0x20);
  uVar66 = (undefined4)((ulonglong)in_stack_fffffffffffffb68 >> 0x20);
  uVar78 = (undefined4)((ulonglong)in_stack_fffffffffffffb98 >> 0x20);
  uVar79 = (undefined4)((ulonglong)in_stack_fffffffffffffba0 >> 0x20);
  uVar84 = (undefined4)((ulonglong)in_stack_fffffffffffffbb0 >> 0x20);
  uVar86 = (undefined4)((ulonglong)in_stack_fffffffffffffbb8 >> 0x20);
  uVar44 = (undefined4)((ulonglong)in_stack_fffffffffffffaa0 >> 0x20);
  uVar76 = (undefined4)((ulonglong)in_stack_fffffffffffffb90 >> 0x20);
  uVar42 = (undefined4)((ulonglong)in_stack_fffffffffffffa88 >> 0x20);
  uVar70 = (undefined4)((ulonglong)in_stack_fffffffffffffb78 >> 0x20);
  uVar82 = (undefined4)((ulonglong)in_stack_fffffffffffffba8 >> 0x20);
  if (*(longlong *)(this + 0xe68) == 0) {
    local_260 = 0;
LAB_008586d2:
    iVar19 = (int)local_260;
    pCVar16 = pCVar15;
    if (0 < iVar19) {
      do {
        if ((*(longlong *)(this + 0xe68) == 0) ||
           ((CPartyRoomRegistry *)
            ((*(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68)) / 0x30) <= pCVar16)) {
          uVar37 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        iVar12 = ::Assemble();
        uVar38 = (undefined4)((ulonglong)uVar37 >> 0x20);
        uVar89 = (undefined4)((ulonglong)in_stack_fffffffffffffbf8 >> 0x20);
        uVar90 = (undefined4)((ulonglong)in_stack_fffffffffffffc20 >> 0x20);
        uVar91 = (undefined4)((ulonglong)in_stack_fffffffffffffc38 >> 0x20);
        uVar88 = (undefined4)((ulonglong)in_stack_fffffffffffffbc8 >> 0x20);
        uVar27 = (uint)((ulonglong)in_stack_fffffffffffffbd0 >> 0x20);
        uVar87 = (undefined4)((ulonglong)in_stack_fffffffffffffbc0 >> 0x20);
        uVar68 = (undefined4)((ulonglong)in_stack_fffffffffffffb70 >> 0x20);
        uVar73 = (undefined4)((ulonglong)in_stack_fffffffffffffb80 >> 0x20);
        uVar40 = (undefined4)((ulonglong)in_stack_fffffffffffffa80 >> 0x20);
        uVar46 = (undefined4)((ulonglong)in_stack_fffffffffffffaf0 >> 0x20);
        uVar48 = (undefined4)((ulonglong)in_stack_fffffffffffffaf8 >> 0x20);
        uVar50 = (undefined4)((ulonglong)in_stack_fffffffffffffb00 >> 0x20);
        uVar52 = (undefined4)((ulonglong)in_stack_fffffffffffffb08 >> 0x20);
        uVar54 = (undefined4)((ulonglong)in_stack_fffffffffffffb10 >> 0x20);
        uVar55 = (undefined4)((ulonglong)in_stack_fffffffffffffb18 >> 0x20);
        uVar14 = (uint)((ulonglong)in_stack_fffffffffffffb20 >> 0x20);
        uVar58 = (undefined4)((ulonglong)in_stack_fffffffffffffb48 >> 0x20);
        uVar60 = (undefined4)((ulonglong)in_stack_fffffffffffffb50 >> 0x20);
        uVar62 = (undefined4)((ulonglong)in_stack_fffffffffffffb58 >> 0x20);
        uVar64 = (undefined4)((ulonglong)in_stack_fffffffffffffb60 >> 0x20);
        uVar66 = (undefined4)((ulonglong)in_stack_fffffffffffffb68 >> 0x20);
        uVar78 = (undefined4)((ulonglong)in_stack_fffffffffffffb98 >> 0x20);
        uVar79 = (undefined4)((ulonglong)in_stack_fffffffffffffba0 >> 0x20);
        uVar84 = (undefined4)((ulonglong)in_stack_fffffffffffffbb0 >> 0x20);
        uVar86 = (undefined4)((ulonglong)in_stack_fffffffffffffbb8 >> 0x20);
        uVar44 = (undefined4)((ulonglong)in_stack_fffffffffffffaa0 >> 0x20);
        uVar76 = (undefined4)((ulonglong)in_stack_fffffffffffffb90 >> 0x20);
        uVar42 = (undefined4)((ulonglong)in_stack_fffffffffffffa88 >> 0x20);
        uVar70 = (undefined4)((ulonglong)in_stack_fffffffffffffb78 >> 0x20);
        uVar82 = (undefined4)((ulonglong)in_stack_fffffffffffffba8 >> 0x20);
        if (0 < iVar12) {
          iVar30 = iVar30 + iVar12;
        }
        pCVar16 = pCVar16 + 1;
      } while ((longlong)pCVar16 < (longlong)iVar19);
      local_2dc = iVar30;
    }
  }
  else {
    lVar18 = *(longlong *)(this + 0xe70) - *(longlong *)(this + 0xe68);
    lVar18 = lVar18 / 6 + (lVar18 >> 0x3f);
    local_260 = (lVar18 >> 3) - (lVar18 >> 0x3f);
    if ((-1 < (int)local_260) && ((int)local_260 < 4)) goto LAB_008586d2;
    FUN_0064db10(&DAT_06f90a90,2,s_Cubic_size_is_abnormal____00a88ad0);
  }
  FUN_00628010(this + 0xe10);
  local_298 = GetSocialityCount(this);
  CCreature::GetEquipedWeapon((CCreature *)this);
  if (in_RDX == (CSocket *)0x0) {
    local_1d8 = (User **)&DAT_00bf7ae0;
    iVar30 = FUN_007f01d0();
    uVar20 = (ulonglong)DAT_00bf7ae0;
    DVar9 = GetTickCount();
    lVar18 = (longlong)iVar30 * 0x20;
    if ((*(longlong *)(&DAT_0e4466f0 + lVar18) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar18) - *(longlong *)(&DAT_0e4466f0 + lVar18) >> 3) <=
        uVar20)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar18) + uVar20 * 8) = (ulonglong)DVar9;
    local_2f8 = pUVar24;
    local_2f0 = dVar31;
    local_2e8 = dVar2;
    if (*(int *)(this + 0x1a18) == 0) {
      local_208 = (User *)&local_1f0;
      if ((*(int *)(*(longlong *)(this + 0x588) + 0x1a8) == 0) ||
         (*(int *)(*(longlong *)(this + 0x588) + 0x1a8) == 2)) {
        local_310 = 0;
      }
      else {
        local_310 = 1;
      }
      local_1e8 = (double)CONCAT44(local_1e8._4_4_,0x1a);
      local_1f0 = this;
      (**(code **)(*(longlong *)this + 8))
                (this,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7,0x1a);
      local_2d0 = *(uint *)(this + 0x2d4c);
      local_2d8 = (int)*(double *)(*(longlong *)(this + 0x1a48) + 0xaa0);
      local_2e0 = (int)*(double *)(*(longlong *)(this + 0x1a48) + 0xa98);
      local_280 = DAT_0bceae40;
      if (DAT_0bceae40 == (CPartyRoomRegistry *)0x0) {
        FUN_00627d10(&DAT_0e427a48,u_d__work_l2server_TemplateHelper__00986760,0x14f);
        if (DAT_0bceae40 == (CPartyRoomRegistry *)0x0) {
          local_280 = (CPartyRoomRegistry *)FUN_00912d80(0x88);
          if (local_280 != (CPartyRoomRegistry *)0x0) {
            pCVar15 = (CPartyRoomRegistry *)FUN_007272d0(local_280);
          }
          DAT_0bceae40 = pCVar15;
        }
        FUN_00628010(&DAT_0e427a48,u_d__work_l2server_TemplateHelper__00986760);
      }
      local_2c0 = (CPartyRoomRegistry *)CONCAT44(local_2c0._4_4_,*(undefined4 *)(this + 0x24));
      lVar18 = *(longlong *)(this + 0x588);
      local_280 = DAT_0bceae40;
      DoesShowPledgeEmblem(this);
      iVar12 = (int)(short)local_298;
      cVar6 = *(char *)(*(longlong *)(this + 0x588) + 0x1ac);
      cVar7 = CPartyRoomRegistry::DoesShowPartyWantedMessage(local_280);
      uVar36 = CONCAT44(uVar27,local_2b0);
      uVar35 = CONCAT44(uVar88,local_2c4);
      pWVar80 = local_188;
      uVar85 = CONCAT44(uVar86,local_29c);
      uVar83 = CONCAT44(uVar84,local_2b8);
      uVar81 = CONCAT44(uVar82,local_2cc);
      uVar72 = CONCAT44(uVar73,local_32c);
      uVar77 = CONCAT44(uVar70,local_31c);
      puVar61 = (undefined2 *)CONCAT44(uVar68,local_324);
      puVar59 = (undefined2 *)CONCAT44(uVar66,local_334);
      uVar75 = CONCAT44(uVar64,local_330);
      uVar65 = CONCAT44(uVar62,local_328);
      uVar63 = CONCAT44(uVar60,local_320);
      uVar57 = CONCAT44(uVar58,local_318);
      uVar56 = 0;
      uVar34 = CONCAT44(uVar14,local_2a8);
      uVar37 = CONCAT44(uVar55,(int)*(char *)(lVar18 + 0x1c4));
      uVar53 = CONCAT44(uVar54,local_258[0x10]);
      uVar51 = CONCAT44(uVar52,local_258[0xe]);
      uVar49 = CONCAT44(uVar50,local_258[0xd]);
      uVar47 = CONCAT44(uVar48,local_258[0xc]);
      uVar43 = CONCAT44(uVar46,local_258[0xb]);
      pWVar41 = local_1c0;
      iVar19 = *(int *)(this + 0x24);
      uVar39 = CONCAT44(uVar42,(int)local_268);
      uVar14 = local_284;
      iVar45 = local_2a0;
      iVar30 = local_290;
      uVar27 = local_288;
      uVar21 = local_28c;
      uVar17 = local_2d4;
      uVar67 = uVar33;
      uVar69 = uVar32;
      BroadcastToNeighborExceptSelf
                (DAT_0e427aa8,(ulonglong)local_2c0 & 0xffffffff,0x80000,&local_2f8,
                 s_cdddddSddddddddddddddddddddddddd_00993aa0,3,(int)(double)local_278,
                 CONCAT44(uVar40,(int)local_270),uVar39,iVar11,iVar19,pWVar41,local_284,local_2a0,
                 local_290,local_258[0],local_258[6],local_258[7],local_258[8],local_258[9],
                 local_258[10],uVar43,uVar47,uVar49,uVar51,uVar53,uVar37,uVar34,local_288,local_28c,
                 0,local_2d4,uVar57,uVar63,uVar65,uVar75,puVar59,puVar61,uVar77,uVar72,uVar33,uVar32
                 ,uVar71,uVar74,uVar81,uVar83,uVar85,pWVar80,uVar35,uVar36,local_2c8,local_2a4,0,
                 local_310,CONCAT44(uVar89,(uint)(*(int *)(lVar18 + 0x1a4) != 0)),
                 this[0xca5] != (User)0x0,*(int *)(lVar18 + 0x68) == 0,1,(int)(char)iVar8,
                 CONCAT44(uVar90,iVar10),(int)local_260,local_2dc,local_148,cVar7 != '\0',
                 *(undefined4 *)(this + 0xf88),(int)cVar6,iVar12);
      iVar12 = iVar11;
      iVar11 = iVar45;
      iVar8 = local_258[0];
      uVar33 = uVar51;
      uVar32 = uVar53;
    }
    else {
      lVar18 = *(longlong *)(this + 0x588);
      iVar30 = (int)(*(double *)(lVar18 + 0x5f0) * dVar5);
      iVar8 = (int)(*(double *)(lVar18 + 0x5e8) * dVar5);
      uVar37 = DAT_009b1558;
      uVar34 = DAT_009b1558;
      uVar35 = DAT_009b1558;
      uVar36 = DAT_009b1558;
      if (*(longlong *)(this + 0x1a20) != 0) {
        puVar4 = *(uint **)(*(longlong *)(this + 0x1a20) + 0x19d0);
        uVar37 = *(undefined8 *)(puVar4 + 0x4e);
        uVar34 = *(undefined8 *)(puVar4 + 0x4a);
        uVar35 = *(undefined8 *)(puVar4 + 0x50);
        uVar36 = *(undefined8 *)(puVar4 + 0x4c);
        local_318 = puVar4[4];
        local_320 = *puVar4;
        local_328 = puVar4[5];
        local_330 = puVar4[1];
        local_334 = puVar4[7];
        local_324 = puVar4[3];
        local_31c = puVar4[6];
        local_32c = puVar4[2];
      }
      iVar19 = (int)local_270;
      iVar12 = (int)(double)local_278;
      pWVar80 = (WCHAR *)CONCAT44(uVar87,(uint)(byte)this[0x2cac]);
      uVar85 = CONCAT44(uVar86,(int)*(char *)(lVar18 + 0x1ac));
      uVar83 = 0;
      uVar81 = 0;
      uVar74 = 0;
      uVar71 = 0;
      uVar69 = CONCAT44(uVar76,*(undefined4 *)(this + 0xf88));
      uVar67 = 0;
      uVar72 = 0;
      uVar77 = 0;
      puVar61 = &DAT_00976b04;
      puVar59 = &DAT_00976b04;
      uVar75 = CONCAT44(uVar64,1);
      uVar65 = CONCAT44(uVar62,(uint)(*(int *)(lVar18 + 0x68) == 0));
      uVar63 = CONCAT44(uVar60,(uint)(this[0xca5] != (User)0x0));
      uVar57 = CONCAT44(uVar58,(uint)(*(int *)(lVar18 + 0x1a4) != 0));
      uVar17 = (uint)(*(int *)(lVar18 + 0x1a8) != 0);
      uVar49 = CONCAT44(uVar50,local_32c);
      uVar47 = CONCAT44(uVar48,local_31c);
      uVar43 = CONCAT44(uVar46,local_324);
      uVar14 = (uint)*(ushort *)(lVar18 + 0x20);
      pWVar41 = (WCHAR *)CONCAT44(uVar44,(int)local_268);
      uVar39 = CONCAT44(uVar42,(uint)*(byte *)(lVar18 + 0xfb));
      uVar27 = local_258[7];
      uVar21 = local_258[10];
      uVar56 = local_258[8];
      BroadcastToNeighborExceptSelf
                (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x80000,&local_2f8,
                 s_cddddddddddddddddddffffdddcccccS_00a88aa0,0x16,*(undefined4 *)(this + 0x24),
                 CONCAT44(uVar40,*(int *)(this + 0x1a18)),uVar39,iVar12,iVar19,pWVar41,uVar14,iVar11
                 ,iVar30,iVar8,local_318,local_320,local_328,local_330,local_334,uVar43,uVar47,
                 uVar49,uVar33,uVar32,uVar37,uVar34,local_258[7],local_258[10],local_258[8],uVar17,
                 uVar57,uVar63,uVar65,uVar75,&DAT_00976b04,&DAT_00976b04,0,0,0,uVar69,0,0,0,0,uVar85
                 ,pWVar80,uVar35,uVar36);
      local_258[6] = local_318;
      local_258[7] = local_320;
      local_258[8] = local_328;
      local_258[9] = local_330;
      local_258[10] = local_334;
    }
    if (iVar10 == 3) {
      lVar18 = -1;
      pUVar25 = this + 0x2724;
      do {
        if (lVar18 == 0) break;
        lVar18 = lVar18 + -1;
        sVar3 = *(short *)pUVar25;
        pUVar25 = pUVar25 + 2;
      } while (sVar3 != 0);
      if (lVar18 != -2) {
        local_2f8 = pUVar24;
        local_2f0 = dVar31;
        local_2e8 = dVar2;
        BroadcastToNeighborExceptSelf
                  (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x80000,&local_2f8,&DAT_00996048,0xb9,
                   *(undefined4 *)(this + 0x24),this + 0x2724,uVar39,iVar12,iVar19,pWVar41,uVar14,
                   iVar11,iVar30,iVar8,local_258[6],local_258[7],local_258[8],local_258[9],
                   local_258[10],uVar43,uVar47,uVar49,uVar33,uVar32,uVar37,uVar34,uVar27,uVar21,
                   uVar56,uVar17,uVar57,uVar63,uVar65,uVar75,puVar59,puVar61,uVar77,uVar72,uVar67,
                   uVar69,uVar71,uVar74,uVar81,uVar83,uVar85,pWVar80,uVar35,uVar36);
      }
    }
    else {
      if ((iVar10 == 1) || (iVar10 == 8)) {
        lVar18 = -1;
        pUVar25 = this + 0x26e8;
        do {
          if (lVar18 == 0) break;
          lVar18 = lVar18 + -1;
          sVar3 = *(short *)pUVar25;
          pUVar25 = pUVar25 + 2;
        } while (sVar3 != 0);
        if (lVar18 != -2) {
          local_2f8 = pUVar24;
          local_2f0 = dVar31;
          local_2e8 = dVar2;
          BroadcastToNeighborExceptSelf
                    (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x80000,&local_2f8,&DAT_00996048,0x9c
                     ,*(undefined4 *)(this + 0x24),this + 0x26e8,uVar39,iVar12,iVar19,pWVar41,uVar14
                     ,iVar11,iVar30,iVar8,local_258[6],local_258[7],local_258[8],local_258[9],
                     local_258[10],uVar43,uVar47,uVar49,uVar33,uVar32,uVar37,uVar34,uVar27,uVar21,
                     uVar56,uVar17,uVar57,uVar63,uVar65,uVar75,puVar59,puVar61,uVar77,uVar72,uVar67,
                     uVar69,uVar71,uVar74,uVar81,uVar83,uVar85,pWVar80,uVar35,uVar36);
          goto LAB_00859e35;
        }
      }
      if (iVar10 == 5) {
        pUVar25 = this + 0x2760;
        lVar18 = -1;
        pUVar26 = pUVar25;
        do {
          if (lVar18 == 0) break;
          lVar18 = lVar18 + -1;
          sVar3 = *(short *)pUVar26;
          pUVar26 = pUVar26 + 2;
        } while (sVar3 != 0);
        if (lVar18 != -2) {
          if (pUVar25 == (User *)0x0) {
            local_2f8 = pUVar24;
            local_2f0 = dVar31;
            local_2e8 = dVar2;
            BroadcastToNeighborExceptSelf
                      (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x80000,&local_2f8,&DAT_00996048,
                       0x9c,*(undefined4 *)(this + 0x24),&DAT_00a88a98,uVar39,iVar12,iVar19,pWVar41,
                       uVar14,iVar11,iVar30,iVar8,local_258[6],local_258[7],local_258[8],
                       local_258[9],local_258[10],uVar43,uVar47,uVar49,uVar33,uVar32,uVar37,uVar34,
                       uVar27,uVar21,uVar56,uVar17,uVar57,uVar63,uVar65,uVar75,puVar59,puVar61,
                       uVar77,uVar72,uVar67,uVar69,uVar71,uVar74,uVar81,uVar83,uVar85,pWVar80,uVar35
                       ,uVar36);
          }
          else {
            local_2f8 = pUVar24;
            local_2f0 = dVar31;
            local_2e8 = dVar2;
            BroadcastToNeighborExceptSelf
                      (DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x80000,&local_2f8,&DAT_00996048,
                       0xdb,*(undefined4 *)(this + 0x24),pUVar25,uVar39,iVar12,iVar19,pWVar41,uVar14
                       ,iVar11,iVar30,iVar8,local_258[6],local_258[7],local_258[8],local_258[9],
                       local_258[10],uVar43,uVar47,uVar49,uVar33,uVar32,uVar37,uVar34,uVar27,uVar21,
                       uVar56,uVar17,uVar57,uVar63,uVar65,uVar75,puVar59,puVar61,uVar77,uVar72,
                       uVar67,uVar69,uVar71,uVar74,uVar81,uVar83,uVar85,pWVar80,uVar35,uVar36);
          }
        }
      }
    }
LAB_00859e35:
    iVar8 = FUN_007f01d0();
    uVar20 = (ulonglong)DAT_00bf7ae0;
    lVar18 = (longlong)iVar8 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar18) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar18) - *(longlong *)(&DAT_0e446530 + lVar18) >> 3) <=
        uVar20)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar28 = *(longlong *)(&DAT_0e446530 + lVar18);
    DVar9 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar18) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar18) - *(longlong *)(&DAT_0e4466f0 + lVar18) >> 3) <=
        uVar20)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar1 = (longlong *)(lVar28 + uVar20 * 8);
    *plVar1 = *plVar1 + ((ulonglong)DVar9 -
                        *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar18) + uVar20 * 8));
    goto LAB_00859eda;
  }
  local_280 = (CPartyRoomRegistry *)&DAT_00bf7af0;
  iVar30 = FUN_007f01d0();
  uVar20 = (ulonglong)DAT_00bf7af0;
  DVar9 = GetTickCount();
  lVar18 = (longlong)iVar30 * 0x20;
  if ((*(longlong *)(&DAT_0e4466f0 + lVar18) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar18) - *(longlong *)(&DAT_0e4466f0 + lVar18) >> 3) <= uVar20
     )) {
    uVar38 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar18) + uVar20 * 8) = (ulonglong)DVar9;
  if (*(int *)(this + 0x1a18) == 0) {
    local_1d8 = &local_208;
    if ((*(int *)(*(longlong *)(this + 0x588) + 0x1a8) == 0) ||
       (*(int *)(*(longlong *)(this + 0x588) + 0x1a8) == 2)) {
      local_310 = 0;
    }
    local_200 = (double)CONCAT44(local_200._4_4_,0x1a);
    local_208 = this;
    (**(code **)(*(longlong *)this + 8))(this,s_d__work_l2server_ThreadSafeLibra_00977160,0xa7,0x1a)
    ;
    lVar18 = *(longlong *)(this + 0x1a48);
    local_2e0 = (int)*(double *)(lVar18 + 0xa98);
    local_2d8 = (int)*(double *)(lVar18 + 0xa90);
    iVar30 = *(int *)(lVar18 + 0xa88);
    local_2c0 = DAT_0bceae40;
    if (DAT_0bceae40 == (CPartyRoomRegistry *)0x0) {
      FUN_00627d10(&DAT_0e427a48,u_d__work_l2server_TemplateHelper__00986760,0x14f);
      if (DAT_0bceae40 == (CPartyRoomRegistry *)0x0) {
        local_2c0 = (CPartyRoomRegistry *)FUN_00912d80(0x88);
        if (local_2c0 != (CPartyRoomRegistry *)0x0) {
          pCVar15 = (CPartyRoomRegistry *)FUN_007272d0(local_2c0);
        }
        DAT_0bceae40 = pCVar15;
      }
      FUN_00628010(&DAT_0e427a48,u_d__work_l2server_TemplateHelper__00986760);
    }
    lVar18 = *(longlong *)(this + 0x588);
    local_2d0 = (uint)(iVar30 != 0);
    local_2c0 = DAT_0bceae40;
    DoesShowPledgeEmblem(this);
    iVar30 = (int)(short)local_298;
    cVar6 = *(char *)(*(longlong *)(this + 0x588) + 0x1ac);
    cVar7 = CPartyRoomRegistry::DoesShowPartyWantedMessage(local_2c0);
    uVar36 = CONCAT44(uVar86,local_2b0);
    uVar35 = CONCAT44(uVar84,local_2c4);
    pWVar80 = local_188;
    uVar72 = CONCAT44(uVar79,local_29c);
    uVar77 = CONCAT44(uVar78,local_2b8);
    uVar75 = CONCAT44(uVar76,local_2cc);
    uVar65 = CONCAT44(uVar66,local_32c);
    uVar63 = CONCAT44(uVar64,local_31c);
    puVar61 = (undefined2 *)CONCAT44(uVar62,local_324);
    puVar59 = (undefined2 *)CONCAT44(uVar60,local_334);
    uVar57 = CONCAT44(uVar58,local_330);
    lVar28 = (ulonglong)uVar14 << 0x20;
    uVar49 = CONCAT44(uVar55,local_28c);
    uVar47 = CONCAT44(uVar54,local_288);
    uVar34 = CONCAT44(uVar52,local_2a8);
    uVar37 = CONCAT44(uVar50,(int)*(char *)(lVar18 + 0x1c4));
    uVar83 = CONCAT44(uVar48,local_258[0x10]);
    uVar81 = CONCAT44(uVar46,local_258[0xe]);
    uVar43 = CONCAT44(uVar44,local_290);
    pWVar41 = local_1c0;
    uVar39 = CONCAT44(uVar40,*(undefined4 *)(this + 0x24));
    uVar13 = (uint)local_268;
    uVar14 = local_284;
    iVar19 = local_2a0;
    uVar21 = local_2d4;
    uVar67 = uVar33;
    uVar69 = uVar32;
    CSocket::Send(in_RDX,s_cdddddSddddddddddddddddddddddddd_00993aa0,3,(int)(double)local_278,
                  CONCAT44(uVar38,(int)local_270),uVar13,iVar11,uVar39,pWVar41,local_284,local_2a0,
                  uVar43,local_258[0],local_258[6],local_258[7],local_258[8],local_258[9],
                  local_258[10],local_258[0xb],local_258[0xc],local_258[0xd],uVar81,uVar83,uVar37,
                  uVar34,uVar47,uVar49,lVar28,local_2d4,local_318,local_320,local_328,uVar57,puVar59
                  ,puVar61,uVar63,uVar65,uVar33,uVar32,uVar71,uVar74,uVar75,uVar77,uVar72,pWVar80,
                  uVar35,uVar36,CONCAT44(uVar87,local_2c8),CONCAT44(uVar88,local_2a4),
                  (ulonglong)uVar27 << 0x20,local_310,*(int *)(lVar18 + 0x1a4) != 0,
                  this[0xca5] != (User)0x0,*(int *)(lVar18 + 0x68) == 0,0,(int)(char)iVar8,iVar10,
                  (int)local_260,local_2dc,local_148,cVar7 != '\0',*(undefined4 *)(this + 0xf88),
                  CONCAT44(uVar91,(int)cVar6),iVar30,local_2ac,local_2b4,
                  *(undefined4 *)(this + 0x1ab4));
    iVar30 = iVar11;
    iVar11 = iVar19;
    iVar8 = local_258[0];
    uVar33 = uVar81;
    uVar32 = uVar83;
    uVar27 = local_318;
    uVar56 = local_320;
    uVar17 = local_328;
  }
  else {
    lVar18 = *(longlong *)(this + 0x588);
    iVar8 = (int)(*(double *)(lVar18 + 0x5e8) * dVar5);
    uVar37 = DAT_009b1558;
    uVar34 = DAT_009b1558;
    uVar35 = DAT_009b1558;
    uVar36 = DAT_009b1558;
    if (*(longlong *)(this + 0x1a20) != 0) {
      puVar4 = *(uint **)(*(longlong *)(this + 0x1a20) + 0x19d0);
      uVar37 = *(undefined8 *)(puVar4 + 0x4e);
      uVar34 = *(undefined8 *)(puVar4 + 0x4a);
      uVar35 = *(undefined8 *)(puVar4 + 0x50);
      uVar36 = *(undefined8 *)(puVar4 + 0x4c);
      local_318 = puVar4[4];
      local_320 = *puVar4;
      local_328 = puVar4[5];
      local_330 = puVar4[1];
      local_334 = puVar4[7];
      local_324 = puVar4[3];
      local_31c = puVar4[6];
      local_32c = puVar4[2];
    }
    iVar30 = (int)(double)local_278;
    pWVar80 = (WCHAR *)CONCAT44(uVar82,(uint)(byte)this[0x2cac]);
    uVar72 = CONCAT44(uVar79,(int)*(char *)(lVar18 + 0x1ac));
    uVar77 = 0;
    uVar75 = 0;
    uVar74 = 0;
    uVar71 = 0;
    uVar69 = CONCAT44(uVar70,*(undefined4 *)(this + 0xf88));
    uVar67 = 0;
    uVar65 = 0;
    uVar63 = 0;
    puVar61 = &DAT_00976b04;
    puVar59 = &DAT_00976b04;
    uVar57 = 0;
    uVar17 = (uint)(*(int *)(lVar18 + 0x68) == 0);
    uVar56 = (uint)(this[0xca5] != (User)0x0);
    uVar27 = (uint)(*(int *)(lVar18 + 0x1a4) != 0);
    uVar21 = (uint)(*(int *)(lVar18 + 0x1a8) != 0);
    lVar28 = CONCAT44(uVar14,local_258[8]);
    uVar49 = CONCAT44(uVar55,local_258[10]);
    uVar47 = CONCAT44(uVar54,local_258[7]);
    uVar43 = CONCAT44(uVar44,(int)(*(double *)(lVar18 + 0x5f0) * dVar5));
    uVar14 = (uint)*(ushort *)(lVar18 + 0x20);
    pWVar41 = (WCHAR *)CONCAT44(uVar42,(int)local_268);
    uVar39 = CONCAT44(uVar40,(int)local_270);
    uVar13 = (uint)*(byte *)(lVar18 + 0xfb);
    CSocket::Send(in_RDX,s_cddddddddddddddddddffffdddcccccS_00a88aa0,0x16,
                  *(undefined4 *)(this + 0x24),*(int *)(this + 0x1a18),uVar13,iVar30,uVar39,pWVar41,
                  uVar14,iVar11,uVar43,iVar8,local_318,local_320,local_328,local_330,local_334,
                  local_324,local_31c,local_32c,uVar33,uVar32,uVar37,uVar34,uVar47,uVar49,lVar28,
                  uVar21,uVar27,uVar56,uVar17,0,&DAT_00976b04,&DAT_00976b04,0,0,0,uVar69,0,0,0,0,
                  uVar72,pWVar80,uVar35,uVar36);
    local_258[6] = local_318;
    local_258[7] = local_320;
    local_258[8] = local_328;
    local_258[9] = local_330;
    local_258[10] = local_334;
    local_258[0xb] = local_324;
    local_258[0xc] = local_31c;
    local_258[0xd] = local_32c;
  }
  if (iVar10 == 3) {
    lVar18 = -1;
    pUVar24 = this + 0x2724;
    do {
      if (lVar18 == 0) break;
      lVar18 = lVar18 + -1;
      sVar3 = *(short *)pUVar24;
      pUVar24 = pUVar24 + 2;
    } while (sVar3 != 0);
    if (lVar18 != -2) {
      CSocket::Send(in_RDX,&DAT_00996048,0xb9,*(undefined4 *)(this + 0x24),this + 0x2724,uVar13,
                    iVar30,uVar39,pWVar41,uVar14,iVar11,uVar43,iVar8,local_258[6],local_258[7],
                    local_258[8],local_258[9],local_258[10],local_258[0xb],local_258[0xc],
                    local_258[0xd],uVar33,uVar32,uVar37,uVar34,uVar47,uVar49,lVar28,uVar21,uVar27,
                    uVar56,uVar17,uVar57,puVar59,puVar61,uVar63,uVar65,uVar67,uVar69,uVar71,uVar74,
                    uVar75,uVar77,uVar72,pWVar80,uVar35,uVar36);
    }
  }
  else {
    if ((iVar10 == 1) || (iVar10 == 8)) {
      lVar18 = -1;
      pUVar24 = this + 0x26e8;
      do {
        if (lVar18 == 0) break;
        lVar18 = lVar18 + -1;
        sVar3 = *(short *)pUVar24;
        pUVar24 = pUVar24 + 2;
      } while (sVar3 != 0);
      if (lVar18 != -2) {
        CSocket::Send(in_RDX,&DAT_00996048,0x9c,*(undefined4 *)(this + 0x24),this + 0x26e8,uVar13,
                      iVar30,uVar39,pWVar41,uVar14,iVar11,uVar43,iVar8,local_258[6],local_258[7],
                      local_258[8],local_258[9],local_258[10],local_258[0xb],local_258[0xc],
                      local_258[0xd],uVar33,uVar32,uVar37,uVar34,uVar47,uVar49,lVar28,uVar21,uVar27,
                      uVar56,uVar17,uVar57,puVar59,puVar61,uVar63,uVar65,uVar67,uVar69,uVar71,uVar74
                      ,uVar75,uVar77,uVar72,pWVar80,uVar35,uVar36);
        goto LAB_008591d4;
      }
    }
    if (iVar10 == 5) {
      lVar18 = -1;
      pUVar24 = this + 0x2760;
      do {
        if (lVar18 == 0) break;
        lVar18 = lVar18 + -1;
        sVar3 = *(short *)pUVar24;
        pUVar24 = pUVar24 + 2;
      } while (sVar3 != 0);
      if (lVar18 != -2) {
        CSocket::Send(in_RDX,&DAT_00996048,0xdb,*(undefined4 *)(this + 0x24),this + 0x2760,uVar13,
                      iVar30,uVar39,pWVar41,uVar14,iVar11,uVar43,iVar8,local_258[6],local_258[7],
                      local_258[8],local_258[9],local_258[10],local_258[0xb],local_258[0xc],
                      local_258[0xd],uVar33,uVar32,uVar37,uVar34,uVar47,uVar49,lVar28,uVar21,uVar27,
                      uVar56,uVar17,uVar57,puVar59,puVar61,uVar63,uVar65,uVar67,uVar69,uVar71,uVar74
                      ,uVar75,uVar77,uVar72,pWVar80,uVar35,uVar36);
      }
    }
  }
LAB_008591d4:
  iVar8 = FUN_007f01d0();
  uVar20 = (ulonglong)DAT_00bf7af0;
  lVar18 = (longlong)iVar8 * 0x20;
  if ((*(longlong *)(&DAT_0e446530 + lVar18) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e446538 + lVar18) - *(longlong *)(&DAT_0e446530 + lVar18) >> 3) <= uVar20
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar28 = *(longlong *)(&DAT_0e446530 + lVar18);
  DVar9 = GetTickCount();
  if ((*(longlong *)(&DAT_0e4466f0 + lVar18) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar18) - *(longlong *)(&DAT_0e4466f0 + lVar18) >> 3) <= uVar20
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  plVar1 = (longlong *)(lVar28 + uVar20 * 8);
  *plVar1 = *plVar1 + ((ulonglong)DVar9 -
                      *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar18) + uVar20 * 8));
LAB_00859eda:
  iVar8 = FUN_007f01d0();
  uVar20 = (ulonglong)DAT_00bf7ad0;
  lVar18 = (longlong)iVar8 * 0x20;
  if ((*(longlong *)(&DAT_0e446530 + lVar18) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e446538 + lVar18) - *(longlong *)(&DAT_0e446530 + lVar18) >> 3) <= uVar20
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  lVar28 = *(longlong *)(&DAT_0e446530 + lVar18);
  DVar9 = GetTickCount();
  if ((*(longlong *)(&DAT_0e4466f0 + lVar18) == 0) ||
     ((ulonglong)
      (*(longlong *)(&DAT_0e4466f8 + lVar18) - *(longlong *)(&DAT_0e4466f0 + lVar18) >> 3) <= uVar20
     )) {
    FUN_00912aa0(0,0,0,0,0);
  }
  plVar1 = (longlong *)(lVar28 + uVar20 * 8);
  *plVar1 = *plVar1 + ((ulonglong)DVar9 -
                      *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar18) + uVar20 * 8));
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

