// CSkillEffect_i_add_hate::Instant() @ 0x7ac240 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_add_hate::Instant() */

void __thiscall CSkillEffect_i_add_hate::Instant(CSkillEffect_i_add_hate *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong *in_RDX;
  longlong *in_R8;
  longlong lVar7;
  longlong in_R9;
  ulonglong uVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  if ((DAT_0e4184b0 & 1) == 0) {
    DAT_0e4184b0 = DAT_0e4184b0 | 1;
    _DAT_0e4184ac = FUN_00401500(u_CSkillEffect_i_add_hate__Instant_00a64a20);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_add_hate__Instant_00a64a20;
  if (in_RDX == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar7 * 4) = *(int *)(&DAT_01579d70 + lVar7 * 4) + -1;
  }
  else {
    if ((in_R8 != (longlong *)0x0) && (cVar4 = (**(code **)(*in_R8 + 0xe0))(), cVar4 != '\0')) {
      if (in_R9 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      uVar2 = *(undefined4 *)((longlong)in_RDX + 0x24);
      uVar3 = *(undefined4 *)((longlong)in_R8 + 0x24);
      uVar5 = (**(code **)(*in_RDX + 0xb8))();
      uVar6 = (**(code **)(*in_R8 + 0xb8))();
      NpcServer::Send((NpcServer *)&DAT_01557ee0,s_cddddd_0099436c,0x21,uVar3,uVar6,uVar2,uVar5,
                      *(undefined4 *)(this + 0x10),uVar9);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

