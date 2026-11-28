// CCreature::ChangeClass() @ 0x519330 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::ChangeClass() */

void __thiscall CCreature::ChangeClass(CCreature *this)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  User *pUser;
  CPledge *this_00;
  ulonglong uVar4;
  undefined4 in_EDX;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if ((DAT_0104889c & 1) == 0) {
    DAT_0104889c = DAT_0104889c | 1;
    _DAT_01048898 = FUN_00401500(u_CCreature__ChangeClass___009b9ea8);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__ChangeClass___009b9ea8;
  lVar7 = lVar7 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar7)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + lVar7) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 8 + lVar7) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x10 + lVar7) =
       u___Creature_server_cpp_009b19a8;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x18 + lVar7) =
       0x691;
  LOCK();
  *(int *)(&DAT_01160390 + lVar7) = *(int *)(&DAT_01160390 + lVar7) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x598),u_d__work_l2server_creature_h_0097f6e0,0x532);
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0) = in_EDX;
  iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x444);
  iVar5 = 0;
  uVar6 = 0;
  while( true ) {
    lVar7 = (longlong)*(int *)(*(longlong *)(this + 0x588) + 0xc0) * 0x20;
    if (*(longlong *)(&DAT_0e417348 + lVar7) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(longlong *)(&DAT_0e417350 + lVar7) - *(longlong *)(&DAT_0e417348 + lVar7) >> 3;
    }
    if (uVar4 <= (ulonglong)(longlong)iVar5) break;
    if ((*(longlong *)(&DAT_0e417348 + lVar7) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e417350 + lVar7) - *(longlong *)(&DAT_0e417348 + lVar7) >> 3) <= uVar6)
       ) {
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar2 = *(uint **)(*(longlong *)(&DAT_0e417348 + lVar7) + uVar6 * 8);
    if ((*(char *)((longlong)puVar2 + 0x5d) != '\0') && ((int)puVar2[4] <= iVar1)) {
      AcquireSkill(this,*puVar2,puVar2[1]);
    }
    iVar5 = iVar5 + 1;
    uVar6 = uVar6 + 1;
  }
  ValidateParameters(this);
  FUN_00628010(*(undefined8 *)(this + 0x598),0,0);
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar7) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Creature_WriteUnlock_009810c0,*(undefined8 *)(this + 0x598));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar7) = *(int *)(&DAT_01160390 + lVar7) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + lVar7) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 8 + lVar7) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x10 + lVar7) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar7) * 0x20 + 0x18 + lVar7) =
       0;
  cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar3 != '\0') {
    pUser = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
    if ((DAT_00c01a3c & 1) == 0) {
      DAT_00c01a3c = DAT_00c01a3c | 1;
      _DAT_00c01a38 = FUN_00401500(u_CPledge__User__GetPledge___00979b20);
    }
    lVar7 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
    iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
    *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
         u_CPledge__User__GetPledge___00979b20;
    if (*(int *)(pUser + 0x2864) == 0) {
      *(int *)(&DAT_01579d70 + lVar7 * 4) = *(int *)(&DAT_01579d70 + lVar7 * 4) + -1;
    }
    else {
      this_00 = (CPledge *)GetObject();
      if (this_00 == (CPledge *)0x0) {
        *(undefined4 *)(pUser + 0x2864) = 0;
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      if (this_00 != (CPledge *)0x0) {
        CPledge::AddDbMember(this_00,pUser);
        CPledge::UpdateWindowPacket(this_00,pUser,true);
      }
    }
  }
  SetMaxMagicLevel(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

