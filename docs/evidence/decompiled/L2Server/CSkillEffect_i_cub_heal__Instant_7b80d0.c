// CSkillEffect_i_cub_heal::Instant() @ 0x7b80d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_cub_heal::Instant() */

void __thiscall CSkillEffect_i_cub_heal::Instant(CSkillEffect_i_cub_heal *this)

{
  int iVar1;
  char cVar2;
  longlong in_RDX;
  ulonglong uVar3;
  longlong *in_R8;
  longlong lVar4;
  longlong in_R9;
  longlong in_stack_00000028;
  
  if ((DAT_0e418650 & 1) == 0) {
    DAT_0e418650 = DAT_0e418650 | 1;
    _DAT_0e41864c = FUN_00401500(u_CSkillEffect_i_cub_heal__Instant_00a67770);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_cub_heal__Instant_00a67770;
  if (in_RDX == 0) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
  }
  else {
    if ((in_R8 != (longlong *)0x0) && (cVar2 = (**(code **)(*in_R8 + 0x38))(), cVar2 != '\0')) {
      cVar2 = (**(code **)(*in_R8 + 0x250))();
      if (cVar2 == '\0') {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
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
      if (in_stack_00000028 == 0) {
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      cVar2 = (**(code **)(*in_R8 + 0x250))();
      if (cVar2 != '\0') {
        FUN_00516540();
        cVar2 = (**(code **)(*in_R8 + 0x28))();
        if (cVar2 != '\0') {
          CSocket::Send((CSocket *)in_R8[0x4ce],&DAT_00979998,100,0x19,0);
        }
      }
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

