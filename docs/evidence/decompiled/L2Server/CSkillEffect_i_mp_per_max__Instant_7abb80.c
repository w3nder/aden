// CSkillEffect_i_mp_per_max::Instant() @ 0x7abb80 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_mp_per_max::Instant() */

void __thiscall CSkillEffect_i_mp_per_max::Instant(CSkillEffect_i_mp_per_max *this)

{
  int iVar1;
  char cVar2;
  longlong in_RDX;
  ulonglong uVar3;
  longlong *in_R8;
  longlong lVar4;
  undefined8 in_R9;
  
  if ((DAT_0e4184a0 & 1) == 0) {
    DAT_0e4184a0 = DAT_0e4184a0 | 1;
    _DAT_0e41849c =
         FUN_00401500(u_CSkillEffect_i_mp_per_max__Insta_00a64920,in_RDX,in_R8,in_R9,
                      0xfffffffffffffffe);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_mp_per_max__Insta_00a64920;
  if (in_RDX == 0) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    if (((in_R8 != (longlong *)0x0) && (cVar2 = (**(code **)(*in_R8 + 0x38))(), cVar2 != '\0')) &&
       (cVar2 = (**(code **)(*in_R8 + 0x250))(), cVar2 != '\0')) {
      lVar4 = (**(code **)(*in_R8 + 0x50))();
      if (*(char *)(lVar4 + 0x788) == '\0') {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      lVar4 = in_R8[0xb1];
      *(double *)(lVar4 + 400) =
           (*(double *)(this + 0x10) / DAT_0098e5a0) * *(double *)(lVar4 + 0x4c8) +
           *(double *)(lVar4 + 400);
      lVar4 = in_R8[0xb1];
      if (0.0 <= *(double *)(lVar4 + 400)) {
        if (*(double *)(lVar4 + 0x4c8) < *(double *)(lVar4 + 400)) {
          *(double *)(lVar4 + 400) = *(double *)(lVar4 + 0x4c8);
        }
      }
      else {
        *(undefined8 *)(lVar4 + 400) = 0;
      }
      (**(code **)(*in_R8 + 0x638))(0,0xb);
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

