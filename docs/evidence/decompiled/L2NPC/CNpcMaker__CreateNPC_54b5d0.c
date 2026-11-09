// void CNpcMaker::CreateNPC() @ 0x54b5d0 (L2NPC.exe)

/* void CNpcMaker::CreateNPC() */

void __thiscall CNpcMaker::CreateNPC(CNpcMaker *this)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined1 in_DL;
  int iVar6;
  undefined1 in_R8B;
  longlong lVar7;
  longlong lVar8;
  undefined2 uVar9;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar10;
  
  if ((DAT_09d52458 & 1) == 0) {
    DAT_09d52458 = DAT_09d52458 | 1;
    DAT_09d52454 = FUN_0041abd0(L"void CNpcMaker::CreateNPC()");
    uVar9 = (undefined2)DAT_09d52454;
  }
  else {
    uVar9 = (undefined2)DAT_09d52454;
  }
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  lVar8 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar4 = *(int *)(&DAT_01b289b0 + lVar8 * 4);
  *(int *)(&DAT_01b289b0 + lVar8 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar8 * 1000 + (longlong)iVar4) * 8) =
       L"void CNpcMaker::CreateNPC()";
  lVar7 = DAT_020fc690;
  lVar5 = lVar8 * 100 + (longlong)iVar4;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar5 * 2) = uVar9;
  *(undefined2 *)(*(longlong *)(lVar7 + 0x10) + 2 + lVar5 * 2) = 0;
  *(char *)(lVar8 + 10000 + *(longlong *)(lVar7 + 0x10)) = (char)iVar4;
  iVar4 = *(int *)(this + 0x18);
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      iVar2 = GetNpcSpawnDefineSize(this);
      iVar2 = iVar2 + -1;
      iVar6 = iVar2;
      iVar4 = 0;
      if (iVar2 < 0) {
        iVar6 = 0;
        iVar4 = iVar2;
      }
      uVar3 = rand();
      iVar4 = iVar4 + uVar3 % ((iVar6 - iVar4) + 1U);
      lVar7 = GetNpcSpawnDefine(this,iVar4);
      if (lVar7 == 0) {
        FUN_004aa950(&DAT_0638c7d0,2,"ERROR: NULL NpcSpawnDefine ; i[%d] at file[%s], line[%d]",
                     iVar4,".\\NpcMaker.cpp",0x298);
      }
      else {
        FUN_0058af00(lVar7,in_DL,0,in_R8B,CONCAT44(uVar10,0xffffffff));
      }
      goto LAB_0054b8c4;
    }
    if (iVar4 == 2) {
      iVar2 = GetNpcSpawnDefineSize(this);
      iVar4 = GetTotalNpc();
      iVar6 = GetMaximumNPC();
      if (iVar4 < iVar6) {
        iVar2 = iVar2 + -1;
        do {
          iVar4 = 0;
          iVar6 = iVar2;
          if (iVar2 < 0) {
            iVar6 = 0;
            iVar4 = iVar2;
          }
          uVar3 = rand();
          iVar4 = iVar4 + uVar3 % ((iVar6 - iVar4) + 1U);
          lVar7 = GetNpcSpawnDefine(this,iVar4);
          if (lVar7 == 0) {
            FUN_004aa950(&DAT_0638c7d0,2,"ERROR: NULL NpcSpawnDefine ; i[%d] at file[%s], line[%d]",
                         iVar4,".\\NpcMaker.cpp",0x2ad);
          }
          else {
            *(undefined4 *)(lVar7 + 0x7c) = 0;
            iVar4 = GetWhenExtinctionDelay();
            cVar1 = FUN_0058af00(lVar7,in_DL,1,in_R8B,iVar4);
            if (cVar1 == '\0') break;
          }
          iVar4 = GetTotalNpc();
          iVar6 = GetMaximumNPC();
        } while (iVar4 < iVar6);
      }
      goto LAB_0054b8c4;
    }
    if (iVar4 != 3) goto LAB_0054b8c4;
  }
  iVar4 = GetNpcSpawnDefineSize(this);
  iVar6 = 0;
  if (0 < iVar4) {
    do {
      uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
      lVar7 = GetNpcSpawnDefine(this,iVar6);
      if (lVar7 == 0) {
        in_stack_ffffffffffffffa8 = 0;
        FUN_004aa950(&DAT_0638c7d0,2,"ERROR: NULL NpcSpawnDefine ; i[%d] at file[%s], line[%d]",
                     iVar6,".\\NpcMaker.cpp",0x287);
      }
      else {
        in_stack_ffffffffffffffa8 = CONCAT44(uVar10,0xffffffff);
        FUN_0058af00(lVar7,in_DL,0,in_R8B,in_stack_ffffffffffffffa8);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4);
  }
LAB_0054b8c4:
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = *(int *)(&DAT_01b289b0 + lVar7 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar7) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar7 * 4) + -1;
  return;
}

