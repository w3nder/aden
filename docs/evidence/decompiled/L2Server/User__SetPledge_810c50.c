// User::SetPledge() @ 0x810c50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::SetPledge() */

void __thiscall User::SetPledge(User *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  CAlliance *pCVar4;
  undefined1 *puVar5;
  longlong in_RDX;
  longlong lVar6;
  ulonglong uVar7;
  bool bMasterPledge;
  
  if ((DAT_0e6c7720 & 1) == 0) {
    DAT_0e6c7720 = DAT_0e6c7720 | 1;
    _DAT_0e6c771c = FUN_00401500(u_User__SetPledge___00a801d8);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) = u_User__SetPledge___00a801d8
  ;
  if (in_RDX == 0) {
    *(undefined4 *)(this + 0x2864) = 0;
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x318) = 0;
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x31c) = 0xffffffff;
    *(undefined1 *)(*(longlong *)(this + 0x588) + 800) = 0;
    *(undefined4 *)(this + 0x2b74) = 0;
    *(undefined4 *)(this + 0x2b78) = 0;
    *(undefined4 *)(this + 0x2bd8) = 0;
    *(undefined4 *)(this + 0x2bdc) = 0;
    SetAlliance(this,(CAlliance *)0x0,false);
  }
  else {
    *(undefined4 *)(this + 0x2864) = *(undefined4 *)(in_RDX + 0x24);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x318) =
         *(undefined4 *)(*(longlong *)(in_RDX + 0x38) + 100);
    *(undefined4 *)(*(longlong *)(this + 0x588) + 0x31c) =
         *(undefined4 *)(*(longlong *)(in_RDX + 0x38) + 0x28);
    *(undefined4 *)(this + 0x2b74) = *(undefined4 *)(*(longlong *)(in_RDX + 0x38) + 0xe8);
    *(undefined4 *)(this + 0x2b78) = *(undefined4 *)(*(longlong *)(in_RDX + 0x38) + 0xec);
    uVar2 = *(undefined4 *)(*(longlong *)(in_RDX + 0x38) + 0x114);
    *(undefined4 *)(this + 0x2bd8) = *(undefined4 *)(*(longlong *)(in_RDX + 0x38) + 0x110);
    *(undefined4 *)(this + 0x2bdc) = uVar2;
    if (*(int *)(this + 0x20) == *(int *)(*(longlong *)(in_RDX + 0x38) + 0x98)) {
      *(undefined1 *)(*(longlong *)(this + 0x588) + 800) = 1;
      if (3 < *(uint *)(*(longlong *)(in_RDX + 0x38) + 0xe4)) {
        CCreature::AcquireSkill((CCreature *)this,0xf6,1);
        CCreature::AcquireSkill((CCreature *)this,0xf7,1);
        CCreature::ValidateSkillList((CCreature *)this);
        CCreature::ValidateParameters((CCreature *)this);
      }
    }
    else {
      *(undefined1 *)(*(longlong *)(this + 0x588) + 800) = 0;
    }
    pCVar4 = ::GetAlliance();
    if ((pCVar4 == (CAlliance *)0x0) ||
       (*(int *)(*(longlong *)(pCVar4 + 0x38) + 0x98) !=
        *(int *)(*(longlong *)(in_RDX + 0x38) + 100))) {
      bMasterPledge = false;
    }
    else {
      bMasterPledge = true;
    }
    pCVar4 = ::GetAlliance();
    SetAlliance(this,pCVar4,bMasterPledge);
  }
  lVar6 = DAT_0e285910;
  uVar3 = *(uint *)(this + 0x2be4);
  if (uVar3 != 0xffffffff) {
    FUN_00912310((ulonglong)uVar3 * 0x1964 + 0x6598 + DAT_0e285910,0,0x1964);
    puVar5 = (undefined1 *)((longlong)(int)uVar3 + 0x6598 + lVar6);
    lVar6 = 0x1964;
    do {
      *puVar5 = 0;
      puVar5 = puVar5 + 0x1964;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  *(uint *)(this + 0x2b6c) = *(uint *)(this + 0x2b6c) | 4;
  LOCK();
  *(undefined4 *)(this + 0x2b70) = 2;
  UNLOCK();
  if (*(int *)(*(longlong *)(this + 0x588) + 0xa0) != 0) {
    CHeroSystem::SetHeroPledge((CHeroSystem *)&DAT_0159a440,this);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return;
}

