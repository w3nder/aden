// void CCreature::InitializeBuilderCmdMod() @ 0x518910 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::InitializeBuilderCmdMod() */

void __thiscall CCreature::InitializeBuilderCmdMod(CCreature *this)

{
  double dVar1;
  double dVar2;
  uint *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  CCreature CVar6;
  char cVar7;
  undefined1 uVar8;
  DWORD DVar9;
  uint uVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  longlong lVar18;
  CCreature *pCVar19;
  int iVar20;
  ulonglong uVar21;
  double dVar22;
  undefined8 in_stack_ffffffffffffff68;
  undefined8 uVar23;
  undefined4 uVar24;
  double local_80;
  double local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if ((DAT_01048894 & 1) == 0) {
    DAT_01048894 = DAT_01048894 | 1;
    _DAT_01048890 = FUN_00401500(u_CCreature__EnterWorld_009b9e50);
  }
  uVar21 = (ulonglong)_tls_index;
  lVar14 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158);
  iVar20 = *(int *)(&DAT_01579d70 + lVar14 * 4);
  *(int *)(&DAT_01579d70 + lVar14 * 4) = iVar20 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar14 * 1000 + (longlong)iVar20) * 8) =
       u_CCreature__EnterWorld_009b9e50;
  LOCK();
  DAT_010482d0 = DAT_010482d0 + 1;
  UNLOCK();
  LOCK();
  DAT_010482d4 = DAT_010482d4 + 1;
  UNLOCK();
  this[0xc90] = (CCreature)0x0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1e0) = 0;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x1c4) = 0;
  this[0x698] = (CCreature)0x0;
  *(undefined4 *)(this + 0x69c) = 0;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0xfc) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x35c) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x388) = 0;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x368) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x394) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x3cc) = 0;
  DVar9 = GetTickCount();
  *(DWORD *)(*(longlong *)(this + 0x588) + 0x3d0) = DVar9;
  iVar20 = 1;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1a0) = 1;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1a8) = 1;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1a4) = 1;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1ac) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x30c) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x308) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x310) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x314) = 0;
  if ((DAT_01048408 & 1) == 0) {
    DAT_01048408 = DAT_01048408 | 1;
    _DAT_01048404 = FUN_00401500(u_void_CCreature__InitializeBuilde_009b2a10);
  }
  lVar14 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158);
  iVar16 = *(int *)(&DAT_01579d70 + lVar14 * 4);
  *(int *)(&DAT_01579d70 + lVar14 * 4) = iVar16 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar14 * 1000 + (longlong)iVar16) * 8) =
       u_void_CCreature__InitializeBuilde_009b2a10;
  *(undefined4 *)(this + 0xaf0) = 3;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) *
               4) + -1;
  InitializeSkillMod(this);
  InitializeAreaMod(this);
  *(undefined4 *)(this + 0xb78) = 0;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  *(undefined8 *)(this + 0xaf8) = 0;
  *(undefined8 *)(this + 0xb00) = 0;
  *(undefined8 *)(this + 0xb08) = 0;
  this[0xb10] = (CCreature)0x1;
  *(undefined4 *)(this + 0x608) = 0;
  *(undefined8 *)(this + 0x618) = 0;
  *(undefined8 *)(this + 0x620) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x628) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x630) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x638) = 0x3ff0000000000000;
  this[0xbeb] = (CCreature)0x0;
  *(undefined8 *)(this + 0xb88) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xb90) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xb80) = 0x3ff0000000000000;
  *(undefined4 *)(this + 0xbac) = 0;
  *(undefined4 *)(this + 0xbb0) = 0;
  *(undefined4 *)(this + 0xbbc) = 0;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x7f4) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x7f8) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x7fc) = 0;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x800) = 1;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x801) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x804) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x808) = 0;
  *(undefined8 *)(this + 0xbc0) = 0x3ff0000000000000;
  *(undefined4 *)(this + 0xbc8) = 1;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  *(undefined8 *)(this + 0xe88) = 0;
  *(undefined8 *)(this + 0xe90) = 0;
  *(undefined8 *)(this + 0xe80) = 0;
  *(undefined8 *)(this + 0xbe0) = 0;
  *(undefined2 *)(this + 0xbe8) = 0;
  this[0xbcd] = (CCreature)0x1;
  this[0xbd0] = (CCreature)0x0;
  this[0xbd1] = (CCreature)0x0;
  CVar6 = (CCreature)CL2Time::IsNight((CL2Time *)&DAT_06f8e3a0);
  this[0xbcc] = CVar6;
  lVar14 = *(longlong *)(this + 0x588);
  dVar22 = *(double *)(lVar14 + 0x4c0) * DAT_009b7288;
  if (dVar22 < *(double *)(lVar14 + 0x188)) {
    if (dVar22 < *(double *)(lVar14 + 0x188)) {
      this[0xbce] = (CCreature)0x0;
    }
  }
  else {
    this[0xbd0] = (CCreature)0x1;
    this[0xbce] = (CCreature)0x1;
  }
  dVar22 = *(double *)(lVar14 + 0x4c0) * DAT_009b7290;
  if (dVar22 < *(double *)(lVar14 + 0x188)) {
    if (dVar22 < *(double *)(lVar14 + 0x188)) {
      this[0xbcf] = (CCreature)0x0;
    }
  }
  else {
    this[0xbd1] = (CCreature)0x1;
    this[0xbcf] = (CCreature)0x1;
  }
  *(undefined4 *)(this + 0xbd4) = 0;
  *(undefined2 *)(this + 0xbd8) = 0xffff;
  this[0xbea] = (CCreature)0x0;
  *(undefined1 *)(lVar14 + 0x3d4) = 0;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x3d5) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x828) = 0;
  cVar7 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar7 == '\0') {
    *(undefined4 *)(this + 0xba8) = 0;
  }
  *(uint *)(*(longlong *)(this + 0x588) + 0x68) = (uint)(*(int *)(this + 0xba8) == 0);
  this[0x13d9] = (CCreature)0x0;
  *(undefined4 *)(this + 0xc8c) = 0;
  uVar10 = rand();
  *(uint *)(this + 0xca0) = uVar10 % 6;
  *(undefined4 *)(this + 0xc94) = 0;
  *(undefined4 *)(this + 0xc98) = 0;
  this[0xca4] = (CCreature)0x0;
  *(undefined4 *)(this + 0xf88) = 0;
  this[0xca5] = (CCreature)0x0;
  *(undefined4 *)(this + 0xca8) = 0;
  DVar9 = GetTickCount();
  *(DWORD *)(this + 0xbec) = DVar9;
  *(undefined4 *)(this + 0xce0) = 0;
  CIOObject::SetShortTimeStamp((CIOObject *)(this + 0xce0));
  iVar16 = *(int *)(*(longlong *)(this + 0x588) + 0x444);
  iVar15 = 0;
  uVar17 = 0;
  while( true ) {
    lVar14 = (longlong)*(int *)(*(longlong *)(this + 0x588) + 0xc0) * 0x20;
    if (*(longlong *)(&DAT_0e417348 + lVar14) == 0) {
      uVar12 = 0;
    }
    else {
      uVar12 = *(longlong *)(&DAT_0e417350 + lVar14) - *(longlong *)(&DAT_0e417348 + lVar14) >> 3;
    }
    if (uVar12 <= (ulonglong)(longlong)iVar15) break;
    if ((*(longlong *)(&DAT_0e417348 + lVar14) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e417350 + lVar14) - *(longlong *)(&DAT_0e417348 + lVar14) >> 3) <=
        uVar17)) {
      in_stack_ffffffffffffff68 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar3 = *(uint **)(*(longlong *)(&DAT_0e417348 + lVar14) + uVar17 * 8);
    if ((*(char *)((longlong)puVar3 + 0x5d) != '\0') && ((int)puVar3[4] <= iVar16)) {
      in_stack_ffffffffffffff68 = CONCAT71((int7)((ulonglong)in_stack_ffffffffffffff68 >> 8),1);
      AcquireSkill(this,*puVar3,puVar3[1]);
    }
    iVar15 = iVar15 + 1;
    uVar17 = uVar17 + 1;
  }
  ValidateParameters(this);
  FUN_00627d10(this + 0x1378,u___Creature_server_cpp_009b19a8,0x135);
  cVar7 = *(char *)((longlong)*(longlong **)(*(longlong *)(this + 0x13b0) + 8) + 0x29);
  plVar5 = *(longlong **)(*(longlong *)(this + 0x13b0) + 8);
  while (cVar7 == '\0') {
    FUN_006756e0(this + 0x13a8,plVar5[2]);
    plVar4 = (longlong *)*plVar5;
    if (plVar5 != (longlong *)0x0) {
      FUN_0066e730(&DAT_01557e00,plVar5);
    }
    plVar5 = plVar4;
    cVar7 = *(char *)((longlong)plVar4 + 0x29);
  }
  *(longlong *)(*(longlong *)(this + 0x13b0) + 8) = *(longlong *)(this + 0x13b0);
  *(undefined8 *)(this + 0x13b8) = 0;
  *(undefined8 *)*(undefined8 *)(this + 0x13b0) = *(undefined8 *)(this + 0x13b0);
  *(longlong *)(*(longlong *)(this + 0x13b0) + 0x10) = *(longlong *)(this + 0x13b0);
  *(undefined4 *)(this + 0x13c0) = 0;
  FUN_00628010(this + 0x1378,u___Creature_server_cpp_009b19a8,0x138);
  *(undefined4 *)(this + 0x1500) = 0;
  pCVar19 = this + 0x1410;
  lVar14 = 10;
  do {
    lVar18 = lVar14;
    puVar11 = (undefined8 *)(**(code **)(*(longlong *)this + 0xa8))(this,&local_68);
    uVar24 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
    *(undefined8 *)pCVar19 = *puVar11;
    *(undefined8 *)(pCVar19 + 8) = puVar11[1];
    *(undefined8 *)(pCVar19 + 0x10) = puVar11[2];
    pCVar19 = pCVar19 + 0x18;
    lVar14 = lVar18 + -1;
  } while (lVar14 != 0);
  if (DAT_00c6b5a0 != 0x29a) {
    iVar16 = (int)lVar18;
    FUN_0064dc60(&DAT_06f90a90,iVar16 + 1,u_nHeartBeat__666__009b9e28);
    FUN_0064dc60(&DAT_06f90a90,iVar16 + 1,u_nHeartBeat__666__009b9e28);
    FUN_0064dc60(&DAT_06f90a90,iVar16 + 1,u_nHeartBeat__666__009b9e28);
    FUN_0064dc60(&DAT_06f90a90,iVar16 + 1,u_nHeartBeat__666__009b9e28);
    FUN_0064dc60(&DAT_06f90a90,iVar16 + 1,u_nHeartBeat__666__009b9e28);
    DAT_00c6b5a0 = 0x29a;
  }
  lVar14 = *(longlong *)(this + 0x588);
  dVar22 = *(double *)(lVar14 + 0x18);
  dVar1 = *(double *)(lVar14 + 0x10);
  dVar2 = *(double *)(lVar14 + 8);
  lVar14 = DAT_198e7b78;
  if (DAT_198e7b78 == 0) {
    uVar23 = CONCAT44(uVar24,0x7d);
    FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                 s_d__work_l2server_world_h_0097e680,uVar23);
    uVar24 = (undefined4)((ulonglong)uVar23 >> 0x20);
    lVar14 = 0;
  }
  uVar23 = CONCAT44(uVar24,1);
  uVar8 = FUN_005cbcd0(lVar14,(int)dVar2,(int)dVar1,(int)dVar22,uVar23);
  uVar24 = (undefined4)((ulonglong)uVar23 >> 0x20);
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x1c5) = uVar8;
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_80);
  iVar15 = (int)local_78;
  iVar16 = (int)local_80;
  lVar14 = DAT_198e7b78;
  if (DAT_198e7b78 == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                 s_d__work_l2server_world_h_0097e680,CONCAT44(uVar24,0x7d));
    lVar14 = 0;
  }
  uVar13 = iVar15 + 0x40000 >> 0xf;
  uVar10 = iVar16 + 0x50000 >> 0xf;
  if ((((uVar10 < 0x14) && (uVar13 < 0x10)) &&
      (lVar14 = *(longlong *)
                 (lVar14 + 0x4c0 +
                 ((longlong)(int)(uVar10 + 10) * 0x10 + (longlong)(int)(uVar13 + 10)) * 8),
      lVar14 != 0)) &&
     (uVar10 = (int)local_80 + 0x50000 >> 0x1f & 0xff,
     uVar13 = (int)local_78 + 0x40000 >> 0x1f & 0xff,
     lVar18 = lVar14 + ((longlong)(int)((((int)local_80 + 0x50000 >> 7) + uVar10 & 0xff) - uVar10) *
                        0x100 + (longlong)
                                (int)((((int)local_78 + 0x40000 >> 7) + uVar13 & 0xff) - uVar13)) *
                       0x14, lVar18 != 0)) {
    AreaCheckForEveryTick(this,lVar14,lVar18,100);
  }
  uVar10 = DAT_00c6b5a0;
  if ((int)DAT_00c6b5a0 < 1) {
    FUN_0064dc60(&DAT_06f90a90,2,u_nHigh___d__in_Random_0097e5a0,DAT_00c6b5a0);
  }
  else {
    uVar13 = rand();
    iVar20 = uVar13 % uVar10 + 1;
  }
  FUN_006261d0(this,iVar20 + DAT_00c6b5a0,0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar21 * 8) + 0x4c158) *
               4) + -1;
  return;
}

