// int CPrecompiledHeaderDB::Skill_GetAbnormalLevel(int nSkillNameID) @ 0x5b5720 (L2NPC.exe)

/* int CPrecompiledHeaderDB::Skill_GetAbnormalLevel(int nSkillNameID) */

int __thiscall CPrecompiledHeaderDB::Skill_GetAbnormalLevel(void *this,int nSkillNameID)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined **ppuVar7;
  longlong lVar8;
  longlong lVar9;
  undefined2 uVar10;
  undefined *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined *local_58;
  undefined8 *puStack_50;
  undefined *local_48;
  undefined8 *puStack_40;
  undefined1 local_38 [40];
  
  local_68 = 0xfffffffffffffffe;
  if ((DAT_09d52358 & 1) == 0) {
    DAT_09d52358 = DAT_09d52358 | 1;
    DAT_09d52354 = FUN_0041abd0(
                               L"int CPrecompiledHeaderDB::Skill_GetAbnormalLevel(int nSkillNameID)"
                               );
    uVar10 = (undefined2)DAT_09d52354;
  }
  else {
    uVar10 = (undefined2)DAT_09d52354;
  }
  lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar8 * 4);
  *(int *)(&DAT_01b289b0 + lVar8 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar8 * 1000 + (longlong)iVar2) * 8) =
       L"int CPrecompiledHeaderDB::Skill_GetAbnormalLevel(int nSkillNameID)";
  lVar9 = DAT_020fc690;
  lVar5 = lVar8 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar5 * 2) = uVar10;
  *(undefined2 *)(*(longlong *)(lVar9 + 0x10) + 2 + lVar5 * 2) = 0;
  *(char *)(lVar8 + 10000 + *(longlong *)(lVar9 + 0x10)) = (char)iVar2;
  if (nSkillNameID == 0) {
    lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    *(char *)(lVar5 + 10000 + *(longlong *)(lVar9 + 0x10)) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    iVar2 = 0;
  }
  else {
    puVar4 = (undefined8 *)DAT_09bfc468[1];
    cVar1 = *(char *)((longlong)puVar4 + 0x21);
    puVar3 = puVar4;
    puStack_50 = DAT_09bfc468;
    while (puVar6 = puVar3, cVar1 == '\0') {
      if (*(int *)(puVar6 + 3) < nSkillNameID) {
        puVar3 = (undefined8 *)puVar6[2];
        puVar6 = puStack_50;
      }
      else {
        puVar3 = (undefined8 *)*puVar6;
      }
      cVar1 = *(char *)((longlong)puVar3 + 0x21);
      puStack_50 = puVar6;
    }
    local_58 = &DAT_09bfc460;
    if ((puStack_50 == DAT_09bfc468) || (nSkillNameID < *(int *)(puStack_50 + 3))) {
      local_70 = DAT_09bfc468;
      local_78 = &DAT_09bfc460;
      ppuVar7 = &local_78;
    }
    else {
      ppuVar7 = &local_58;
    }
    local_48 = *ppuVar7;
    puStack_40 = (undefined8 *)ppuVar7[1];
    if ((local_48 == (undefined *)0x0) || (local_48 != &DAT_09bfc460)) {
                    /* WARNING: Subroutine does not return */
      FUN_0044c960();
    }
    if (puStack_40 == DAT_09bfc468) {
      FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] invalid skill_name_id[%d] id[%d] level[%d]",
                   L".\\PrecompiledHeaderDB.cpp",0x15a,nSkillNameID,nSkillNameID >> 8,
                   nSkillNameID & 0xff);
      lVar9 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar9 * 4) = *(int *)(&DAT_01b289b0 + lVar9 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar9) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar9 * 4) + -1;
      iVar2 = 0;
    }
    else {
      cVar1 = *(char *)((longlong)puVar4 + 0x21);
      puStack_50 = DAT_09bfc468;
      while (puVar3 = puVar4, cVar1 == '\0') {
        if (*(int *)(puVar3 + 3) < nSkillNameID) {
          puVar4 = (undefined8 *)puVar3[2];
          puVar3 = puStack_50;
        }
        else {
          puVar4 = (undefined8 *)*puVar3;
        }
        cVar1 = *(char *)((longlong)puVar4 + 0x21);
        puStack_50 = puVar3;
      }
      local_58 = &DAT_09bfc460;
      if ((puStack_50 == DAT_09bfc468) || (nSkillNameID < *(int *)(puStack_50 + 3))) {
        local_48 = &DAT_09bfc460;
        local_78 = (undefined *)(ulonglong)(uint)nSkillNameID;
        puStack_40 = puStack_50;
        puVar4 = (undefined8 *)FUN_00524020(&DAT_09bfc460,local_38,&local_48,&local_78);
        local_58 = (undefined *)*puVar4;
        puStack_50 = (undefined8 *)puVar4[1];
        if (local_58 == (undefined *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0044c960();
        }
        lVar9 = DAT_020fc690;
      }
      if (puStack_50 == *(undefined8 **)(local_58 + 8)) {
                    /* WARNING: Subroutine does not return */
        FUN_0044d510();
      }
      iVar2 = *(int *)((longlong)puStack_50 + 0x1c);
      lVar5 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar5 * 4) = *(int *)(&DAT_01b289b0 + lVar5 * 4) + -1;
      *(char *)(*(longlong *)(lVar9 + 0x10) + 10000 + lVar5) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar5 * 4) + -1;
    }
  }
  return iVar2;
}

