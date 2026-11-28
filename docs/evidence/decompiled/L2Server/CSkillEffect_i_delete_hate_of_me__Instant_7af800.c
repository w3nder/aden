// CSkillEffect_i_delete_hate_of_me::Instant() @ 0x7af800 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_delete_hate_of_me::Instant() */

void __thiscall CSkillEffect_i_delete_hate_of_me::Instant(CSkillEffect_i_delete_hate_of_me *this)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  CCreature *this_00;
  CCreature *in_RDX;
  longlong lVar8;
  ulonglong uVar9;
  longlong *in_R8;
  longlong in_R9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  if ((DAT_0e418538 & 1) == 0) {
    DAT_0e418538 = DAT_0e418538 | 1;
    _DAT_0e418534 = FUN_00401500(u_CSkillEffect_i_delete_hate_of_me_00a65dc0);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_delete_hate_of_me_00a65dc0;
  if ((in_RDX == (CCreature *)0x0) ||
     (cVar5 = (**(code **)(*(longlong *)in_RDX + 0x28))(), cVar5 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  if ((in_R8 == (longlong *)0x0) || (cVar5 = (**(code **)(*in_R8 + 0x38))(), cVar5 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  if (in_R9 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  cVar5 = (**(code **)(*in_R8 + 0xe0))();
  if (cVar5 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  this_00 = (CCreature *)(**(code **)(*in_R8 + 0x120))();
  iVar1 = *(int *)(in_R9 + 0x10);
  iVar2 = *(int *)(this + 0x10);
  iVar6 = (**(code **)(*(longlong *)this_00 + 0x678))(this_00);
  dVar13 = (((double)iVar1 + (double)iVar2) - (double)iVar6) + DAT_00a24610;
  iVar1 = *(int *)(*(longlong *)(this_00 + 0x588) + 0x41c);
  dVar10 = (double)FUN_004d8f10(this_00,*(undefined4 *)(in_R9 + 0xd8));
  dVar11 = CCreature::GetAttributeBonus(this_00,in_RDX);
  dVar12 = (double)FUN_004434a0(0,DAT_0098e5a0);
  if (dVar11 * dVar10 * (dVar13 - (double)iVar1) <= dVar12) {
    lVar8 = (**(code **)(*(longlong *)in_RDX + 0x58))();
    FUN_00410920(*(undefined8 *)(lVar8 + 0x2670),0x233);
  }
  else {
    uVar3 = *(undefined4 *)(in_RDX + 0x24);
    uVar4 = *(undefined4 *)(this_00 + 0x24);
    lVar8 = *(longlong *)(in_RDX + 0x588);
    uVar7 = (**(code **)(*(longlong *)this_00 + 0xb8))(this_00);
    NpcServer::Send((NpcServer *)&DAT_01557ee0,s_cdddd_00977f68,0x2b,uVar4,uVar7,uVar3,
                    *(undefined4 *)(lVar8 + 0x28));
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

