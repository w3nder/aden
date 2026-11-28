// CSkillEffect_i_hp_self::Instant() @ 0x7aa920 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_hp_self::Instant() */

void __thiscall CSkillEffect_i_hp_self::Instant(CSkillEffect_i_hp_self *this)

{
  int iVar1;
  char cVar2;
  longlong *in_RDX;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 in_R8;
  undefined8 in_R9;
  
  if ((DAT_0e418478 & 1) == 0) {
    DAT_0e418478 = DAT_0e418478 | 1;
    _DAT_0e418474 =
         FUN_00401500(u_CSkillEffect_i_hp_self__Instant__00a644b0,in_RDX,in_R8,in_R9,
                      0xfffffffffffffffe);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_hp_self__Instant__00a644b0;
  if ((in_RDX == (longlong *)0x0) || (cVar2 = (**(code **)(*in_RDX + 0x38))(), cVar2 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  FUN_00516540();
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

