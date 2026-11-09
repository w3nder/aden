// bool CWorld::MoveInVehicle(CCreature *pCreature, CVehicle *pVehicle, FVector vRelPos) @ 0x8be130 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWorld::MoveInVehicle(CCreature *pCreature, CVehicle *pVehicle, FVector vRelPos) */

longlong __thiscall
CWorld::MoveInVehicle(CWorld *this,longlong param_2,CVehicle *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined1 extraout_AL;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined1 local_48 [40];
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_198e7d0c & 1) == 0) {
    DAT_198e7d0c = DAT_198e7d0c | 1;
    _DAT_198e7d08 = FUN_00401500(u_bool_CWorld__MoveInVehicle_CCrea_00a9efd0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CWorld__MoveInVehicle_CCrea_00a9efd0;
  if (param_2 == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_creature_null_at_file__s___line__00a9ea60,
                 s___world_server_cpp_00a9cdd0,0x97e);
    iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) + -1;
    lVar3 = (ulonglong)(uint7)(int7)(int3)((uint)iVar2 >> 8) << 8;
  }
  else {
    lVar3 = *(longlong *)(param_2 + 0x588);
    if (lVar3 == 0) {
      FUN_0064db10(&DAT_06f90a90,2,s_creature_data_null_at_file__s___l_00a9ea30,
                   s___world_server_cpp_00a9cdd0,0x984);
      iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) + -1;
      lVar3 = (ulonglong)(uint7)(int7)(int3)((uint)iVar2 >> 8) << 8;
    }
    else if (*(char *)(lVar3 + 0x50) == '\0') {
      FUN_0064db10(&DAT_06f90a90,2,s_trying_to_move_in_vehicle_inacti_00a9ef80,lVar3 + 200,
                   s___world_server_cpp_00a9cdd0,0x98b,uVar5);
      iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) + -1;
      lVar3 = (ulonglong)(uint7)(int7)(int3)((uint)iVar2 >> 8) << 8;
    }
    else {
      local_60 = *param_4;
      local_58 = param_4[1];
      local_50 = param_4[2];
      CVehicle::ConvRelToAbs(param_3,local_48,&local_60);
      MoveTo(this);
      uVar5 = param_4[1];
      uVar1 = param_4[2];
      lVar3 = *(longlong *)(param_2 + 0x588);
      *(undefined8 *)(lVar3 + 0x38) = *param_4;
      *(undefined8 *)(lVar3 + 0x40) = uVar5;
      *(undefined8 *)(lVar3 + 0x48) = uVar1;
      iVar2 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar2 * 4) + -1;
      lVar3 = CONCAT71((int7)(int3)((uint)iVar2 >> 8),extraout_AL);
    }
  }
  return lVar3;
}

