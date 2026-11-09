// FVector NpcSpawnDefineEx::GenerateSpawnPos(int &Dir) @ 0x588330 (L2NPC.exe)

/* FVector NpcSpawnDefineEx::GenerateSpawnPos(int &Dir) */

double * __thiscall
NpcSpawnDefineEx::GenerateSpawnPos(NpcSpawnDefineEx *this,double *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  undefined2 uVar11;
  
  if ((DAT_09d515ec & 1) == 0) {
    DAT_09d515ec = DAT_09d515ec | 1;
    DAT_09d515e8 = FUN_0041abd0(L"FVector NpcSpawnDefineEx::GenerateSpawnPos(int &Dir)");
    uVar11 = (undefined2)DAT_09d515e8;
  }
  else {
    uVar11 = (undefined2)DAT_09d515e8;
  }
  lVar10 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar8 = *(int *)(&DAT_01b289b0 + lVar10 * 4);
  *(int *)(&DAT_01b289b0 + lVar10 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar10 * 1000 + (longlong)iVar8) * 8) =
       L"FVector NpcSpawnDefineEx::GenerateSpawnPos(int &Dir)";
  lVar9 = DAT_020fc690;
  lVar4 = lVar10 * 100 + (longlong)iVar8;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar11;
  *(undefined2 *)(*(longlong *)(lVar9 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(lVar10 + 10000 + *(longlong *)(lVar9 + 0x10)) = (char)iVar8;
  *param_3 = 0;
  if (this[0x140] == (NpcSpawnDefineEx)0x0) {
    piVar7 = (int *)0x0;
    uVar2 = rand();
    uVar2 = uVar2 % 0x65;
    if ((*(longlong *)(this + 0x150) == 0) ||
       (*(longlong *)(this + 0x158) - *(longlong *)(this + 0x150) >> 3 == 0)) {
      FUN_004aa950(&DAT_0638c7d0,2,
                   "SpawnDefineName[%s] GetSpawnPositionSize()<=0  == NULL at file[%s], line[%d]",
                   this + 0x5a,".\\NpcSpawnDefine.cpp",0x1b8);
      *param_2 = 0.0;
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      lVar9 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar9 * 4) = *(int *)(&DAT_01b289b0 + lVar9 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar9) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar9 * 4) + -1;
    }
    else {
      iVar8 = 0;
      uVar6 = 0;
      while( true ) {
        if (*(longlong *)(this + 0x150) == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(longlong *)(this + 0x158) - *(longlong *)(this + 0x150) >> 3;
        }
        if (uVar5 <= (ulonglong)(longlong)iVar8) {
          *param_3 = piVar7[3];
          iVar8 = piVar7[2];
          iVar1 = piVar7[1];
          *param_2 = (double)*piVar7;
          param_2[1] = (double)iVar1;
          param_2[2] = (double)iVar8;
          lVar9 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
          *(int *)(&DAT_01b289b0 + lVar9 * 4) = *(int *)(&DAT_01b289b0 + lVar9 * 4) + -1;
          *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar9) =
               (char)*(undefined4 *)(&DAT_01b289b0 + lVar9 * 4) + -1;
          return param_2;
        }
        lVar9 = *(longlong *)(this + 0x150);
        if ((lVar9 == 0) || ((ulonglong)(*(longlong *)(this + 0x158) - lVar9 >> 3) <= uVar6)) {
                    /* WARNING: Subroutine does not return */
          FUN_0058d520();
        }
        piVar7 = *(int **)(lVar9 + uVar6 * 8);
        uVar2 = uVar2 - piVar7[4];
        if ((int)uVar2 < 0) break;
        iVar8 = iVar8 + 1;
        uVar6 = uVar6 + 1;
      }
      *param_3 = piVar7[3];
      iVar8 = piVar7[2];
      iVar1 = piVar7[1];
      *param_2 = (double)*piVar7;
      param_2[1] = (double)iVar1;
      param_2[2] = (double)iVar8;
      lVar9 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar9 * 4) = *(int *)(&DAT_01b289b0 + lVar9 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar9) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar9 * 4) + -1;
    }
  }
  else {
    uVar3 = (**(code **)(*(longlong *)this + 0xb8))(this);
    TerritoryInfo::PickRandomPos(uVar3,param_2);
    lVar9 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar9 * 4) = *(int *)(&DAT_01b289b0 + lVar9 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar9) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar9 * 4) + -1;
  }
  return param_2;
}

