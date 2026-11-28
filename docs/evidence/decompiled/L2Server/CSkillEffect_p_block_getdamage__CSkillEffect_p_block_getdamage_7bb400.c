// CSkillEffect_p_block_getdamage::CSkillEffect_p_block_getdamage(WCHAR* sBlock) @ 0x7bb400 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_p_block_getdamage::CSkillEffect_p_block_getdamage(WCHAR* sBlock) */

void __thiscall
CSkillEffect_p_block_getdamage::CSkillEffect_p_block_getdamage
          (CSkillEffect_p_block_getdamage *this,WCHAR *sBlock)

{
  int iVar1;
  longlong lVar2;
  wchar_t *pwVar3;
  ulonglong uVar4;
  CSkillEffect_p_block_getdamage CVar5;
  
  *(undefined ***)this = &PTR_FUN_00a69158;
  if ((DAT_0e4187a8 & 1) == 0) {
    DAT_0e4187a8 = DAT_0e4187a8 | 1;
    _DAT_0e4187a4 = FUN_00401500(u_CSkillEffect_p_block_getdamage___00a690b0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  lVar2 = lVar2 * 1000 + (longlong)iVar1;
  CVar5 = (CSkillEffect_p_block_getdamage)(lVar2 == 0);
  *(wchar_t **)(&DAT_0155e7f0 + lVar2 * 8) = u_CSkillEffect_p_block_getdamage___00a690b0;
  lVar2 = 9;
  pwVar3 = u_block_hp_00a69090;
  do {
    if (lVar2 == 0) break;
    lVar2 = lVar2 + -1;
    CVar5 = (CSkillEffect_p_block_getdamage)(*sBlock == *pwVar3);
    sBlock = sBlock + 1;
    pwVar3 = pwVar3 + 1;
  } while ((bool)CVar5);
  this[0x10] = CVar5;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

