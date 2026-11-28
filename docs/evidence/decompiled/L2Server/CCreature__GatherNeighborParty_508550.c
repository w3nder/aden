// void CCreature::GatherNeighborParty(CreatureSP2VectorType &v, std::xvector<double> &v2, int range, CCreature *pCastingCreature) @ 0x508550 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::GatherNeighborParty(CreatureSP2VectorType &v, std::xvector<double> &v2, int
   range, CCreature *pCastingCreature) */

void __thiscall
CCreature::GatherNeighborParty
          (CCreature *this,undefined8 param_2,undefined8 param_3,int param_4,longlong param_5)

{
  User *this_00;
  char cVar1;
  int iVar2;
  User *this_01;
  longlong *plVar3;
  CParty *pCVar4;
  CSummon *pCVar5;
  double *pdVar6;
  double *pdVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  int iVar13;
  double local_res8;
  undefined8 local_res10;
  int local_res20;
  undefined4 local_158;
  undefined4 local_154;
  undefined8 local_150;
  undefined8 local_148;
  double local_140;
  undefined1 local_138 [8];
  longlong local_130;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [8];
  undefined1 local_110 [8];
  undefined1 local_108 [8];
  undefined1 local_100 [8];
  undefined8 local_f8;
  undefined1 local_f0 [24];
  undefined1 local_d8 [24];
  undefined1 local_c0 [24];
  undefined1 local_a8 [24];
  undefined1 local_90 [24];
  undefined1 local_78 [56];
  
  local_f8 = 0xfffffffffffffffe;
  local_res10 = param_2;
  local_res20 = param_4;
  if ((DAT_01048788 & 1) == 0) {
    DAT_01048788 = DAT_01048788 | 1;
    _DAT_01048784 = FUN_00401500(u_void_CCreature__GatherNeighborPa_009b82e0);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar13 = *(int *)(&DAT_01579d70 + lVar10 * 4);
  *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar13 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar13) * 8) =
       u_void_CCreature__GatherNeighborPa_009b82e0;
  cVar1 = (**(code **)(*(longlong *)this + 0xf0))(this);
  if ((cVar1 == '\0') && (cVar1 = (**(code **)(*(longlong *)this + 0xe8))(this), cVar1 == '\0')) {
    cVar1 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar1 == '\0') {
      CSafePointer2(local_118,this);
      FUN_004fd830(param_2,local_118);
      local_150 = 0;
      FUN_004fd9e0(param_3,&local_150);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    this_01 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
  }
  else {
    plVar3 = (longlong *)(**(code **)(*(longlong *)this + 0x110))(this);
    this_01 = (User *)(**(code **)(*plVar3 + 0x740))(plVar3);
  }
  if (this_01 == (User *)0x0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    lVar10 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
             0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar10)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + lVar10) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 8 + lVar10)
         = 0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 0x10 + lVar10)
         = u___Creature_server_cpp_009b19a8;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 0x18 + lVar10) = 0x2c85;
    LOCK();
    *(int *)(&DAT_01160390 + lVar10) = *(int *)(&DAT_01160390 + lVar10) + 1;
    UNLOCK();
    FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x545);
    pCVar4 = User::GetParty(this_01);
    if (pCVar4 == (CParty *)0x0) {
      pCVar5 = User::GetSummonOrPet(this_01);
      if ((DAT_01048490 & 1) == 0) {
        DAT_01048490 = DAT_01048490 | 1;
        _DAT_0104848c = FUN_00401500(u_CSafePointer2_const_T__p__009b3878);
      }
      uVar12 = local_res10;
      lVar10 = (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
      iVar13 = *(int *)(&DAT_01579d70 + lVar10 * 4);
      *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar13 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar13) * 8) =
           u_CSafePointer2_const_T__p__009b3878;
      local_158 = *(undefined4 *)(this_01 + 0x24);
      local_154 = *(undefined4 *)(*(longlong *)(this_01 + 0x588) + 0x28);
      *(int *)(&DAT_01579d70 + lVar10 * 4) = *(int *)(&DAT_01579d70 + lVar10 * 4) + -1;
      FUN_004fd830(local_res10,&local_158);
      local_148 = 0;
      FUN_004fd9e0(param_3,&local_148);
      if (pCVar5 != (CSummon *)0x0) {
        pdVar6 = (double *)(**(code **)(*(longlong *)this_01 + 0xa8))(this_01,local_d8);
        pdVar7 = (double *)(**(code **)(*(longlong *)pCVar5 + 0xa8))(pCVar5,local_a8);
        local_140 = (*pdVar7 - *pdVar6) * (*pdVar7 - *pdVar6) +
                    (pdVar7[1] - pdVar6[1]) * (pdVar7[1] - pdVar6[1]) +
                    (pdVar7[2] - pdVar6[2]) * (pdVar7[2] - pdVar6[2]);
        if (((local_140 < (double)(param_4 * param_4)) &&
            (cVar1 = (**(code **)(*(longlong *)pCVar5 + 0x250))(pCVar5), cVar1 != '\0')) &&
           (cVar1 = (**(code **)(*(longlong *)pCVar5 + 0x4e8))(pCVar5), cVar1 == '\0')) {
          uVar8 = CSafePointer2(local_108,pCVar5);
          FUN_004fd830(uVar12,uVar8);
          FUN_004fd9e0(param_3,&local_140);
        }
      }
    }
    else {
      local_130 = 0;
      local_128 = 0;
      local_120 = 0;
      GetAllMember(pCVar4,local_138);
      iVar13 = 0;
      uVar11 = 0;
      while( true ) {
        uVar9 = 0;
        if (local_130 != 0) {
          uVar9 = local_128 - local_130 >> 3;
        }
        if (uVar9 <= (ulonglong)(longlong)iVar13) break;
        if ((local_130 == 0) || ((ulonglong)(local_128 - local_130 >> 3) <= uVar11)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        this_00 = *(User **)(local_130 + uVar11 * 8);
        pCVar5 = User::GetSummonOrPet(this_00);
        if (*(int *)(*(longlong *)(param_5 + 0x588) + 0x94) !=
            *(int *)(*(longlong *)(this_00 + 0x588) + 0x94)) break;
        pdVar6 = (double *)(**(code **)(*(longlong *)this_01 + 0xa8))(this_01,local_c0);
        pdVar7 = (double *)(**(code **)(*(longlong *)this_00 + 0xa8))(this_00,local_78);
        local_res8 = (*pdVar7 - *pdVar6) * (*pdVar7 - *pdVar6) +
                     (pdVar7[1] - pdVar6[1]) * (pdVar7[1] - pdVar6[1]) +
                     (pdVar7[2] - pdVar6[2]) * (pdVar7[2] - pdVar6[2]);
        iVar2 = local_res20 * local_res20;
        if ((double)iVar2 <= local_res8) {
          uVar12 = local_res10;
        }
        else {
          cVar1 = (**(code **)(*(longlong *)this_00 + 0x250))(this_00);
          if (cVar1 == '\0') {
            uVar12 = local_res10;
          }
          else {
            cVar1 = (**(code **)(*(longlong *)this_00 + 0x4e8))(this_00);
            if (cVar1 == '\0') {
              uVar8 = CSafePointer2(local_100,this_00);
              uVar12 = local_res10;
              FUN_004fd830(local_res10,uVar8);
              FUN_004fd9e0(param_3,&local_res8);
            }
            else {
              uVar12 = local_res10;
            }
          }
        }
        if (pCVar5 != (CSummon *)0x0) {
          pdVar6 = (double *)(**(code **)(*(longlong *)this_01 + 0xa8))(this_01,local_f0);
          pdVar7 = (double *)(**(code **)(*(longlong *)pCVar5 + 0xa8))(pCVar5,local_90);
          local_res8 = (*pdVar7 - *pdVar6) * (*pdVar7 - *pdVar6) +
                       (pdVar7[1] - pdVar6[1]) * (pdVar7[1] - pdVar6[1]) +
                       (pdVar7[2] - pdVar6[2]) * (pdVar7[2] - pdVar6[2]);
          if (((local_res8 < (double)iVar2) &&
              (cVar1 = (**(code **)(*(longlong *)pCVar5 + 0x250))(pCVar5), cVar1 != '\0')) &&
             (cVar1 = (**(code **)(*(longlong *)pCVar5 + 0x4e8))(pCVar5), cVar1 == '\0')) {
            uVar8 = CSafePointer2(local_110,pCVar5);
            FUN_004fd830(uVar12,uVar8);
            FUN_004fd9e0(param_3,&local_res8);
          }
        }
        iVar13 = iVar13 + 1;
        uVar11 = uVar11 + 1;
      }
      if (local_130 != 0) {
        FUN_0066e730(&DAT_01557e00);
      }
    }
    FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
    uVar11 = (ulonglong)_tls_index;
    lVar10 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
             0x4e208;
    if (*(int *)(&DAT_01160390 + lVar10) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Creature_ReadUnlock_0098b948,*(undefined8 *)(this + 0x598));
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar10) = *(int *)(&DAT_01160390 + lVar10) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + lVar10) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 8 + lVar10)
         = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 0x10 + lVar10) = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar10) * 0x20 + 0x18 + lVar10) = 0;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

