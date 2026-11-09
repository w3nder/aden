// bool CWorld::GetOffVehicle(CCreature *pCreature, CVehicle *pVehicle, FVector vAbsPos) @ 0x8b1280 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWorld::GetOffVehicle(CCreature *pCreature, CVehicle *pVehicle, FVector vAbsPos) */

longlong __thiscall
CWorld::GetOffVehicle
          (CWorld *this,longlong *param_2,longlong *param_3,undefined8 *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined4 local_res10 [6];
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined **local_80;
  longlong *local_78;
  longlong *local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if ((DAT_198e7c04 & 1) == 0) {
    DAT_198e7c04 = DAT_198e7c04 | 1;
    _DAT_198e7c00 =
         FUN_00401500(u_bool_CWorld__GetOffVehicle_CCrea_00a9d700,param_2,param_3,param_4,
                      0xfffffffffffffffe);
  }
  uVar3 = (ulonglong)_tls_index;
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  lVar4 = (longlong)iVar1;
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CWorld__GetOffVehicle_CCrea_00a9d700;
  if ((param_2 == (longlong *)0x0) || (param_3 == (longlong *)0x0)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_error_in_CWorld__GetOffVehicle___00a9d400);
    iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1;
    lVar4 = (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
  }
  else if (*(char *)(param_2[0xb1] + 0x50) == '\0') {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    lVar4 = (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
  }
  else {
    (**(code **)(*param_2 + 8))(param_2,s___world_server_cpp_00a9cdd0,0x9d5,0x11);
    (**(code **)(*param_3 + 8))(param_3,s___world_server_cpp_00a9cdd0,0x9d6,0x11);
    local_68 = *param_4;
    local_60 = param_4[1];
    local_58 = param_4[2];
    local_80 = &PTR_LAB_00a9c820;
    local_78 = param_2;
    local_70 = param_3;
    AddExecutable(this + 0x18,this,ASYNCHRONOUS_SERIALIZE_IMPL3,&local_80);
    (**(code **)(*param_2 + 0xa8))(param_2,&local_b0);
    if ((DAT_198e7c04 & 2) == 0) {
      DAT_198e7c04 = DAT_198e7c04 | 2;
      _DAT_198e7bfc = FUN_00401500(u_getoffvehicle_worldcollision_00a9d6b8);
    }
    lVar4 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
    iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
    *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
         u_getoffvehicle_worldcollision_00a9d6b8;
    if ((DAT_07d555d0 != '\0') && (param_5 != '\0')) {
      local_98 = local_b0;
      local_90 = local_a8;
      local_88 = local_a0;
      local_res10[0] = *(undefined4 *)((longlong)param_2 + 0x24);
      FUN_008afc90(param_2[0x19b],local_res10,&local_98);
    }
    iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1;
    *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1;
    lVar4 = CONCAT71((int7)(int3)((uint)iVar1 >> 8),1);
  }
  return lVar4;
}

