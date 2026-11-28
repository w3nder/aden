// CCreature::ResurrectedBy() @ 0x518070 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::ResurrectedBy() */

void __thiscall CCreature::ResurrectedBy(CCreature *this)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  longlong lVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong *plVar11;
  undefined8 uVar12;
  longlong *plVar13;
  longlong *in_RDX;
  ulonglong uVar14;
  undefined4 in_R8D;
  longlong lVar15;
  undefined8 in_stack_fffffffffffffec8;
  undefined4 uVar16;
  undefined8 in_stack_fffffffffffffed8;
  undefined4 uVar17;
  undefined8 in_stack_ffffffffffffff30;
  double local_90;
  double local_88;
  double local_80;
  
  uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
  uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff30 >> 0x20);
  if ((DAT_0104888c & 1) == 0) {
    DAT_0104888c = DAT_0104888c | 1;
    _DAT_01048888 = FUN_00401500(u_CCreature__ResurrectedBy___009b9dc8);
  }
  uVar14 = (ulonglong)_tls_index;
  lVar15 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar15 * 4);
  *(int *)(&DAT_01579d70 + lVar15 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar15 * 1000 + (longlong)iVar4) * 8) =
       u_CCreature__ResurrectedBy___009b9dc8;
  lVar15 = lVar15 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar15)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + lVar15) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 8 + lVar15) =
       0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x10 + lVar15) =
       u___Creature_server_cpp_009b19a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x18 + lVar15)
       = 0x23cf;
  LOCK();
  *(int *)(&DAT_01160390 + lVar15) = *(int *)(&DAT_01160390 + lVar15) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0);
  if (((this[0x13d9] == (CCreature)0x0) && (*(int *)(*(longlong *)(this + 0x588) + 0x68) == 0)) &&
     (*(char *)(*(longlong *)(this + 0x588) + 0x50) != '\0')) {
    *(undefined4 *)(this + 0xc9c) = 0;
    lVar15 = *(longlong *)(this + 0x588);
    if (*(double *)(lVar15 + 0x188) <= 0.0) {
      *(double *)(lVar15 + 0x188) = *(double *)(lVar15 + 0x4c0) * _DAT_009b9dc0;
      InitializeSkillMod(this);
    }
    lVar15 = *(longlong *)(this + 0x588);
    dVar1 = *(double *)(lVar15 + 8);
    dVar2 = *(double *)(lVar15 + 0x10);
    dVar3 = *(double *)(lVar15 + 0x18);
    cVar6 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar6 == '\0') {
      cVar6 = (**(code **)(*(longlong *)this + 0xe0))(this);
      if (cVar6 != '\0') {
        plVar11 = (longlong *)(**(code **)(*(longlong *)this + 0x120))(this);
        cVar6 = (**(code **)(*plVar11 + 0xe8))(plVar11);
        if (cVar6 != '\0') {
          *(undefined4 *)(this + 0x69c) = 0;
          (**(code **)(*(longlong *)this + 0x370))(this,in_R8D);
          *(undefined4 *)(*(longlong *)(this + 0x588) + 0x68) = 1;
          uVar7 = *(undefined4 *)(*(longlong *)(this + 0x588) + 0x11c);
          ValidateParameters(this);
          plVar11 = (longlong *)(**(code **)(*(longlong *)this + 0x120))(this);
          cVar6 = (**(code **)(*plVar11 + 0xe8))(plVar11);
          if (cVar6 != '\0') {
            plVar11 = (longlong *)(**(code **)(*(longlong *)this + 0x118))(this);
            plVar13 = (longlong *)(**(code **)(*plVar11 + 0x740))(plVar11);
            if (plVar13 != (longlong *)0x0) {
              lVar15 = plVar13[0xb1];
              lVar5 = plVar11[0xb1];
              uVar8 = (**(code **)(*plVar13 + 0x778))(plVar13);
              uVar9 = (**(code **)(*plVar13 + 0x2c8))();
              uVar17 = 0;
              uVar12 = CONCAT44(uVar16,uVar9);
              FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u__u__u__d__d__d_____d__d_009b9d40,0x45e,uVar12,
                           uVar8,0,0,(int)dVar1,(int)dVar2,(int)dVar3,*(undefined4 *)(lVar15 + 0xbc)
                           ,*(undefined4 *)(lVar15 + 0xc4),*(undefined4 *)(lVar15 + 0xc0),
                           *(undefined4 *)(lVar15 + 0x444),in_R8D,uVar7,CONCAT44(uVar10,1),
                           lVar15 + 200,(longlong)plVar13 + 0x27fc,lVar5 + 0x398);
              uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
              uVar14 = (ulonglong)_tls_index;
            }
          }
        }
      }
    }
    else {
      plVar11 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
      (**(code **)(*plVar11 + 0x370))(plVar11,in_R8D);
      lVar15 = (**(code **)(*(longlong *)this + 0x58))(this);
      *(undefined4 *)(lVar15 + 0x2654) = 1;
      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x68) = 1;
      uVar10 = *(undefined4 *)(*(longlong *)(this + 0x588) + 0x11c);
      uVar7 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      CDB::SaveDieDropExp((CDB *)&DAT_010488e0,uVar7);
      *(undefined4 *)(this + 0xba8) = 0;
      ValidateParameters(this);
      uVar12 = (**(code **)(*(longlong *)this + 0x58))(this);
      CDB::SendSaveCharacterInfo((CDB *)&DAT_010488e0,uVar12,0,1);
      plVar11 = (longlong *)(**(code **)(*(longlong *)this + 0x58))(this);
      if (plVar11 != (longlong *)0x0) {
        lVar15 = plVar11[0xb1];
        uVar7 = (**(code **)(*plVar11 + 0x778))(plVar11);
        uVar8 = (**(code **)(*plVar11 + 0x2c8))();
        uVar17 = 0;
        uVar12 = CONCAT44(uVar16,uVar8);
        FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u__u__u__d__d__d_____d__d_009b9d40,0x45e,uVar12,uVar7,
                     0,0,(int)dVar1,(int)dVar2,(int)dVar3,*(undefined4 *)(lVar15 + 0xbc),
                     *(undefined4 *)(lVar15 + 0xc4),*(undefined4 *)(lVar15 + 0xc0),
                     *(undefined4 *)(lVar15 + 0x444),in_R8D,uVar10,0,lVar15 + 200,
                     (longlong)plVar11 + 0x27fc,lVar15 + 0x398);
        uVar16 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar14 = (ulonglong)_tls_index;
      }
    }
    FUN_00429f10(this);
    cVar6 = (**(code **)(*(longlong *)this + 0x4e8))(this);
    if (cVar6 == '\0') {
      uVar16 = 0;
      local_90 = dVar1;
      local_88 = dVar2;
      local_80 = dVar3;
      BroadcastToNeighbor(DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x80000,&local_90,&DAT_0098d7b8,
                          7,CONCAT44(uVar17,*(undefined4 *)(this + 0x24)));
    }
    else {
      cVar6 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar6 != '\0') {
        lVar15 = (**(code **)(*(longlong *)this + 0x58))(this);
        CSocket::Send(*(CSocket **)(lVar15 + 0x2670),&DAT_0098d7b8,7,*(undefined4 *)(this + 0x24));
      }
    }
    cVar6 = (**(code **)(*(longlong *)this + 0xe0))(this);
    if (cVar6 != '\0') {
      cVar6 = (**(code **)(*(longlong *)this + 0xe8))(this);
      if ((cVar6 == '\0') && (in_RDX != (longlong *)0x0)) {
        uVar17 = *(undefined4 *)((longlong)in_RDX + 0x24);
        uVar10 = (**(code **)(*(longlong *)this + 0xb8))(this);
        uVar7 = (**(code **)(*in_RDX + 0xb8))(in_RDX);
        NpcServer::Send((NpcServer *)&DAT_01557ee0,&DAT_00985390,0xd,uVar17,CONCAT44(uVar16,uVar7),
                        uVar10);
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
    lVar15 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
             0x4e208;
    if (*(int *)(&DAT_01160390 + lVar15) == 0) {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                   u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
    }
    LOCK();
    *(int *)(&DAT_01160390 + lVar15) = *(int *)(&DAT_01160390 + lVar15) + -1;
    UNLOCK();
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + lVar15) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 8 + lVar15)
         = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x10 + lVar15) = 0;
    *(undefined8 *)
     (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar15) * 0x20 + 0x18 + lVar15) = 0;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

