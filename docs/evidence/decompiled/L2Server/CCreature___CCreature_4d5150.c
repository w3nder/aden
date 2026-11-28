// CCreature::~CCreature() @ 0x4d5150 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::~CCreature() */

void __thiscall CCreature::_CCreature(CCreature *this)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  CCreature *local_58;
  undefined8 uStack_50;
  CCreature *local_48;
  undefined8 *puStack_40;
  undefined1 local_38 [40];
  
  *(undefined ***)this = &PTR_FUN_009b08b8;
  if ((DAT_00c6c090 & 1) == 0) {
    DAT_00c6c090 = DAT_00c6c090 | 1;
    _DAT_00c6c08c = FUN_00401500(u_CCreature___CCreature___009b0878);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature___CCreature___009b0878;
  if ((DAT_00c6c060 & 1) == 0) {
    DAT_00c6c060 = DAT_00c6c060 | 1;
    _DAT_00c6c05c = FUN_00401500(u__template<class_T,_class_ST,_cla_00a40260);
  }
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u__template<class_T,_class_ST,_cla_00a40260;
  FUN_004d3270(&DAT_0e4120a0,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x28));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  puVar2 = *(undefined8 **)(this + 0xcd8);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,s___Creature_common_cpp_009b0640,0x166,1,0);
  }
  FUN_006261d0(*(undefined8 *)(this + 0x1370),20000,0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  CIOCriticalSection::_CIOCriticalSection(this + 0x13e0);
  local_58 = this + 0x13a8;
  puStack_40 = *(undefined8 **)(this + 0x13b0);
  uStack_50 = *puStack_40;
  local_48 = local_58;
  FUN_006416d0(local_58,local_38,&local_58,&local_48);
  if (*(longlong *)(this + 0x13b0) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0x13b0) = 0;
  *(undefined8 *)(this + 0x13b8) = 0;
  CIOCriticalSection::_CIOCriticalSection(this + 0x1378);
  local_58 = this + 0x1350;
  puStack_40 = *(undefined8 **)(this + 0x1358);
  uStack_50 = *puStack_40;
  local_48 = local_58;
  FUN_00421170(local_58,local_38,&local_58,&local_48);
  if (*(longlong *)(this + 0x1358) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0x1358) = 0;
  *(undefined8 *)(this + 0x1360) = 0;
  local_58 = this + 0x1338;
  puStack_40 = *(undefined8 **)(this + 0x1340);
  uStack_50 = *puStack_40;
  local_48 = local_58;
  FUN_00421170(local_58,local_38,&local_58,&local_48);
  if (*(longlong *)(this + 0x1340) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0x1340) = 0;
  *(undefined8 *)(this + 0x1348) = 0;
  CIOCriticalSection::_CIOCriticalSection(this + 0xfd8);
  local_58 = this + 0xfc0;
  puStack_40 = *(undefined8 **)(this + 0xfc8);
  uStack_50 = *puStack_40;
  local_48 = local_58;
  FUN_00421170(local_58,local_38,&local_58,&local_48);
  if (*(longlong *)(this + 0xfc8) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xfc8) = 0;
  *(undefined8 *)(this + 0xfd0) = 0;
  CIOCriticalSection::_CIOCriticalSection(this + 0xf90);
  if (*(longlong *)(this + 0xf70) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xf70) = 0;
  *(undefined8 *)(this + 0xf78) = 0;
  *(undefined8 *)(this + 0xf80) = 0;
  if (*(longlong *)(this + 0xf50) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xf50) = 0;
  *(undefined8 *)(this + 0xf58) = 0;
  *(undefined8 *)(this + 0xf60) = 0;
  local_58 = this + 0xf30;
  puStack_40 = *(undefined8 **)(this + 0xf38);
  uStack_50 = *puStack_40;
  local_48 = local_58;
  FUN_004d4dd0(local_58,local_38,&local_58,&local_48);
  if (*(longlong *)(this + 0xf38) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xf38) = 0;
  *(undefined8 *)(this + 0xf40) = 0;
  if (*(longlong *)(this + 0xf18) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xf18) = 0;
  *(undefined8 *)(this + 0xf20) = 0;
  *(undefined8 *)(this + 0xf28) = 0;
  local_58 = this + 0xef8;
  puStack_40 = *(undefined8 **)(this + 0xf00);
  uStack_50 = *puStack_40;
  local_48 = local_58;
  FUN_006416d0(local_58,local_38,&local_58,&local_48);
  if (*(longlong *)(this + 0xf00) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xf00) = 0;
  *(undefined8 *)(this + 0xf08) = 0;
  CIOCriticalSection::_CIOCriticalSection(this + 0xec8);
  CIOCriticalSection::_CIOCriticalSection(this + 0xe98);
  if (*(longlong *)(this + 0xe68) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xe68) = 0;
  *(undefined8 *)(this + 0xe70) = 0;
  *(undefined8 *)(this + 0xe78) = 0;
  if (*(longlong *)(this + 0xe48) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xe48) = 0;
  *(undefined8 *)(this + 0xe50) = 0;
  *(undefined8 *)(this + 0xe58) = 0;
  CIOCriticalSection::_CIOCriticalSection(this + 0xe10);
  CIOCriticalSection::_CIOCriticalSection(this + 0xde0);
  local_58 = this + 0xdc8;
  puStack_40 = *(undefined8 **)(this + 0xdd0);
  uStack_50 = *puStack_40;
  local_48 = local_58;
  FUN_00421170(local_58,local_38,&local_58,&local_48);
  if (*(longlong *)(this + 0xdd0) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xdd0) = 0;
  *(undefined8 *)(this + 0xdd8) = 0;
  CIOCriticalSection::_CIOCriticalSection(this + 0xd98);
  if (*(longlong *)(this + 0xd80) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xd80) = 0;
  *(undefined8 *)(this + 0xd88) = 0;
  *(undefined8 *)(this + 0xd90) = 0;
  local_58 = this + 0xd60;
  puStack_40 = *(undefined8 **)(this + 0xd68);
  uStack_50 = *puStack_40;
  local_48 = local_58;
  FUN_00421170(local_58,local_38,&local_58,&local_48);
  if (*(longlong *)(this + 0xd68) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xd68) = 0;
  *(undefined8 *)(this + 0xd70) = 0;
  CIOCriticalSection::_CIOCriticalSection(this + 0xd30);
  local_58 = this + 0xd18;
  puStack_40 = *(undefined8 **)(this + 0xd20);
  uStack_50 = *puStack_40;
  local_48 = local_58;
  FUN_00421170(local_58,local_38,&local_58,&local_48);
  if (*(longlong *)(this + 0xd20) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xd20) = 0;
  *(undefined8 *)(this + 0xd28) = 0;
  CIOCriticalSection::_CIOCriticalSection(this + 0xce8);
  local_58 = this + 0xc50;
  puStack_40 = *(undefined8 **)(this + 0xc58);
  uStack_50 = *puStack_40;
  local_48 = local_58;
  FUN_00421170(local_58,local_38,&local_58,&local_48);
  if (*(longlong *)(this + 0xc58) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xc58) = 0;
  *(undefined8 *)(this + 0xc60) = 0;
  local_58 = this + 0xc38;
  puStack_40 = *(undefined8 **)(this + 0xc40);
  uStack_50 = *puStack_40;
  local_48 = local_58;
  FUN_00421170(local_58,local_38,&local_58,&local_48);
  if (*(longlong *)(this + 0xc40) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0xc40) = 0;
  *(undefined8 *)(this + 0xc48) = 0;
  local_58 = this + 0x5a0;
  *(undefined8 *)(this + 0x5a8) = 0;
  RWLock::_RWLock(this + 0x5d0);
  local_58 = this + 0x5b8;
  puStack_40 = *(undefined8 **)(this + 0x5c0);
  uStack_50 = *puStack_40;
  local_48 = local_58;
  FUN_00421170(local_58,local_38,&local_58,&local_48);
  if (*(longlong *)(this + 0x5c0) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0x5c0) = 0;
  *(undefined8 *)(this + 0x5c8) = 0;
  FUN_006f2700(this);
  return;
}

