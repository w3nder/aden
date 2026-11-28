// CSkillEffect_i_escape::Instant() @ 0x7aa590 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_escape::Instant() */

void __thiscall CSkillEffect_i_escape::Instant(CSkillEffect_i_escape *this)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *in_R8;
  
  if ((DAT_0e418468 & 1) == 0) {
    DAT_0e418468 = DAT_0e418468 | 1;
    _DAT_0e418464 = FUN_00401500(u_CSkillEffect_i_escape__Instant___00a643d0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_escape__Instant___00a643d0;
  if ((in_R8 == (longlong *)0x0) || (cVar2 = (**(code **)(*in_R8 + 0x38))(), cVar2 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  lVar3 = (**(code **)(*in_R8 + 0x50))();
  *(undefined1 *)(lVar3 + 0xbea) = 1;
  cVar2 = (**(code **)(*in_R8 + 0x250))();
  if (cVar2 == '\0') {
    lVar3 = (**(code **)(*in_R8 + 0x50))();
    *(undefined1 *)(lVar3 + 0xbea) = 0;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  cVar2 = (**(code **)(*in_R8 + 0x28))();
  if (cVar2 == '\0') {
    lVar3 = (**(code **)(*in_R8 + 0x50))();
    *(undefined1 *)(lVar3 + 0xbea) = 0;
  }
  else {
    User::Restart();
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

