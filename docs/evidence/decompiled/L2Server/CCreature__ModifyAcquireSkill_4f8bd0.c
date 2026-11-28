// void CCreature::ModifyAcquireSkill(int skillid, int level) @ 0x4f8bd0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::ModifyAcquireSkill(int skillid, int level) */

void __thiscall CCreature::ModifyAcquireSkill(CCreature *this,int skillid,int level)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_010486e0 & 1) == 0) {
    DAT_010486e0 = DAT_010486e0 | 1;
    _DAT_010486dc = FUN_00401500(u_void_CCreature__ModifyAcquireSki_009b69b0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__ModifyAcquireSki_009b69b0;
  AcquireSkill(this,skillid,level);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

