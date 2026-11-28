// void CCreature::AddPassingPos(const FVector &vPos) @ 0x4e0460 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::AddPassingPos(const FVector &vPos) */

void __thiscall CCreature::AddPassingPos(CCreature *this,double *param_2)

{
  longlong lVar1;
  CCreature CVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar8 = 0xfffffffffffffffe;
  if ((DAT_01048468 & 1) == 0) {
    DAT_01048468 = DAT_01048468 | 1;
    _DAT_01048464 = FUN_00401500(u_void_CCreature__AddPassingPos_co_009b3340);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar3) * 8) =
       u_void_CCreature__AddPassingPos_co_009b3340;
  FUN_00627d10(this + 0x13e0,u___Creature_server_cpp_009b19a8,0x2dd0);
  lVar6 = (longlong)((*(int *)(this + 0x1500) + 9) % 10) * 3 + 0x282;
  lVar1 = (longlong)((*(int *)(this + 0x1500) + 8) % 10) * 3 + 0x282;
  local_50 = *(undefined8 *)(this + lVar1 * 8);
  local_48 = *(undefined8 *)(this + lVar1 * 8 + 8);
  local_40 = *(undefined8 *)(this + lVar1 * 8 + 0x10);
  if ((*(double *)(this + lVar6 * 8) - *param_2) * (*(double *)(this + lVar6 * 8) - *param_2) +
      (*(double *)(this + lVar6 * 8 + 8) - param_2[1]) *
      (*(double *)(this + lVar6 * 8 + 8) - param_2[1]) < DAT_009b3330) {
    uVar4 = *(undefined4 *)(this + 0xb4c);
    CVar2 = this[0xb49];
    lVar6 = DAT_198e7b78;
    if (DAT_198e7b78 == 0) {
      FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                   s_d__work_l2server_world_h_0097e680,0x7d);
      lVar6 = 0;
    }
    cVar5 = CGeoData::MoveStraightTest(lVar6,&local_50,param_2,DAT_009b3328,CVar2,uVar4,uVar8);
    if (cVar5 == '\0') {
      FUN_00628010(this + 0x13e0,u___Creature_server_cpp_009b19a8,0x2ddd);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
  }
  lVar6 = (longlong)*(int *)(this + 0x1500) * 3 + 0x282;
  *(double *)(this + lVar6 * 8) = *param_2;
  *(double *)(this + lVar6 * 8 + 8) = param_2[1];
  *(double *)(this + lVar6 * 8 + 0x10) = param_2[2];
  *(int *)(this + 0x1500) = (*(int *)(this + 0x1500) + 1) % 10;
  FUN_00628010(this + 0x13e0,u___Creature_server_cpp_009b19a8,0x2de6);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return;
}

