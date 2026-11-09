// void CNpcSpawnDefine::CheckZPos(CNPC *pNPC) @ 0x58a100 (L2NPC.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CNpcSpawnDefine::CheckZPos(CNPC *pNPC) */

void __thiscall CNpcSpawnDefine::CheckZPos(CNpcSpawnDefine *this,CNPC *pNPC)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  int iVar5;
  char cVar6;
  undefined8 uVar7;
  WCHAR *pWVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar13 = 0xfffffffffffffffe;
  if ((DAT_09d50f88 & 1) == 0) {
    DAT_09d50f88 = DAT_09d50f88 | 1;
    DAT_09d50f84 = FUN_0041abd0(L"void CNpcSpawnDefine::CheckZPos(CNPC *pNPC)");
    uVar12 = (undefined2)DAT_09d50f84;
  }
  else {
    uVar12 = (undefined2)DAT_09d50f84;
  }
  lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar5 = *(int *)(&DAT_01b289b0 + lVar11 * 4);
  *(int *)(&DAT_01b289b0 + lVar11 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar11 * 1000 + (longlong)iVar5) * 8) =
       L"void CNpcSpawnDefine::CheckZPos(CNPC *pNPC)";
  lVar10 = DAT_020fc690;
  lVar9 = lVar11 * 100 + (longlong)iVar5;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar9 * 2) = uVar12;
  *(undefined2 *)(*(longlong *)(lVar10 + 0x10) + 2 + lVar9 * 2) = 0;
  *(char *)(lVar11 + 10000 + *(longlong *)(lVar10 + 0x10)) = (char)iVar5;
  (**(code **)(*(longlong *)this + 0xb8))(this);
  dVar1 = *(double *)(this + 0x250);
  if ((double)(int)*(double *)(pNPC + 0x10) < dVar1 - _DAT_006f6bc8) {
    dVar2 = *(double *)(pNPC + 0x10);
    dVar3 = *(double *)(pNPC + 8);
    dVar4 = *(double *)pNPC;
    uVar7 = GetName(this);
    pWVar8 = GetFirstTerritoryName();
    FUN_004aaae0(&DAT_0638c7d0,2,
                 L"MakerLog(%30s)\'s (%7d, %7d, %7d) [%s] was dropped. npcpos(%d) - 500 > z(%d)",
                 pWVar8,(int)dVar4,(int)dVar3,(int)dVar2,uVar7,(int)dVar1,(int)dVar2,uVar13);
  }
  local_50 = *(undefined8 *)pNPC;
  local_48 = *(undefined8 *)(pNPC + 8);
  local_40 = *(undefined8 *)(pNPC + 0x10);
  cVar6 = (**(code **)(*(longlong *)this + 0xf8))(this,&local_50,1);
  if (cVar6 == '\0') {
    dVar1 = *(double *)(pNPC + 0x10);
    dVar2 = *(double *)(pNPC + 8);
    dVar3 = *(double *)pNPC;
    uVar13 = GetName(this);
    pWVar8 = GetFirstTerritoryName();
    FUN_004aaae0(&DAT_0638c7d0,2,L"MakerLog(%30s)\'s (%7d, %7d, %7d) [%s] is outsider.",pWVar8,
                 (int)dVar3,(int)dVar2,(int)dVar1,uVar13);
  }
  lVar10 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar10 * 4) = *(int *)(&DAT_01b289b0 + lVar10 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar10) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar10 * 4) + -1;
  return;
}

