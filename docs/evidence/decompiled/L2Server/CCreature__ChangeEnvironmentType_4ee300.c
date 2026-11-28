// void CCreature::ChangeEnvironmentType(EnvType nEnvType) @ 0x4ee300 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::ChangeEnvironmentType(EnvType nEnvType) */

void __thiscall CCreature::ChangeEnvironmentType(CCreature *this,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  undefined4 uVar5;
  char cVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 in_stack_ffffffffffffff48;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  if ((DAT_01048630 & 1) == 0) {
    DAT_01048630 = DAT_01048630 | 1;
    _DAT_0104862c = FUN_00401500(u_void_CCreature__ChangeEnvironmen_009b5a70);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar4) * 8) =
       u_void_CCreature__ChangeEnvironmen_009b5a70;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1ac) = param_2;
  lVar8 = *(longlong *)(this + 0x588);
  uVar5 = *(undefined4 *)(lVar8 + 0x1a4);
  uVar1 = *(undefined8 *)(lVar8 + 8);
  uVar2 = *(undefined8 *)(lVar8 + 0x10);
  uVar3 = *(undefined8 *)(lVar8 + 0x18);
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
          0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar8)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) =
       u___Creature_server_cpp_009b19a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8) =
       0x1f3d;
  LOCK();
  *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  ValidateAllOnMotionEx(this);
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  uVar10 = *(undefined8 *)(this + 0x598);
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar8) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,uVar10);
    uVar11 = (undefined4)((ulonglong)uVar10 >> 0x20);
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar8) = *(int *)(&DAT_01160390 + lVar8) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + lVar8) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 8 + lVar8) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x10 + lVar8) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar8) * 0x20 + 0x18 + lVar8) =
       0;
  cVar6 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar6 != '\0') {
    plVar7 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
    (**(code **)(*plVar7 + 0x728))(plVar7,0);
  }
  this[0xca4] = (CCreature)0x1;
  cVar6 = (**(code **)(*(longlong *)this + 0x4e8))(this);
  if (cVar6 == '\0') {
    local_80 = uVar1;
    local_78 = uVar2;
    local_70 = uVar3;
    BroadcastToNeighbor(DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x80000,&local_80,&DAT_00985390,
                        0x2e,*(undefined4 *)(this + 0x24),uVar5,param_2);
  }
  else {
    cVar6 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar6 != '\0') {
      lVar8 = (**(code **)(*(longlong *)this + 0x58))(this);
      CSocket::Send(*(CSocket **)(lVar8 + 0x2670),&DAT_00985390,0x2e,*(undefined4 *)(this + 0x24),
                    CONCAT44(uVar11,uVar5),param_2);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

