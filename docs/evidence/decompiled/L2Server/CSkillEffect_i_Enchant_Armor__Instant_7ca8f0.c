// CSkillEffect_i_Enchant_Armor::Instant() @ 0x7ca8f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_Enchant_Armor::Instant() */

void __thiscall CSkillEffect_i_Enchant_Armor::Instant(CSkillEffect_i_Enchant_Armor *this)

{
  int iVar1;
  char cVar2;
  CItem *this_00;
  longlong lVar3;
  ulonglong uVar4;
  longlong *in_R8;
  
  if ((DAT_0e418d00 & 1) == 0) {
    DAT_0e418d00 = DAT_0e418d00 | 1;
    _DAT_0e418cfc = FUN_00401500(u_CSkillEffect_i_Enchant_Armor__In_00a6fa00);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_CSkillEffect_i_Enchant_Armor__In_00a6fa00;
  this_00 = (CItem *)FUN_007fd010();
  cVar2 = (**(code **)(*in_R8 + 0x30))();
  if ((cVar2 != '\0') && (this_00 != (CItem *)0x0)) {
    CItem::EnchantItem(this_00);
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

