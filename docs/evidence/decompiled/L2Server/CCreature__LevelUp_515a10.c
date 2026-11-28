// CCreature::LevelUp() @ 0x515a10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::LevelUp() */

void __thiscall CCreature::LevelUp(CCreature *this)

{
  int iVar1;
  uint *puVar2;
  char cVar3;
  User *pUVar4;
  CPledge *this_00;
  ulonglong uVar5;
  int in_EDX;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if ((DAT_0104884c & 1) == 0) {
    DAT_0104884c = DAT_0104884c | 1;
    _DAT_01048848 = FUN_00401500(u_CCreature__LevelUp___009b9878);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__LevelUp___009b9878;
  (**(code **)(*(longlong *)this + 0x388))(this);
  (**(code **)(*(longlong *)this + 0x388))(this);
  *(int *)(*(longlong *)(this + 0x588) + 0x444) =
       *(int *)(*(longlong *)(this + 0x588) + 0x444) + in_EDX;
  cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar3 != '\0') {
    if (*(int *)(*(longlong *)(this + 0x588) + 0x444) == 5) {
      pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
      User::CheckTutorialEvent(pUVar4,0x400);
    }
    if (*(int *)(*(longlong *)(this + 0x588) + 0x444) == 7) {
      pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
      User::CheckTutorialEvent(pUVar4,0x800);
    }
    if (*(int *)(*(longlong *)(this + 0x588) + 0x444) == 0xf) {
      pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
      User::CheckTutorialEvent(pUVar4,0x4000000);
    }
    if (*(int *)(*(longlong *)(this + 0x588) + 0x444) == 0x13) {
      pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
      User::CheckTutorialEvent(pUVar4,0x1000);
    }
    if (*(int *)(*(longlong *)(this + 0x588) + 0x444) == 0x23) {
      pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
      User::CheckTutorialEvent(pUVar4,0x1000000);
    }
    if (*(int *)(*(longlong *)(this + 0x588) + 0x444) == 0x4b) {
      pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
      User::CheckTutorialEvent(pUVar4,0x2000000);
    }
    if (*(int *)(*(longlong *)(this + 0x588) + 0x444) == 4) {
      pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
      User::CheckTutorialEvent(pUVar4,0x400000);
    }
    if (*(int *)(*(longlong *)(this + 0x588) + 0x444) == 6) {
      pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
      User::CheckTutorialEvent(pUVar4,0x8000000);
    }
    if (*(int *)(*(longlong *)(this + 0x588) + 0x444) == 9) {
      pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
      User::CheckTutorialEvent(pUVar4,0x10000000);
    }
    if (*(int *)(*(longlong *)(this + 0x588) + 0x444) == 10) {
      pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
      User::CheckTutorialEvent(pUVar4,0x20000000);
    }
    if (*(int *)(*(longlong *)(this + 0x588) + 0x444) == 0xc) {
      pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
      User::CheckTutorialEvent(pUVar4,0x40000000);
    }
  }
  iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x444);
  iVar7 = 0;
  uVar8 = 0;
  while( true ) {
    lVar6 = (longlong)*(int *)(*(longlong *)(this + 0x588) + 0xc0) * 0x20;
    if (*(longlong *)(&DAT_0e417348 + lVar6) == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = *(longlong *)(&DAT_0e417350 + lVar6) - *(longlong *)(&DAT_0e417348 + lVar6) >> 3;
    }
    if (uVar5 <= (ulonglong)(longlong)iVar7) break;
    if ((*(longlong *)(&DAT_0e417348 + lVar6) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e417350 + lVar6) - *(longlong *)(&DAT_0e417348 + lVar6) >> 3) <= uVar8)
       ) {
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar2 = *(uint **)(*(longlong *)(&DAT_0e417348 + lVar6) + uVar8 * 8);
    if ((*(char *)((longlong)puVar2 + 0x5d) != '\0') && ((int)puVar2[4] <= iVar1)) {
      AcquireSkill(this,*puVar2,puVar2[1]);
    }
    iVar7 = iVar7 + 1;
    uVar8 = uVar8 + 1;
  }
  (**(code **)(*(longlong *)this + 0x430))(this);
  ValidateBaseHP(this);
  ValidateBaseMP(this);
  ValidateBaseCP(this);
  ValidateHPRegen(this);
  ValidateMPRegen(this);
  (**(code **)(*(longlong *)this + 0x398))(this);
  (**(code **)(*(longlong *)this + 0x3a0))(this);
  (**(code **)(*(longlong *)this + 0x400))(this);
  (**(code **)(*(longlong *)this + 0x3b0))(this);
  (**(code **)(*(longlong *)this + 0x3a8))(this);
  (**(code **)(*(longlong *)this + 0x3c8))(this);
  (**(code **)(*(longlong *)this + 0x3b8))(this);
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_60);
  if (this[0xb45] != (CCreature)0x0) {
    local_48 = local_60;
    local_40 = local_58;
    local_38 = local_50;
    lVar6 = FUN_00424b90(&DAT_00c476f0,&local_48,0xb);
    if ((lVar6 != 0) && (*(char *)(lVar6 + 0x1b9) == '\0')) goto LAB_00515ebf;
  }
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x188) =
       *(undefined8 *)(*(longlong *)(this + 0x588) + 0x4c0);
  *(undefined8 *)(*(longlong *)(this + 0x588) + 400) =
       *(undefined8 *)(*(longlong *)(this + 0x588) + 0x4c8);
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x198) =
       *(undefined8 *)(*(longlong *)(this + 0x588) + 0x4d0);
LAB_00515ebf:
  (**(code **)(*(longlong *)this + 0x5c8))(this,0xf);
  cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar3 != '\0') {
    pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
    CSocket::Send(*(CSocket **)(pUVar4 + 0x2670),&DAT_00979998,100,0x60,0);
    if ((DAT_00c01a3c & 1) == 0) {
      DAT_00c01a3c = DAT_00c01a3c | 1;
      _DAT_00c01a38 = FUN_00401500(u_CPledge__User__GetPledge___00979b20);
    }
    lVar6 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
    iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
    *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
         u_CPledge__User__GetPledge___00979b20;
    if (*(int *)(pUVar4 + 0x2864) == 0) {
      *(int *)(&DAT_01579d70 + lVar6 * 4) = *(int *)(&DAT_01579d70 + lVar6 * 4) + -1;
    }
    else {
      this_00 = (CPledge *)GetObject();
      if (this_00 == (CPledge *)0x0) {
        *(undefined4 *)(pUVar4 + 0x2864) = 0;
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      if (this_00 != (CPledge *)0x0) {
        CPledge::AddDbMember(this_00,pUVar4);
        CPledge::ValidateTotalLevel(this_00);
        CPledge::UpdateWindowPacket(this_00,pUVar4,true);
      }
    }
  }
  ValidateSkillList(this);
  SetMaxMagicLevel(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

