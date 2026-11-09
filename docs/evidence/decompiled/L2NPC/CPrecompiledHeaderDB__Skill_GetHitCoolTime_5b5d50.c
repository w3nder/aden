// int CPrecompiledHeaderDB::Skill_GetHitCoolTime(int nSkillNameID) @ 0x5b5d50 (L2NPC.exe)

/* WARNING: Restarted to delay deadcode elimination for space: ram */
/* int CPrecompiledHeaderDB::Skill_GetHitCoolTime(int nSkillNameID) */

int __thiscall CPrecompiledHeaderDB::Skill_GetHitCoolTime(void *this,int nSkillNameID)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined **ppuVar6;
  longlong lVar7;
  longlong lVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined *local_50;
  undefined8 *local_48;
  undefined *local_40;
  undefined8 *local_38;
  undefined *local_30;
  undefined8 *local_28;
  
  uVar10 = 0xfffffffffffffffe;
  if ((DAT_09d515b4 & 1) == 0) {
    DAT_09d515b4 = DAT_09d515b4 | 1;
    DAT_09d515b0 = FUN_0041abd0(L"int CPrecompiledHeaderDB::Skill_GetHitCoolTime(int nSkillNameID)")
    ;
    uVar9 = (undefined2)DAT_09d515b0;
  }
  else {
    uVar9 = (undefined2)DAT_09d515b0;
  }
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar7 * 4);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       L"int CPrecompiledHeaderDB::Skill_GetHitCoolTime(int nSkillNameID)";
  lVar8 = DAT_020fc690;
  lVar4 = lVar7 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar9;
  *(undefined2 *)(*(longlong *)(lVar8 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(lVar7 + 10000 + *(longlong *)(lVar8 + 0x10)) = (char)iVar2;
  if (nSkillNameID == 0) {
    lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    *(char *)(lVar4 + 10000 + *(longlong *)(lVar8 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    iVar2 = 0;
  }
  else {
    cVar1 = *(char *)((longlong)DAT_09bfc4d8[1] + 0x21);
    puVar3 = (undefined8 *)DAT_09bfc4d8[1];
    local_48 = DAT_09bfc4d8;
    while (puVar5 = puVar3, cVar1 == '\0') {
      if (*(int *)(puVar5 + 3) < nSkillNameID) {
        puVar3 = (undefined8 *)puVar5[2];
        puVar5 = local_48;
      }
      else {
        puVar3 = (undefined8 *)*puVar5;
      }
      cVar1 = *(char *)((longlong)puVar3 + 0x21);
      local_48 = puVar5;
    }
    local_50 = &DAT_09bfc4d0;
    if ((local_48 == DAT_09bfc4d8) || (nSkillNameID < *(int *)(local_48 + 3))) {
      local_38 = DAT_09bfc4d8;
      local_40 = &DAT_09bfc4d0;
      ppuVar6 = &local_40;
    }
    else {
      ppuVar6 = &local_50;
    }
    local_30 = *ppuVar6;
    local_28 = (undefined8 *)ppuVar6[1];
    if ((local_30 == (undefined *)0x0) || (local_30 != &DAT_09bfc4d0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0044c960();
    }
    if (local_28 == DAT_09bfc4d8) {
      FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] invalid skill_name_id[%d] id[%d] level[%d]",
                   L".\\PrecompiledHeaderDB.cpp",0x184,nSkillNameID,nSkillNameID >> 8,
                   nSkillNameID & 0xff,uVar10);
      lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar8 * 4) = *(int *)(&DAT_01b289b0 + lVar8 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar8) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar8 * 4) + -1;
      iVar2 = 0;
    }
    else {
      if (local_28 == DAT_09bfc4d8) {
                    /* WARNING: Subroutine does not return */
        FUN_0044d510();
      }
      iVar2 = *(int *)((longlong)local_28 + 0x1c);
      lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
      *(char *)(lVar4 + 10000 + *(longlong *)(lVar8 + 0x10)) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
    }
  }
  return iVar2;
}

