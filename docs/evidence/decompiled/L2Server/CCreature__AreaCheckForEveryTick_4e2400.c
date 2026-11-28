// void CCreature::AreaCheckForEveryTick(CGeoZone *pZone, CGeoSector *pSector) @ 0x4e2400 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::AreaCheckForEveryTick(CGeoZone *pZone, CGeoSector *pSector) */

void __thiscall
CCreature::AreaCheckForEveryTick(CCreature *this,longlong param_2,byte *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  CCreature CVar3;
  longlong lVar4;
  long *pTimeVar;
  ulonglong uVar5;
  double dVar6;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  if ((DAT_010484b4 & 1) == 0) {
    DAT_010484b4 = DAT_010484b4 | 1;
    _DAT_010484b0 = FUN_00401500(u_void_CCreature__AreaCheckForEver_009b3b00);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__AreaCheckForEver_009b3b00;
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_90);
  this[0xb40] = *(CCreature *)(*(longlong *)(this + 0x588) + 0x1c5);
  *(bool *)(*(longlong *)(this + 0x588) + 0x1c5) =
       (*param_3 & DAT_00bef440._1_1_) == DAT_00bef440._1_1_;
  this[0xb46] = this[0xb47];
  cVar2 = (**(code **)(*(longlong *)this + 0x228))(this);
  if (cVar2 == '\0') {
    if ((*param_3 & DAT_00bef440._2_1_) == DAT_00bef440._2_1_) {
      if (0 < param_4) {
        local_78 = local_90;
        local_70 = local_88;
        local_68 = local_80;
        lVar4 = FUN_00424b90(&DAT_00c476f0,&local_78,2);
        this[0xb47] = (CCreature)(lVar4 != 0);
      }
    }
    else {
      this[0xb47] = (CCreature)0x0;
    }
  }
  else {
    this[0xb47] = (CCreature)0x1;
  }
  this[0xb42] = this[0xb41];
  if ((this[0xb47] == (CCreature)0x0) && ((*param_3 & (byte)DAT_00bef440) == (byte)DAT_00bef440)) {
    if ((*(double *)(*(longlong *)(this + 0x588) + 0x18) < (double)(int)*(short *)(param_3 + 4)) ||
       ((double)(int)*(short *)(param_3 + 6) < *(double *)(*(longlong *)(this + 0x588) + 0x18)))
    goto LAB_004e25dc;
    pTimeVar = (long *)0x1;
  }
  else {
LAB_004e25dc:
    pTimeVar = (long *)0x0;
  }
  this[0xb41] = SUB81(pTimeVar,0);
  if ((*param_3 & DAT_00bef440._6_1_) == DAT_00bef440._6_1_) {
    if ((*(double *)(*(longlong *)(this + 0x588) + 0x18) < (double)(int)*(short *)(param_3 + 4)) ||
       ((double)(int)*(short *)(param_3 + 6) < *(double *)(*(longlong *)(this + 0x588) + 0x18)))
    goto LAB_004e2621;
    CVar3 = (CCreature)0x1;
  }
  else {
LAB_004e2621:
    CVar3 = (CCreature)0x0;
  }
  this[0xb45] = CVar3;
  CVar3 = (CCreature)0x0;
  if (SUB81(pTimeVar,0) != (CCreature)0x0) {
    CVar3 = (CCreature)0x0;
    if (*(char *)(param_2 + 0x140009) == '\0') {
      CVar3 = (CCreature)0x1;
    }
  }
  this[0xb44] = CVar3;
  cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((cVar2 != '\0') && ((0 < DAT_00c6b638 || (DAT_00c6b879 != '\0')))) {
    if ((this[0xb47] == (CCreature)0x0) && (this[0xb41] == (CCreature)0x0)) {
      lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
      if (*(char *)(lVar4 + 0x2bb8) == '\0') {
        lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
        if (*(char *)(lVar4 + 0x1a29) != '\0') {
          lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
          FUN_004e2280(*(undefined8 *)(lVar4 + 0x2670));
          lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
          *(undefined1 *)(lVar4 + 0x1a29) = 0;
        }
        goto LAB_004e2777;
      }
    }
    lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
    if (*(char *)(lVar4 + 0x1a29) == '\0') {
      lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
      *(undefined1 *)(lVar4 + 0x1a29) = 1;
      lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
      lVar4 = *(longlong *)(lVar4 + 0x2670);
      if (((DAT_00c6b638 != 0) || (DAT_00c6b879 != '\0')) && (*(int *)(lVar4 + 0x45c) == 0)) {
        CIOObject::SetTimeStamp((CIOObject *)(lVar4 + 0x45c),pTimeVar);
        if (0 < DAT_00c6b638) {
          FUN_00410920(lVar4,0x306);
          FUN_004e2080(lVar4);
        }
        if (DAT_00c6b879 != '\0') {
          FUN_004435a0(lVar4);
          FUN_00410920(lVar4,0x670);
        }
      }
    }
  }
LAB_004e2777:
  this[0xb48] = this[0xb49];
  cVar2 = (**(code **)(*(longlong *)this + 0x228))(this);
  if (cVar2 == '\0') {
    if ((*param_3 & DAT_00bef440._3_1_) == DAT_00bef440._3_1_) {
      this[0xb4a] = (CCreature)0x1;
      if (1 < param_4) {
        local_60 = local_90;
        local_58 = local_88;
        local_50 = local_80;
        CVar3 = (CCreature)FUN_004250a0(&DAT_00c476f0,&local_60,this + 0xb4c);
        this[0xb49] = CVar3;
      }
    }
    else {
      this[0xb49] = (CCreature)0x0;
      this[0xb4a] = (CCreature)0x0;
    }
  }
  else {
    this[0xb49] = (CCreature)0x0;
    this[0xb4a] = (CCreature)0x0;
  }
  if ((this[0xb48] == (CCreature)0x0) || (this[0xb49] != (CCreature)0x0)) {
    if ((this[0xb48] == (CCreature)0x0) && (this[0xb49] != (CCreature)0x0)) {
      FUN_004292f0(this,u___Creature_server_cpp_009b19a8,0x26d);
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1ac) = 1;
      this[0xca4] = (CCreature)0x1;
      (**(code **)(*(longlong *)this + 0x470))(this);
      *(undefined8 *)(*(longlong *)(this + 0x588) + 0x530) =
           *(undefined8 *)(*(longlong *)(this + 0x588) + 0x528);
      FUN_00429f10(this);
    }
  }
  else {
    lVar4 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
            0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar4)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + lVar4) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 8 + lVar4) =
         0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x10 + lVar4) =
         u___Creature_server_cpp_009b19a8;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x18 + lVar4)
         = 0x262;
    LOCK();
    *(int *)(&DAT_01160390 + lVar4) = *(int *)(&DAT_01160390 + lVar4) + 1;
    UNLOCK();
    FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x1ac) = 0;
    this[0xca4] = (CCreature)0x1;
    (**(code **)(*(longlong *)this + 0x470))(this);
    *(undefined8 *)(*(longlong *)(this + 0x588) + 0x530) =
         *(undefined8 *)(*(longlong *)(this + 0x588) + 0x528);
    FUN_00429f10(this);
  }
  dVar6 = *(double *)(this + 0xb70);
  if (_DAT_0097f7d0 < dVar6) {
    *(undefined8 *)(this + 0xb70) = 0;
    if (this[0xb49] != (CCreature)0x0) {
      dVar6 = dVar6 * _DAT_009b11c0;
    }
    cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
    if ((cVar2 != '\0') && (*(int *)(*(longlong *)(this + 0x588) + 0x344) != 2)) {
      (**(code **)(*(longlong *)this + 0x5f0))(this,0,dVar6,0,2,1);
      lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
      SendSystemMessage_d((uint)*(undefined8 *)(lVar4 + 0x2670),0x128);
    }
  }
  *(uint *)(*(longlong *)(this + 0x588) + 0x664) = (uint)(this[0xb47] != (CCreature)0x0);
  *(uint *)(*(longlong *)(this + 0x588) + 0x668) = (uint)(this[0xb41] != (CCreature)0x0);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

