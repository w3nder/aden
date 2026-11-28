// void CCreature::OnCreate() @ 0x4d3d00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::OnCreate() */

void __thiscall CCreature::OnCreate(CCreature *this)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  CCreatureController *this_00;
  CCreatureController *extraout_RAX;
  longlong lVar4;
  ulonglong uVar5;
  CCreatureController *this_01;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_00c6c068 & 1) == 0) {
    DAT_00c6c068 = DAT_00c6c068 | 1;
    _DAT_00c6c064 = FUN_00401500(u_void_CCreature__OnCreate___009b0658);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar3) * 8) =
       u_void_CCreature__OnCreate___009b0658;
  cVar1 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*(longlong *)this + 0xe0))(this);
    if (cVar1 != '\0') {
      LOCK();
      DAT_01583dac = DAT_01583dac + 1;
      UNLOCK();
    }
  }
  else {
    LOCK();
    DAT_01583da8 = DAT_01583da8 + 1;
    UNLOCK();
  }
  uVar2 = RegisterObject(&DAT_00c7a090,9,*(undefined4 *)(*(longlong *)(this + 0x588) + 0x28),this,
                         uVar7);
  *(undefined4 *)(this + 0x24) = uVar2;
  *(undefined4 *)(DAT_0e412100 + (longlong)*(int *)(*(longlong *)(this + 0x588) + 0x28) * 4) = uVar2
  ;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x24) = *(undefined4 *)(this + 0x24);
  this_01 = (CCreatureController *)0x0;
  iVar6 = 0;
  iVar3 = FUN_007f0170();
  if (0 < iVar3) {
    do {
      (**(code **)(*(longlong *)this + 8))(this,s___Creature_common_cpp_009b0640,0x149,0xd);
      iVar6 = iVar6 + 1;
      iVar3 = FUN_007f0170();
    } while (iVar6 < iVar3);
  }
  iVar3 = FUN_007f0120();
  if (iVar3 == 0) {
    cVar1 = FUN_007f0150();
    if (cVar1 == '\0') {
      this_00 = (CCreatureController *)
                FUN_00670140(&DAT_01557e00,0x1210,1,u_CCreatureController_009b00c8);
      LOCK();
      (&DAT_06f92320)[DAT_07d552e0] = (&DAT_06f92320)[DAT_07d552e0] + 1;
      UNLOCK();
      lVar4 = (longlong)DAT_07d552e0;
      (&DAT_06fd2320)[lVar4] = s_CCreatureController_009b00b0;
      (&DAT_07052320)[lVar4] = 0x1210;
      if (this_00 != (CCreatureController *)0x0) {
        CCreatureController::CCreatureController(this_00);
        this_01 = extraout_RAX;
      }
      *(CCreatureController **)(this + 0xcd8) = this_01;
      CCreatureController::SetActor(this_01,this);
      goto LAB_004d3ee9;
    }
  }
  *(undefined8 *)(this + 0xcd8) = 0;
LAB_004d3ee9:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

