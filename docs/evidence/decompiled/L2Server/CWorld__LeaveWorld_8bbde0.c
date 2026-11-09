// bool CWorld::LeaveWorld(CCreature *creature, FVector vAppearingPos) @ 0x8bbde0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWorld::LeaveWorld(CCreature *creature, FVector vAppearingPos) */

longlong __thiscall CWorld::LeaveWorld(CWorld *this,longlong *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  char cVar5;
  undefined8 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined **local_c0;
  undefined4 local_b8;
  undefined1 local_b0 [24];
  undefined **local_98;
  longlong *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  if ((DAT_198e7cd4 & 1) == 0) {
    DAT_198e7cd4 = DAT_198e7cd4 | 1;
    _DAT_198e7cd0 = FUN_00401500(u_bool_CWorld__LeaveWorld_CCreatur_00a9ea90);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar4) * 8) =
       u_bool_CWorld__LeaveWorld_CCreatur_00a9ea90;
  if (param_2 == (longlong *)0x0) {
    FUN_0064db10(&DAT_06f90a90,2,s_creature_null_at_file__s___line__00a9ea60,
                 s___world_server_cpp_00a9cdd0,2000);
    iVar4 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) + -1;
    lVar7 = (ulonglong)(uint7)(int7)(int3)((uint)iVar4 >> 8) << 8;
  }
  else if (param_2[0xb1] == 0) {
    FUN_0064db10(&DAT_06f90a90,2,s_creature_data_null_at_file__s___l_00a9ea30,
                 s___world_server_cpp_00a9cdd0,0x7d6);
    iVar4 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) + -1;
    lVar7 = (ulonglong)(uint7)(int7)(int3)((uint)iVar4 >> 8) << 8;
  }
  else {
    if (DAT_07d555d0 != '\0') {
      local_b8 = *(undefined4 *)((longlong)param_2 + 0x24);
      local_c0 = &PTR_LAB_00a9ccd0;
      AddExecutable(param_2[0x19b] + 0xb18,param_2[0x19b],ASYNCHRONOUS_SERIALIZE_IMPL1,&local_c0);
    }
    cVar5 = (**(code **)(*param_2 + 0x28))(param_2);
    if (cVar5 != '\0') {
      DecreaseUserMapDensity(param_2[0xb1] + 8);
    }
    (**(code **)(*param_2 + 8))(param_2,s___world_server_cpp_00a9cdd0,0x7e5,0x11);
    uVar1 = *param_3;
    uVar2 = param_3[1];
    uVar3 = param_3[2];
    puVar6 = (undefined8 *)(**(code **)(*param_2 + 0xa8))(param_2,local_b0);
    local_88 = *puVar6;
    local_80 = puVar6[1];
    local_78 = puVar6[2];
    local_98 = &PTR_LAB_00a9c7c0;
    local_90 = param_2;
    local_70 = uVar1;
    local_68 = uVar2;
    local_60 = uVar3;
    AddExecutable(this + 0x18,this,ASYNCHRONOUS_SERIALIZE_IMPL3,&local_98);
    iVar4 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) + -1;
    lVar7 = CONCAT71((int7)(int3)((uint)iVar4 >> 8),1);
  }
  return lVar7;
}

