// CSkillEffect_i_save_position::Instant() @ 0x7b1500 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_save_position::Instant() */

void __thiscall CSkillEffect_i_save_position::Instant(CSkillEffect_i_save_position *this)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char cVar5;
  undefined8 *puVar6;
  longlong *in_RDX;
  ulonglong uVar7;
  longlong *in_R8;
  longlong lVar8;
  longlong in_R9;
  
  if ((DAT_0e418590 & 1) == 0) {
    DAT_0e418590 = DAT_0e418590 | 1;
    _DAT_0e41858c = FUN_00401500(u_CSkillEffect_i_save_position__In_00a663a0);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_save_position__In_00a663a0;
  if (in_RDX == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar8 * 4) = *(int *)(&DAT_01579d70 + lVar8 * 4) + -1;
  }
  else {
    if ((in_R8 != (longlong *)0x0) && (cVar5 = (**(code **)(*in_R8 + 0x38))(), cVar5 != '\0')) {
      if (in_R9 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      puVar6 = (undefined8 *)(**(code **)(*in_RDX + 0xa8))();
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      uVar4 = puVar6[2];
      lVar8 = (**(code **)(*in_R8 + 0x50))();
      *(undefined8 *)(lVar8 + 0xaf8) = uVar2;
      *(undefined8 *)(lVar8 + 0xb00) = uVar3;
      *(undefined8 *)(lVar8 + 0xb08) = uVar4;
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

