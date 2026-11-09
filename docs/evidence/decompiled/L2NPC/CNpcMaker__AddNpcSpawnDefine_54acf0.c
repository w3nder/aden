// void CNpcMaker::AddNpcSpawnDefine(CNpcSpawnDefine* pNpcSpawnDefine) @ 0x54acf0 (L2NPC.exe)

/* void CNpcMaker::AddNpcSpawnDefine(CNpcSpawnDefine* pNpcSpawnDefine) */

void __thiscall CNpcMaker::AddNpcSpawnDefine(CNpcMaker *this,CNpcSpawnDefine *pNpcSpawnDefine)

{
  int iVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined2 uVar7;
  CNpcSpawnDefine *local_res10;
  undefined8 local_78;
  void *local_70;
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined1 local_48 [8];
  undefined2 local_40;
  undefined6 uStack_3e;
  ulonglong local_28;
  
  local_res10 = pNpcSpawnDefine;
  if ((DAT_09d51b4c & 1) == 0) {
    DAT_09d51b4c = DAT_09d51b4c | 1;
    DAT_09d51b48 = FUN_0041abd0(
                               L"void CNpcMaker::AddNpcSpawnDefine(CNpcSpawnDefine* pNpcSpawnDefine)"
                               );
    uVar7 = (undefined2)DAT_09d51b48;
  }
  else {
    uVar7 = (undefined2)DAT_09d51b48;
  }
  lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar1 = *(int *)(&DAT_01b289b0 + lVar6 * 4);
  *(int *)(&DAT_01b289b0 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       L"void CNpcMaker::AddNpcSpawnDefine(CNpcSpawnDefine* pNpcSpawnDefine)";
  lVar3 = DAT_020fc690;
  lVar5 = lVar6 * 100 + (longlong)iVar1;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar5 * 2) = uVar7;
  *(undefined2 *)(*(longlong *)(lVar3 + 0x10) + 2 + lVar5 * 2) = 0;
  *(char *)(lVar6 + 10000 + *(longlong *)(lVar3 + 0x10)) = (char)iVar1;
  iVar1 = *(int *)(this + 0x18);
  if ((pNpcSpawnDefine[0x1e0] != (CNpcSpawnDefine)0x0) &&
     (((iVar1 == 1 || (iVar1 == 2)) || (iVar1 == 3)))) {
    puVar2 = (undefined8 *)FUN_0044ff70(pNpcSpawnDefine,local_48);
    local_78 = *puVar2;
    local_70 = (void *)puVar2[1];
    local_68 = puVar2[2];
    local_60 = puVar2[3];
    local_58 = puVar2[4];
    FUN_004aa950(&DAT_0638c7d0,2,"db saving with random spawn[%d] name[%s]",iVar1,&local_78);
    if (7 < local_28) {
      free((void *)CONCAT62(uStack_3e,local_40));
    }
  }
  if ((*(int *)(this + 0x1c) != 0) && (((iVar1 == 1 || (iVar1 == 2)) || (iVar1 == 3)))) {
    puVar2 = (undefined8 *)FUN_0044ff70(pNpcSpawnDefine,local_48);
    local_78 = *puVar2;
    local_70 = (void *)puVar2[1];
    local_68 = puVar2[2];
    local_60 = puVar2[3];
    local_58 = puVar2[4];
    FUN_004aa950(&DAT_0638c7d0,2,"spawn time is not normal with random_XX name[%s]",&local_78);
    if (7 < local_28) {
      free((void *)CONCAT62(uStack_3e,local_40));
    }
  }
  *(CNpcMaker **)(pNpcSpawnDefine + 0xd8) = this;
  FUN_0055bab0(this + 0xa0,&local_res10);
  lVar3 = FUN_00544940(pNpcSpawnDefine,&local_78);
  lVar3 = *(longlong *)(lVar3 + 0x18);
  if (7 < local_58) {
    free(local_70);
  }
  local_58 = 7;
  local_60 = 0;
  local_70 = (void *)((ulonglong)local_70 & 0xffffffffffff0000);
  if (lVar3 != 0) {
    uVar4 = FUN_00544940(pNpcSpawnDefine,local_48);
    puVar2 = (undefined8 *)FUN_0055be20(this + 200,uVar4);
    *puVar2 = pNpcSpawnDefine;
    if (7 < local_28) {
      free((void *)CONCAT62(uStack_3e,local_40));
    }
  }
  lVar3 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar3 * 4) = *(int *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar3) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar3 * 4) + -1;
  return;
}

