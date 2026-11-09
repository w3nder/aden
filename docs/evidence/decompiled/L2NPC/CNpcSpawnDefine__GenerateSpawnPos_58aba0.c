// FVector CNpcSpawnDefine::GenerateSpawnPos(int &Dir) @ 0x58aba0 (L2NPC.exe)

/* FVector CNpcSpawnDefine::GenerateSpawnPos(int &Dir) */

double * __thiscall
CNpcSpawnDefine::GenerateSpawnPos(CNpcSpawnDefine *this,double *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined2 uVar8;
  int *local_40;
  
  if ((DAT_09d515cc & 1) == 0) {
    DAT_09d515cc = DAT_09d515cc | 1;
    DAT_09d515c8 = FUN_0041abd0(L"FVector CNpcSpawnDefine::GenerateSpawnPos(int &Dir)");
    uVar8 = (undefined2)DAT_09d515c8;
  }
  else {
    uVar8 = (undefined2)DAT_09d515c8;
  }
  lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar5 = *(int *)(&DAT_01b289b0 + lVar7 * 4);
  *(int *)(&DAT_01b289b0 + lVar7 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar7 * 1000 + (longlong)iVar5) * 8) =
       L"FVector CNpcSpawnDefine::GenerateSpawnPos(int &Dir)";
  lVar6 = DAT_020fc690;
  lVar4 = lVar7 * 100 + (longlong)iVar5;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar8;
  *(undefined2 *)(*(longlong *)(lVar6 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(lVar7 + 10000 + *(longlong *)(lVar6 + 0x10)) = (char)iVar5;
  iVar5 = 0;
  *param_3 = 0;
  if (this[0x84] == (CNpcSpawnDefine)0x0) {
    uVar1 = rand();
    uVar1 = uVar1 % 0x65;
    iVar2 = GetSpawnPositionSize(this);
    if (iVar2 < 1) {
      uVar3 = GetName(this);
      FUN_004aa950(&DAT_0638c7d0,2,
                   "SpawnDefineName[%S] GetSpawnPositionSize()<=0  == NULL at file[%s], line[%d]",
                   uVar3,".\\NpcSpawnDefine.cpp",0x396);
      *param_2 = 0.0;
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    }
    else {
      if (0 < iVar2) {
        do {
          local_40 = (int *)GetSpawnPosition(this,iVar5);
          uVar1 = uVar1 - local_40[4];
          if ((int)uVar1 < 0) {
            *param_3 = local_40[3];
            iVar5 = local_40[2];
            iVar2 = local_40[1];
            *param_2 = (double)*local_40;
            param_2[1] = (double)iVar2;
            param_2[2] = (double)iVar5;
            lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
            *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
            *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
                 (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
            return param_2;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar2);
      }
      *param_3 = local_40[3];
      iVar5 = local_40[2];
      iVar2 = local_40[1];
      *param_2 = (double)*local_40;
      param_2[1] = (double)iVar2;
      param_2[2] = (double)iVar5;
      lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    }
  }
  else {
    TerritoryInfo::PickRandomPos(*(longlong *)(this + 0xd8) + 0x100,param_2);
    lVar6 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar6 * 4) = *(int *)(&DAT_01b289b0 + lVar6 * 4) + -1;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar6) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar6 * 4) + -1;
  }
  return param_2;
}

