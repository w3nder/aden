// CSkillEffect_i_hp::Instant() @ 0x7aa770 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_hp::Instant() */

void __thiscall CSkillEffect_i_hp::Instant(CSkillEffect_i_hp *this)

{
  int iVar1;
  char cVar2;
  undefined8 in_RDX;
  longlong lVar3;
  ulonglong uVar4;
  longlong *in_R8;
  undefined8 in_R9;
  
  if ((DAT_0e418470 & 1) == 0) {
    DAT_0e418470 = DAT_0e418470 | 1;
    _DAT_0e41846c =
         FUN_00401500(u_CSkillEffect_i_hp__Instant___00a64440,in_RDX,in_R8,in_R9,0xfffffffffffffffe)
    ;
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_hp__Instant___00a64440;
  cVar2 = (**(code **)(*in_R8 + 0x38))();
  if (cVar2 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    lVar3 = (**(code **)(*in_R8 + 0x50))();
    if (*(char *)(lVar3 + 0x787) == '\0') {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
    }
    else {
      if (*(int *)(this + 0x18) == 0) {
        FUN_004db290();
      }
      else if (*(int *)(this + 0x18) == 1) {
        FUN_00516540();
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) +
                                  0x4c158) * 4) + -1;
    }
  }
  return;
}

