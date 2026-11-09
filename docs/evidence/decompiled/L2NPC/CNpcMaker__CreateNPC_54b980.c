// void CNpcMaker::CreateNPC(std::xwstring sNickName, int nRespawnTime) @ 0x54b980 (L2NPC.exe)

/* void CNpcMaker::CreateNPC(std::xwstring sNickName, int nRespawnTime) */

void __thiscall CNpcMaker::CreateNPC(CNpcMaker *this,longlong param_2,int param_3)

{
  CNpcMaker *pCVar1;
  int iVar2;
  CNpcSpawnDefine *this_00;
  char cVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  undefined1 local_50 [32];
  
  uVar9 = 0xfffffffffffffffe;
  if ((DAT_09d51b44 & 1) == 0) {
    DAT_09d51b44 = DAT_09d51b44 | 1;
    DAT_09d51b40 = FUN_0041abd0(
                               L"void CNpcMaker::CreateNPC(std::xwstring sNickName, int nRespawnTime)"
                               );
    uVar8 = (undefined2)DAT_09d51b40;
  }
  else {
    uVar8 = (undefined2)DAT_09d51b40;
  }
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar7 * 4);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       L"void CNpcMaker::CreateNPC(std::xwstring sNickName, int nRespawnTime)";
  lVar6 = lVar7 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar6 * 2) = uVar8;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar6 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar7) = (char)iVar2;
  pCVar1 = this + 200;
  lVar6 = *(longlong *)(this + 0xd0);
  plVar4 = (longlong *)FUN_0055bcb0(pCVar1,local_50,param_2,lVar7,uVar9);
  if (((CNpcMaker *)*plVar4 == (CNpcMaker *)0x0) || ((CNpcMaker *)*plVar4 != pCVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_00568730();
  }
  if (plVar4[1] != lVar6) {
    puVar5 = (undefined8 *)FUN_0055be20(pCVar1,param_2);
    this_00 = (CNpcSpawnDefine *)*puVar5;
    iVar2 = *(int *)(this_00 + 0x78);
    cVar3 = (**(code **)(*(longlong *)this + 0xa8))(this,iVar2);
    if (cVar3 != '\0') {
      LOCK();
      *(int *)(this_00 + 0x1dc) = *(int *)(this_00 + 0x1dc) + iVar2;
      UNLOCK();
      CNpcSpawnDefine::Spawn(this_00,iVar2,param_3);
    }
  }
  lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
  if (7 < *(ulonglong *)(param_2 + 0x20)) {
    free(*(void **)(param_2 + 8));
  }
  *(undefined8 *)(param_2 + 0x20) = 7;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined2 *)(param_2 + 8) = 0;
  return;
}

