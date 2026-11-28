// double CCreature::GotDamage(double dDamage) @ 0x513330 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* double CCreature::GotDamage(double dDamage) */

double __thiscall CCreature::GotDamage(CCreature *this,double dDamage)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 uVar6;
  DWORD DVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  COlympiadField *pCVar10;
  longlong *plVar11;
  undefined8 uVar12;
  User *pUVar13;
  longlong in_RDX;
  ulonglong uVar14;
  longlong lVar15;
  char in_R9B;
  double dVar16;
  double dVar17;
  double in_XMM2_Qa;
  double dVar18;
  int in_stack_00000028;
  char in_stack_00000030;
  undefined8 in_stack_fffffffffffffee0;
  undefined4 uVar19;
  undefined8 in_stack_fffffffffffffee8;
  undefined4 uVar20;
  double local_c0;
  double local_b0;
  double local_a8;
  double local_a0;
  
  uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffee0 >> 0x20);
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  if ((DAT_01048818 & 1) == 0) {
    DAT_01048818 = DAT_01048818 | 1;
    _DAT_01048814 = FUN_00401500(u_double_CCreature__GotDamage_doub_009b94f0);
  }
  uVar14 = (ulonglong)_tls_index;
  lVar15 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar15 * 4);
  *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar1) * 8) =
       u_double_CCreature__GotDamage_doub_009b94f0;
  if (this[0x787] == (CCreature)0x0) {
    *(int *)(&DAT_01579d70 + lVar15 * 4) = *(int *)(&DAT_01579d70 + lVar15 * 4) + -1;
    return 0.0;
  }
  cVar5 = (**(code **)(*(longlong *)this + 0x250))(this);
  if (cVar5 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) +
                           0x4c158) * 4) + -1;
    return 0.0;
  }
  dVar18 = *(double *)(*(longlong *)(this + 0x588) + 0x188);
  *(double *)(*(longlong *)(this + 0x588) + 0x188) = dVar18 - in_XMM2_Qa;
  dVar17 = *(double *)(*(longlong *)(this + 0x588) + 0x188);
  if (*(double *)(*(longlong *)(this + 0x588) + 0x188) < 0.0) {
    if (in_stack_00000030 == '\0') {
      dVar17 = _DAT_0097e8d8;
    }
    else {
      cVar5 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar5 != '\0') {
        lVar15 = (**(code **)(*(longlong *)this + 0x58))(this);
        if ((*(char *)(lVar15 + 0x2cb0) == '\x01') || (*(char *)(lVar15 + 0x2cb0) == '\x02')) {
          *(undefined8 *)(*(longlong *)(this + 0x588) + 0x188) = 0x3ff0000000000000;
          dVar17 = _DAT_0097e8d8;
          lVar15 = (**(code **)(*(longlong *)this + 0x58))(this);
          pCVar10 = COlympiadUser::GetField((void *)(lVar15 + 0x2cb0));
          if (pCVar10 == (COlympiadField *)0x0) {
            uVar12 = (**(code **)(*(longlong *)this + 0x2c0))(this);
            uVar19 = 0;
            FUN_0064dc60(&DAT_06f90a90,2,u___s___d___s__OlympiadField_null_u_009b9460,
                         u___Creature_server_cpp_009b19a8,0x93a,u_CCreature__GotDamage_009b94b8,
                         uVar12);
            uVar20 = (undefined4)((ulonglong)uVar12 >> 0x20);
          }
          else {
            plVar11 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
            uVar6 = (**(code **)(*plVar11 + 0x780))(plVar11);
            RegisterMessage(pCVar10,5,uVar6,0,0);
          }
          goto LAB_005135ca;
        }
      }
      local_c0 = in_XMM2_Qa - dVar18;
      *(undefined8 *)(*(longlong *)(this + 0x588) + 0x188) = 0;
      dVar17 = 0.0;
    }
  }
LAB_005135ca:
  cVar5 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((cVar5 != '\0') && (dVar17 < *(double *)(*(longlong *)(this + 0x588) + 0x4c0) / DAT_009b9450))
  {
    pUVar13 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
    User::CheckTutorialEvent(pUVar13,0x100);
  }
  if ((dVar18 == *(double *)(*(longlong *)(this + 0x588) + 0x4c0)) && (0.0 < in_XMM2_Qa)) {
    DVar7 = GetTickCount();
    *(DWORD *)(this + 0xb14) = DVar7;
  }
  (**(code **)(*(longlong *)this + 0x638))(this,9);
  if (0.0 < dVar17) {
    if (in_RDX == 0) {
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x308) = 0;
    }
    else {
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x308) = *(undefined4 *)(in_RDX + 0x24);
    }
  }
  else if (*(char *)(*(longlong *)(this + 0x588) + 0xfa) == '\0') {
    if ((in_R9B != '\0') && (cVar5 = (**(code **)(*(longlong *)this + 0x250))(this), cVar5 != '\0'))
    {
      if (in_stack_00000028 == 7) {
        dVar16 = local_c0 / *(double *)(*(longlong *)(this + 0x588) + 0x4c0) + _DAT_0097e8d8;
        dVar17 = DAT_009b9448;
        if (dVar16 <= DAT_009b9448) {
          dVar17 = dVar16;
        }
        *(double *)(this + 0xbc0) = dVar17;
      }
      cVar5 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar5 == '\0') {
        (**(code **)(*(longlong *)this + 0x5a8))(this);
      }
      else {
        *(int *)(this + 0x2958) = in_stack_00000028;
        (**(code **)(*(longlong *)this + 0x5a8))(this);
      }
    }
  }
  else {
    *(undefined8 *)(*(longlong *)(this + 0x588) + 0x188) = 0x3ff0000000000000;
  }
  if (dVar18 < 0.0) {
    dVar18 = 0.0;
  }
  else if (in_XMM2_Qa <= dVar18) {
    dVar18 = in_XMM2_Qa;
  }
  if ((in_stack_00000028 == 2) &&
     (cVar5 = (**(code **)(*(longlong *)this + 0x28))(this), cVar5 != '\0')) {
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_b0);
    lVar15 = *(longlong *)(this + 0x588);
    uVar6 = *(undefined4 *)(lVar15 + 0xbc);
    uVar2 = *(undefined4 *)(lVar15 + 0xc4);
    uVar3 = *(undefined4 *)(lVar15 + 0xc0);
    uVar4 = *(undefined4 *)(lVar15 + 0x444);
    uVar8 = (**(code **)(*(longlong *)this + 0x778))(this);
    uVar9 = (**(code **)(*(longlong *)this + 0x2c8))();
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009903a0,0x45d,uVar9,
                 CONCAT44(uVar19,uVar8),CONCAT44(uVar20,(int)local_b0),(int)local_a8,(int)local_a0,
                 uVar6,uVar2,uVar3,uVar4,(int)in_XMM2_Qa,lVar15 + 200,this + 0x27fc);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return dVar18;
}

