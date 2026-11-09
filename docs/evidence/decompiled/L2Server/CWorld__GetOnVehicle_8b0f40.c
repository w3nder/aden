// bool CWorld::GetOnVehicle(CCreature *pCreature, CVehicle *pVehicle, FVector vRelPos) @ 0x8b0f40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWorld::GetOnVehicle(CCreature *pCreature, CVehicle *pVehicle, FVector vRelPos) */

longlong __thiscall
CWorld::GetOnVehicle(CWorld *this,longlong *param_2,longlong *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined **local_70;
  undefined4 local_68;
  undefined **local_60;
  longlong *local_58;
  longlong *local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if ((DAT_198e7bf8 & 1) == 0) {
    DAT_198e7bf8 = DAT_198e7bf8 | 1;
    _DAT_198e7bf4 =
         FUN_00401500(u_bool_CWorld__GetOnVehicle_CCreat_00a9d5e0,param_2,param_3,param_4,
                      0xfffffffffffffffe);
  }
  uVar3 = (ulonglong)_tls_index;
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  lVar4 = (longlong)iVar1;
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CWorld__GetOnVehicle_CCreat_00a9d5e0;
  if ((param_2 == (longlong *)0x0) || (param_3 == (longlong *)0x0)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_error_in_CWorld__GetOnVehicle___00a9d560);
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
    (**(code **)(*param_2 + 8))(param_2,s___world_server_cpp_00a9cdd0,0x9ac,0x11);
    (**(code **)(*param_3 + 8))(param_3,s___world_server_cpp_00a9cdd0,0x9ad,0x11);
    local_48 = *param_4;
    local_40 = param_4[1];
    local_38 = param_4[2];
    local_60 = &PTR_LAB_00a9c808;
    local_58 = param_2;
    local_50 = param_3;
    AddExecutable(this + 0x18,this,ASYNCHRONOUS_SERIALIZE_IMPL3,&local_60);
    if ((DAT_198e7bf8 & 2) == 0) {
      DAT_198e7bf8 = DAT_198e7bf8 | 2;
      _DAT_198e7bf0 = FUN_00401500(u_GetOnVehicle_worldcollision_00a9d5a0);
    }
    lVar4 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
    iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
    *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
         u_GetOnVehicle_worldcollision_00a9d5a0;
    if (DAT_07d555d0 != '\0') {
      local_68 = *(undefined4 *)((longlong)param_2 + 0x24);
      local_70 = &PTR_LAB_00a9ccd0;
      AddExecutable(param_2[0x19b] + 0xb18,param_2[0x19b],ASYNCHRONOUS_SERIALIZE_IMPL1,&local_70);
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

