// CCreature::CCreature(const CCreature& other): CObject(other) @ 0x4d74c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::CCreature(const CCreature& other): CObject(other) */

CCreature * __thiscall CCreature::CCreature(CCreature *this)

{
  int *piVar1;
  int iVar2;
  CCreature *pCVar3;
  DWORD DVar4;
  longlong lVar5;
  undefined8 uVar6;
  CCreature *pCVar7;
  undefined8 *puVar8;
  HANDLE hFileMappingObject;
  LPVOID pvVar9;
  undefined4 *puVar10;
  longlong lVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  
  CObject::CObject();
  *(undefined ***)this = &PTR_FUN_009b08b8;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 *)(this + 0x40) = 0;
  FUN_00912310(this + 0x44,0,0x4b0);
  FUN_00912310(this + 0x4f8,0,0x78);
  *(int *)(this + 0x5a0) = -1;
  *(undefined8 *)(this + 0x5a8) = 0;
  *(undefined4 *)(this + 0x5b0) = 0;
  lVar5 = FUN_0049ea30(this + 0x5b8);
  *(longlong *)(this + 0x5c0) = lVar5;
  *(undefined1 *)(lVar5 + 0x21) = 1;
  *(longlong *)(*(longlong *)(this + 0x5c0) + 8) = *(longlong *)(this + 0x5c0);
  *(undefined8 *)*(undefined8 *)(this + 0x5c0) = *(undefined8 *)(this + 0x5c0);
  *(longlong *)(*(longlong *)(this + 0x5c0) + 0x10) = *(longlong *)(this + 0x5c0);
  *(undefined8 *)(this + 0x5c8) = 0;
  RWLock::RWLock(this + 0x5d0);
  *(undefined8 *)(this + 0x658) = 0;
  *(undefined8 *)(this + 0x650) = 0;
  *(undefined8 *)(this + 0x648) = 0;
  *(undefined8 *)(this + 0x670) = 0;
  *(undefined8 *)(this + 0x668) = 0;
  *(undefined8 *)(this + 0x660) = 0;
  *(undefined8 *)(this + 0x690) = 0;
  *(undefined8 *)(this + 0x688) = 0;
  *(undefined8 *)(this + 0x680) = 0;
  *(undefined8 *)(this + 0xb08) = 0;
  *(undefined8 *)(this + 0xb00) = 0;
  *(undefined8 *)(this + 0xaf8) = 0;
  *(undefined8 *)(this + 0xb30) = 0;
  *(undefined8 *)(this + 0xb28) = 0;
  *(undefined8 *)(this + 0xb20) = 0;
  *(undefined8 *)(this + 0xc08) = 0;
  *(undefined8 *)(this + 0xc00) = 0;
  *(undefined8 *)(this + 0xbf8) = 0;
  *(undefined8 *)(this + 0xc20) = 0;
  *(undefined8 *)(this + 0xc18) = 0;
  *(undefined8 *)(this + 0xc10) = 0;
  lVar5 = FUN_0049ea30(this + 0xc38);
  *(longlong *)(this + 0xc40) = lVar5;
  *(undefined1 *)(lVar5 + 0x21) = 1;
  *(longlong *)(*(longlong *)(this + 0xc40) + 8) = *(longlong *)(this + 0xc40);
  *(undefined8 *)*(undefined8 *)(this + 0xc40) = *(undefined8 *)(this + 0xc40);
  *(longlong *)(*(longlong *)(this + 0xc40) + 0x10) = *(longlong *)(this + 0xc40);
  *(undefined8 *)(this + 0xc48) = 0;
  lVar5 = FUN_0049ea30(this + 0xc50);
  *(longlong *)(this + 0xc58) = lVar5;
  *(undefined1 *)(lVar5 + 0x21) = 1;
  *(longlong *)(*(longlong *)(this + 0xc58) + 8) = *(longlong *)(this + 0xc58);
  *(undefined8 *)*(undefined8 *)(this + 0xc58) = *(undefined8 *)(this + 0xc58);
  *(longlong *)(*(longlong *)(this + 0xc58) + 0x10) = *(longlong *)(this + 0xc58);
  *(undefined8 *)(this + 0xc60) = 0;
  *(undefined8 *)(this + 0xc80) = 0;
  *(undefined8 *)(this + 0xc78) = 0;
  *(undefined8 *)(this + 0xc70) = 0;
  *(undefined8 *)(this + 0xcc0) = 0;
  *(undefined8 *)(this + 0xcb8) = 0;
  *(undefined8 *)(this + 0xcb0) = 0;
  *(undefined4 *)(this + 0xcc8) = 0;
  *(undefined4 *)(this + 0xccc) = 0;
  *(undefined4 *)(this + 0xcd0) = 0;
  *(undefined4 *)(this + 0xce4) = 0;
  CIOCriticalSection::CIOCriticalSection(this + 0xce8);
  lVar5 = FUN_0049ea30(this + 0xd18);
  *(longlong *)(this + 0xd20) = lVar5;
  *(undefined1 *)(lVar5 + 0x21) = 1;
  *(longlong *)(*(longlong *)(this + 0xd20) + 8) = *(longlong *)(this + 0xd20);
  *(undefined8 *)*(undefined8 *)(this + 0xd20) = *(undefined8 *)(this + 0xd20);
  *(longlong *)(*(longlong *)(this + 0xd20) + 0x10) = *(longlong *)(this + 0xd20);
  *(undefined8 *)(this + 0xd28) = 0;
  CIOCriticalSection::CIOCriticalSection(this + 0xd30);
  lVar5 = FUN_0049ea30(this + 0xd60);
  *(longlong *)(this + 0xd68) = lVar5;
  *(undefined1 *)(lVar5 + 0x21) = 1;
  *(longlong *)(*(longlong *)(this + 0xd68) + 8) = *(longlong *)(this + 0xd68);
  *(undefined8 *)*(undefined8 *)(this + 0xd68) = *(undefined8 *)(this + 0xd68);
  *(longlong *)(*(longlong *)(this + 0xd68) + 0x10) = *(longlong *)(this + 0xd68);
  *(undefined8 *)(this + 0xd70) = 0;
  *(undefined8 *)(this + 0xd80) = 0;
  *(undefined8 *)(this + 0xd88) = 0;
  *(undefined8 *)(this + 0xd90) = 0;
  CIOCriticalSection::CIOCriticalSection(this + 0xd98);
  lVar5 = FUN_0049ea30(this + 0xdc8);
  *(longlong *)(this + 0xdd0) = lVar5;
  *(undefined1 *)(lVar5 + 0x21) = 1;
  *(longlong *)(*(longlong *)(this + 0xdd0) + 8) = *(longlong *)(this + 0xdd0);
  *(undefined8 *)*(undefined8 *)(this + 0xdd0) = *(undefined8 *)(this + 0xdd0);
  *(longlong *)(*(longlong *)(this + 0xdd0) + 0x10) = *(longlong *)(this + 0xdd0);
  *(undefined8 *)(this + 0xdd8) = 0;
  CIOCriticalSection::CIOCriticalSection(this + 0xde0);
  CIOCriticalSection::CIOCriticalSection(this + 0xe10);
  *(undefined8 *)(this + 0xe48) = 0;
  *(undefined8 *)(this + 0xe50) = 0;
  *(undefined8 *)(this + 0xe58) = 0;
  *(undefined8 *)(this + 0xe68) = 0;
  *(undefined8 *)(this + 0xe70) = 0;
  *(undefined8 *)(this + 0xe78) = 0;
  CIOCriticalSection::CIOCriticalSection(this + 0xe98);
  CIOCriticalSection::CIOCriticalSection(this + 0xec8);
  lVar5 = FUN_0079a400(this + 0xef8);
  *(longlong *)(this + 0xf00) = lVar5;
  *(undefined1 *)(lVar5 + 0x29) = 1;
  *(longlong *)(*(longlong *)(this + 0xf00) + 8) = *(longlong *)(this + 0xf00);
  *(undefined8 *)*(undefined8 *)(this + 0xf00) = *(undefined8 *)(this + 0xf00);
  *(longlong *)(*(longlong *)(this + 0xf00) + 0x10) = *(longlong *)(this + 0xf00);
  *(undefined8 *)(this + 0xf08) = 0;
  *(undefined8 *)(this + 0xf18) = 0;
  *(undefined8 *)(this + 0xf20) = 0;
  *(undefined8 *)(this + 0xf28) = 0;
  lVar5 = FUN_0079c7f0(this + 0xf30);
  *(longlong *)(this + 0xf38) = lVar5;
  *(undefined1 *)(lVar5 + 0x31) = 1;
  *(longlong *)(*(longlong *)(this + 0xf38) + 8) = *(longlong *)(this + 0xf38);
  *(undefined8 *)*(undefined8 *)(this + 0xf38) = *(undefined8 *)(this + 0xf38);
  *(longlong *)(*(longlong *)(this + 0xf38) + 0x10) = *(longlong *)(this + 0xf38);
  *(undefined8 *)(this + 0xf40) = 0;
  *(undefined8 *)(this + 0xf50) = 0;
  *(undefined8 *)(this + 0xf58) = 0;
  *(undefined8 *)(this + 0xf60) = 0;
  *(undefined8 *)(this + 0xf70) = 0;
  *(undefined8 *)(this + 0xf78) = 0;
  *(undefined8 *)(this + 0xf80) = 0;
  CIOCriticalSection::CIOCriticalSection(this + 0xf90);
  lVar5 = FUN_0049ea30(this + 0xfc0);
  *(longlong *)(this + 0xfc8) = lVar5;
  *(undefined1 *)(lVar5 + 0x21) = 1;
  *(longlong *)(*(longlong *)(this + 0xfc8) + 8) = *(longlong *)(this + 0xfc8);
  *(undefined8 *)*(undefined8 *)(this + 0xfc8) = *(undefined8 *)(this + 0xfc8);
  *(longlong *)(*(longlong *)(this + 0xfc8) + 0x10) = *(longlong *)(this + 0xfc8);
  *(undefined8 *)(this + 0xfd0) = 0;
  CIOCriticalSection::CIOCriticalSection(this + 0xfd8);
  *(undefined4 *)(this + 0x11e8) = 0;
  *(undefined4 *)(this + 0x11ec) = 0;
  *(undefined4 *)(this + 0x11f0) = 0;
  *(undefined4 *)(this + 0x11f4) = 0;
  *(undefined4 *)(this + 0x11f8) = 0;
  *(undefined4 *)(this + 0x11fc) = 0;
  lVar5 = FUN_0049ea30(this + 0x1338);
  *(longlong *)(this + 0x1340) = lVar5;
  *(undefined1 *)(lVar5 + 0x21) = 1;
  *(longlong *)(*(longlong *)(this + 0x1340) + 8) = *(longlong *)(this + 0x1340);
  *(undefined8 *)*(undefined8 *)(this + 0x1340) = *(undefined8 *)(this + 0x1340);
  *(longlong *)(*(longlong *)(this + 0x1340) + 0x10) = *(longlong *)(this + 0x1340);
  *(undefined8 *)(this + 0x1348) = 0;
  lVar5 = FUN_0049ea30(this + 0x1350);
  *(longlong *)(this + 0x1358) = lVar5;
  *(undefined1 *)(lVar5 + 0x21) = 1;
  *(longlong *)(*(longlong *)(this + 0x1358) + 8) = *(longlong *)(this + 0x1358);
  *(undefined8 *)*(undefined8 *)(this + 0x1358) = *(undefined8 *)(this + 0x1358);
  *(longlong *)(*(longlong *)(this + 0x1358) + 0x10) = *(longlong *)(this + 0x1358);
  *(undefined8 *)(this + 0x1360) = 0;
  CIOCriticalSection::CIOCriticalSection(this + 0x1378);
  lVar5 = FUN_0079a400(this + 0x13a8);
  *(longlong *)(this + 0x13b0) = lVar5;
  *(undefined1 *)(lVar5 + 0x29) = 1;
  *(longlong *)(*(longlong *)(this + 0x13b0) + 8) = *(longlong *)(this + 0x13b0);
  *(undefined8 *)*(undefined8 *)(this + 0x13b0) = *(undefined8 *)(this + 0x13b0);
  *(longlong *)(*(longlong *)(this + 0x13b0) + 0x10) = *(longlong *)(this + 0x13b0);
  *(undefined8 *)(this + 0x13b8) = 0;
  CIOCriticalSection::CIOCriticalSection(this + 0x13e0);
  *(undefined8 *)(this + 0x1420) = 0;
  *(undefined8 *)(this + 0x1418) = 0;
  *(undefined8 *)(this + 0x1410) = 0;
  *(undefined8 *)(this + 0x1438) = 0;
  *(undefined8 *)(this + 0x1430) = 0;
  *(undefined8 *)(this + 0x1428) = 0;
  *(undefined8 *)(this + 0x1450) = 0;
  *(undefined8 *)(this + 0x1448) = 0;
  *(undefined8 *)(this + 0x1440) = 0;
  *(undefined8 *)(this + 0x1468) = 0;
  *(undefined8 *)(this + 0x1460) = 0;
  *(undefined8 *)(this + 0x1458) = 0;
  *(undefined8 *)(this + 0x1480) = 0;
  *(undefined8 *)(this + 0x1478) = 0;
  *(undefined8 *)(this + 0x1470) = 0;
  *(undefined8 *)(this + 0x1498) = 0;
  *(undefined8 *)(this + 0x1490) = 0;
  *(undefined8 *)(this + 0x1488) = 0;
  *(undefined8 *)(this + 0x14b0) = 0;
  *(undefined8 *)(this + 0x14a8) = 0;
  *(undefined8 *)(this + 0x14a0) = 0;
  *(undefined8 *)(this + 0x14c8) = 0;
  *(undefined8 *)(this + 0x14c0) = 0;
  *(undefined8 *)(this + 0x14b8) = 0;
  *(undefined8 *)(this + 0x14e0) = 0;
  *(undefined8 *)(this + 0x14d8) = 0;
  *(undefined8 *)(this + 0x14d0) = 0;
  *(undefined8 *)(this + 0x14f8) = 0;
  *(undefined8 *)(this + 0x14f0) = 0;
  *(undefined8 *)(this + 0x14e8) = 0;
  if ((DAT_00c6c0a0 & 1) == 0) {
    DAT_00c6c0a0 = DAT_00c6c0a0 | 1;
    _DAT_00c6c09c = FUN_00401500(u_CCreature__CCreature_const_CCrea_009b10d0);
  }
  uVar14 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar13 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar13 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar13) * 8) =
       u_CCreature__CCreature_const_CCrea_009b10d0;
  *(undefined **)(this + 0x13d0) = &DAT_00bef398;
  this[0x570] = (CCreature)0x0;
  *(undefined4 *)(this + 0x574) = 0;
  *(undefined4 *)(this + 0x578) = 0;
  *(undefined4 *)(this + 0x57c) = 0;
  *(undefined4 *)(this + 0x580) = 0;
  *(undefined4 *)(this + 0x13c4) = 0;
  lVar5 = FUN_00670140(&DAT_01557e00,0xa8,1,u_CObject_0097f6d0);
  LOCK();
  (&DAT_06f92320)[DAT_083ef924] = (&DAT_06f92320)[DAT_083ef924] + 1;
  UNLOCK();
  lVar11 = (longlong)DAT_083ef924;
  (&DAT_06fd2320)[lVar11] = s_CObject_0097f6c8;
  (&DAT_07052320)[lVar11] = 0x30;
  if (lVar5 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_006f6360(lVar5);
  }
  *(undefined8 *)(this + 0x1370) = uVar6;
  *(undefined8 *)(this + 0x648) = 0;
  *(undefined8 *)(this + 0x650) = 0;
  *(undefined8 *)(this + 0x658) = 0;
  *(undefined8 *)(this + 0x660) = 0;
  *(undefined8 *)(this + 0x668) = 0;
  *(undefined8 *)(this + 0x670) = 0;
  this[0x640] = (CCreature)0x1;
  DVar4 = GetTickCount();
  *(DWORD *)(this + 0x678) = DVar4;
  this[0x67c] = (CCreature)0x0;
  *(undefined8 *)(this + 0x680) = 0;
  *(undefined8 *)(this + 0x688) = 0;
  *(undefined8 *)(this + 0x690) = 0;
  lVar5 = FUN_004d2d30(&DAT_0e4120a0,this);
  *(longlong *)(this + 0x588) = lVar5;
  *(undefined1 *)(lVar5 + 0x50) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x124) = 0xffffffff;
  iVar13 = *(int *)(*(longlong *)(this + 0x588) + 0x28);
  *(int *)(this + 0x5a0) = iVar13;
  if ((DAT_00c6bfec & 1) == 0) {
    DAT_00c6bfec = DAT_00c6bfec | 1;
    _DAT_00c6bfe8 = FUN_00401500(u_CSharedRWLock__GetLock_int_id__009b0330);
  }
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_CSharedRWLock__GetLock_int_id__009b0330;
  uVar12 = iVar13 >> 0x1f & 0x1fff;
  uVar6 = *(undefined8 *)(&DAT_015ce5e0 + (longlong)(int)((iVar13 + uVar12 & 0x1fff) - uVar12) * 8);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  *(undefined8 *)(this + 0x5a8) = uVar6;
  lVar5 = 0x128;
  do {
    *(undefined4 *)(lVar5 + *(longlong *)(this + 0x588)) = 0xffffffff;
    lVar5 = lVar5 + 4;
  } while (lVar5 < 0x170);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x420) = DAT_0e288f44;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x42c) = DAT_0e288f50;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x424) = DAT_0e288f48;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x41c) = DAT_0e288f40;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x430) = DAT_0e288f54;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x428) = DAT_0e288f4c;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x174) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x420);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x180) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x42c);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x178) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x424);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x170) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x41c);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x184) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x430);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x17c) =
       *(undefined4 *)(*(longlong *)(this + 0x588) + 0x428);
  InitializeSkillMod(this);
  InitializeBuilderCmdMod(this);
  *(undefined4 *)(this + 0x838) = 0;
  *(undefined4 *)(this + 0x83c) = 0;
  *(undefined4 *)(this + 0x840) = 0;
  *(undefined4 *)(this + 0x844) = 0;
  *(undefined4 *)(this + 0x848) = 0;
  *(undefined4 *)(this + 0x84c) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x804) = 0;
  InitializeAreaMod(this);
  *(undefined8 *)(this + 0xb80) = 0x3ff0000000000000;
  *(undefined4 *)(this + 0x608) = 0;
  *(undefined8 *)(this + 0xb88) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0xb90) = 0x3ff0000000000000;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x784) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x798) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x7b0) = 500;
  lVar5 = 7;
  pCVar3 = this + 0x1008;
  do {
    pCVar7 = pCVar3;
    *(undefined8 *)pCVar7 = 0xffffffffffffffff;
    *(undefined8 *)(pCVar7 + 8) = 0xffffffffffffffff;
    *(undefined8 *)(pCVar7 + 0x10) = 0xffffffffffffffff;
    *(undefined8 *)(pCVar7 + 0x18) = 0xffffffffffffffff;
    *(undefined8 *)(pCVar7 + 0x20) = 0xffffffffffffffff;
    *(undefined8 *)(pCVar7 + 0x28) = 0xffffffffffffffff;
    *(undefined8 *)(pCVar7 + 0x30) = 0xffffffffffffffff;
    *(undefined8 *)(pCVar7 + 0x38) = 0xffffffffffffffff;
    lVar5 = lVar5 + -1;
    pCVar3 = pCVar7 + 0x40;
  } while (lVar5 != 0);
  *(undefined8 *)(pCVar7 + 0x40) = 0xffffffffffffffff;
  *(undefined8 *)(pCVar7 + 0x48) = 0xffffffffffffffff;
  *(undefined8 *)(pCVar7 + 0x50) = 0xffffffffffffffff;
  *(undefined8 *)(pCVar7 + 0x58) = 0xffffffffffffffff;
  *(undefined4 *)(this + 0xc88) = 0;
  this[0xbf0] = (CCreature)0x0;
  *(undefined8 *)(this + 0xbf8) = 0;
  *(undefined8 *)(this + 0xc00) = 0;
  *(undefined8 *)(this + 0xc08) = 0;
  *(undefined4 *)(this + 0xc28) = 0xffffffff;
  *(undefined8 *)(this + 0xc30) = 0;
  *(undefined4 *)(this + 0xb14) = 0;
  *(undefined4 *)(this + 0xb18) = 0;
  lVar5 = *(longlong *)(this + 0x588);
  if ((DAT_00c6bfd4 & 1) == 0) {
    DAT_00c6bfd4 = DAT_00c6bfd4 | 1;
    if (DAT_01557e30 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)FUN_00912d80(0x20);
      if (puVar8 == (undefined8 *)0x0) {
        puVar8 = (undefined8 *)0x0;
      }
      else {
        hFileMappingObject =
             CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0,
                                u_L2SERVER_SHARED_GUARD_00977230);
        *puVar8 = hFileMappingObject;
        pvVar9 = MapViewOfFile(hFileMappingObject,2,0,0,0);
        puVar8[1] = pvVar9;
        FUN_00912310(pvVar9,0,0x2ae1f0);
        puVar8[2] = puVar8[1] + 0x2ab9e4;
        *(undefined4 *)(puVar8 + 3) = 0;
      }
      DAT_01557e30 = puVar8;
    }
    puVar8 = DAT_01557e30;
    LOCK();
    piVar1 = (int *)(DAT_01557e30 + 3);
    iVar13 = *piVar1;
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    iVar13 = iVar13 + 1;
    FUN_00912bd0((longlong)iVar13 * 400 + puVar8[1],200,u_void_DeleteAllAbnormalStatus___009b01e8,
                 0x1e);
    *(undefined2 *)((longlong)iVar13 * 400 + 0x3c + puVar8[1]) = 0;
    _DAT_00c6bfd0 = iVar13;
  }
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar13 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar13 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar13) * 8) =
       u_void_DeleteAllAbnormalStatus___009b01e8;
  puVar10 = (undefined4 *)(lVar5 + 0x82c);
  lVar5 = 0x14;
  do {
    *puVar10 = 0xffffffff;
    puVar10 = puVar10 + 2;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
               4) + -1;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x7e8) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x7ec) = 0;
  *(undefined8 *)(this + 0xcb0) = 0;
  *(undefined8 *)(this + 0xcb8) = 0;
  *(undefined8 *)(this + 0xcc0) = 0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x94) = 0;
  this[0x13d9] = (CCreature)0x0;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
               4) + -1;
  return this;
}

