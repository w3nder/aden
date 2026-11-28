// CSkillEffect_i_hp_by_level_self::Instant() @ 0x7aea40 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_hp_by_level_self::Instant() */

void __thiscall CSkillEffect_i_hp_by_level_self::Instant(CSkillEffect_i_hp_by_level_self *this)

{
  char cVar1;
  int iVar2;
  longlong *in_RDX;
  ulonglong uVar3;
  longlong *in_R8;
  longlong lVar4;
  longlong in_R9;
  
  if ((DAT_0e418520 & 1) == 0) {
    DAT_0e418520 = DAT_0e418520 | 1;
    _DAT_0e41851c =
         FUN_00401500(u_CSkillEffect_i_hp_by_level_self__00a65c50,in_RDX,in_R8,in_R9,
                      0xfffffffffffffffe);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_CSkillEffect_i_hp_by_level_self__00a65c50;
  if (in_RDX == (longlong *)0x0) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    if ((in_R8 != (longlong *)0x0) && (cVar1 = (**(code **)(*in_R8 + 0x38))(), cVar1 != '\0')) {
      if (in_R9 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      lVar4 = (**(code **)(*in_R8 + 0x50))();
      if (*(int *)(in_RDX[0xb1] + 0x444) - *(int *)(*(longlong *)(lVar4 + 0x588) + 0x444) < 0) {
        iVar2 = 0;
      }
      else {
        lVar4 = (**(code **)(*in_R8 + 0x50))();
        iVar2 = *(int *)(in_RDX[0xb1] + 0x444) - *(int *)(*(longlong *)(lVar4 + 0x588) + 0x444);
      }
      if ((10 - iVar2) * 10 < 0) {
        iVar2 = 0;
      }
      else {
        lVar4 = (**(code **)(*in_R8 + 0x50))();
        if (*(int *)(in_RDX[0xb1] + 0x444) - *(int *)(*(longlong *)(lVar4 + 0x588) + 0x444) < 0) {
          iVar2 = 0;
        }
        else {
          lVar4 = (**(code **)(*in_R8 + 0x50))();
          iVar2 = *(int *)(in_RDX[0xb1] + 0x444) - *(int *)(*(longlong *)(lVar4 + 0x588) + 0x444);
        }
        iVar2 = (10 - iVar2) * 10;
      }
      *(double *)(in_RDX[0xb1] + 0x188) =
           (double)((*(int *)(this + 0x10) * iVar2) / 100) + *(double *)(in_RDX[0xb1] + 0x188);
      lVar4 = in_RDX[0xb1];
      if (0.0 <= *(double *)(lVar4 + 0x188)) {
        if (*(double *)(lVar4 + 0x4c0) < *(double *)(lVar4 + 0x188)) {
          *(double *)(lVar4 + 0x188) = *(double *)(lVar4 + 0x4c0);
        }
      }
      else {
        *(undefined8 *)(lVar4 + 0x188) = 0;
      }
      (**(code **)(*in_RDX + 0x638))(0,9);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

