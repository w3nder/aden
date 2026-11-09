// User::~User() @ 0x84c6c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::~User() */

void __thiscall User::_User(User *this)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  User *local_128;
  undefined8 *puStack_120;
  User *local_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  User *local_108;
  undefined8 *puStack_100;
  User *local_f8;
  undefined8 *puStack_f0;
  User *local_e8;
  undefined8 *puStack_e0;
  User *local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  User *local_c8;
  undefined8 *puStack_c0;
  User *local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  User *local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  User *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  undefined1 local_38 [40];
  
  local_98 = 0xfffffffffffffffe;
  *(undefined ***)this = &PTR_FUN_00a871b8;
  if ((DAT_0e6c7be8 & 1) == 0) {
    DAT_0e6c7be8 = DAT_0e6c7be8 | 1;
    _DAT_0e6c7be4 = FUN_00401500(u_User___User___00a87ab8);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) = u_User___User___00a87ab8;
  puVar2 = *(undefined8 **)(this + 0x2670);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,s___User_cpp_00a7b420,0x36e,0,0);
  }
  FUN_0064dc60(&DAT_06f90a90,3,u_user_destructor_called_00a87a88);
  puVar2 = *(undefined8 **)(this + 0x1a48);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,s___User_cpp_00a7b420,0x373,1,0);
    FUN_0064dc60(&DAT_06f90a90,3,u_user_m_pFishingController_Releas_00a87a40);
  }
  LOCK();
  DAT_01583da8 = DAT_01583da8 + -1;
  UNLOCK();
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  if (7 < *(ulonglong *)(this + 0x2d70)) {
    free(*(void **)(this + 0x2d58));
  }
  *(undefined8 *)(this + 0x2d70) = 7;
  *(undefined8 *)(this + 0x2d68) = 0;
  *(undefined2 *)(this + 0x2d58) = 0;
  RWLock::_RWLock(this + 0x2d10);
  CIOCriticalSection::_CIOCriticalSection(this + 0x2cb8);
  FUN_0090e460(this + 0x2c70);
  RWLock::_RWLock(this + 0x28d0);
  puVar2 = *(undefined8 **)(this + 0x2870);
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,s_d__work_l2server_ThreadSafeLibra_00977160,0xcd,10,0);
  }
  RWLock::_RWLock(this + 0x27b8);
  local_108 = this + 0x27a0;
  puStack_100 = *(undefined8 **)(this + 0x27a8);
  uStack_130 = (undefined4)*puStack_100;
  uStack_12c = (undefined4)((ulonglong)*puStack_100 >> 0x20);
  uStack_b0 = uStack_130;
  uStack_ac = uStack_12c;
  local_b8 = local_108;
  FUN_005c57a0(local_108,local_78,&local_b8,&local_108);
  if (*(longlong *)(this + 0x27a8) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0x27a8) = 0;
  *(undefined8 *)(this + 0x27b0) = 0;
  local_e8 = this + 0x26d0;
  puStack_e0 = *(undefined8 **)(this + 0x26d8);
  uStack_130 = (undefined4)*puStack_e0;
  uStack_12c = (undefined4)((ulonglong)*puStack_e0 >> 0x20);
  uStack_a0 = uStack_130;
  uStack_9c = uStack_12c;
  local_a8 = local_e8;
  FUN_00885cf0(local_e8,local_48,&local_a8,&local_e8);
  if (*(longlong *)(this + 0x26d8) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0x26d8) = 0;
  *(undefined8 *)(this + 0x26e0) = 0;
  local_c8 = this + 0x26b8;
  puStack_c0 = *(undefined8 **)(this + 0x26c0);
  uStack_130 = (undefined4)*puStack_c0;
  uStack_12c = (undefined4)((ulonglong)*puStack_c0 >> 0x20);
  uStack_80 = uStack_130;
  uStack_7c = uStack_12c;
  local_88 = local_c8;
  FUN_00885cf0(local_c8,local_68,&local_88,&local_c8);
  if (*(longlong *)(this + 0x26c0) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0x26c0) = 0;
  *(undefined8 *)(this + 0x26c8) = 0;
  local_128 = this + 0x26a0;
  puStack_120 = *(undefined8 **)(this + 0x26a8);
  uStack_130 = (undefined4)*puStack_120;
  uStack_12c = (undefined4)((ulonglong)*puStack_120 >> 0x20);
  uStack_110 = uStack_130;
  uStack_10c = uStack_12c;
  local_118 = local_128;
  FUN_00885cf0(local_128,local_58,&local_118,&local_128);
  if (*(longlong *)(this + 0x26a8) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0x26a8) = 0;
  *(undefined8 *)(this + 0x26b0) = 0;
  local_f8 = this + 0x2688;
  puStack_f0 = *(undefined8 **)(this + 0x2690);
  uStack_130 = (undefined4)*puStack_f0;
  uStack_12c = (undefined4)((ulonglong)*puStack_f0 >> 0x20);
  uStack_d0 = uStack_130;
  uStack_cc = uStack_12c;
  local_d8 = local_f8;
  FUN_006416d0(local_f8,local_38,&local_d8,&local_f8);
  if (*(longlong *)(this + 0x2690) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0x2690) = 0;
  *(undefined8 *)(this + 0x2698) = 0;
  CIOCriticalSection::_CIOCriticalSection(this + 0x2620);
  if (*(longlong *)(this + 0x1ac8) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0x1ac8) = 0;
  *(undefined8 *)(this + 0x1ad0) = 0;
  *(undefined8 *)(this + 0x1ad8) = 0;
  if (*(longlong *)(this + 0x19d0) != 0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(undefined8 *)(this + 0x19d0) = 0;
  *(undefined8 *)(this + 0x19d8) = 0;
  *(undefined8 *)(this + 0x19e0) = 0;
  CCreature::_CCreature((CCreature *)this);
  return;
}

