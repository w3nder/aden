// void User::AdjustStartPoint(FVector &MyPos) @ 0x823e80 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::AdjustStartPoint(FVector &MyPos) */

undefined8 __thiscall User::AdjustStartPoint(User *this,undefined8 param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  CResidence *pCVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char cVar8;
  longlong lVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  ulonglong in_stack_ffffffffffffff98;
  undefined1 local_58 [8];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_50 = 0xfffffffffffffffe;
  if ((DAT_0e6c7950 & 1) == 0) {
    DAT_0e6c7950 = DAT_0e6c7950 | 1;
    _DAT_0e6c794c = FUN_00401500(u_void_User__AdjustStartPoint_FVec_00a82bb0);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar4) * 8) =
       u_void_User__AdjustStartPoint_FVec_00a82bb0;
  local_58[0] = 0;
  lVar9 = *(longlong *)(this + 0x588);
  dVar1 = *(double *)(lVar9 + 0x18);
  dVar2 = *(double *)(lVar9 + 0x10);
  dVar3 = *(double *)(lVar9 + 8);
  lVar9 = DAT_198e7b78;
  if (DAT_198e7b78 == 0) {
    in_stack_ffffffffffffff98 = CONCAT44((int)(in_stack_ffffffffffffff98 >> 0x20),0x7d);
    FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                 s_d__work_l2server_world_h_0097e680,in_stack_ffffffffffffff98);
    lVar9 = 0;
  }
  cVar8 = FUN_005cbcd0(lVar9,(int)dVar3,(int)dVar2,(int)dVar1,
                       in_stack_ffffffffffffff98 & 0xffffffff00000000);
  if (cVar8 != '\0') {
    puVar10 = (undefined8 *)*DAT_0e285be0;
    while (puVar10 != DAT_0e285be0) {
      pCVar5 = (CResidence *)puVar10[4];
      lVar9 = *(longlong *)(this + 0x588);
      local_48 = *(undefined8 *)(lVar9 + 8);
      local_40 = *(undefined8 *)(lVar9 + 0x10);
      local_38 = *(undefined8 *)(lVar9 + 0x18);
      cVar8 = CResidence::IsInBattleField(pCVar5,&local_48,0);
      if (cVar8 != '\0') {
        (**(code **)(*(longlong *)pCVar5 + 0x130))(pCVar5,this,param_2,local_58);
        break;
      }
      if (*(char *)((longlong)puVar10 + 0x29) == '\0') {
        puVar6 = (undefined8 *)puVar10[2];
        if (*(char *)((longlong)puVar6 + 0x29) == '\0') {
          cVar8 = *(char *)((longlong)*puVar6 + 0x29);
          puVar10 = puVar6;
          puVar6 = (undefined8 *)*puVar6;
          while (cVar8 == '\0') {
            cVar8 = *(char *)((longlong)*puVar6 + 0x29);
            puVar10 = puVar6;
            puVar6 = (undefined8 *)*puVar6;
          }
        }
        else {
          cVar8 = *(char *)((longlong)puVar10[1] + 0x29);
          puVar7 = (undefined8 *)puVar10[1];
          puVar6 = puVar10;
          while ((puVar10 = puVar7, cVar8 == '\0' && (puVar6 == (undefined8 *)puVar10[2]))) {
            cVar8 = *(char *)((longlong)puVar10[1] + 0x29);
            puVar7 = (undefined8 *)puVar10[1];
            puVar6 = puVar10;
          }
        }
      }
      else {
        FUN_00912aa0(0,0,0,0,0);
      }
    }
  }
  iVar4 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar4 * 4) + -1
  ;
  return CONCAT71((int7)(int3)((uint)iVar4 >> 8),local_58[0]);
}

