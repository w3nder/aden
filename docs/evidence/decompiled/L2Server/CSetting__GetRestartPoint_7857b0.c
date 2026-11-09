// FVector CSetting::GetRestartPoint(RaceType rt, FVector Pos, bool bIsChao, int nPKCount) @ 0x7857b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* FVector CSetting::GetRestartPoint(RaceType rt, FVector Pos, bool bIsChao, int nPKCount) */

undefined8 * __thiscall
CSetting::GetRestartPoint
          (CSetting *this,undefined8 *param_2,undefined4 param_3,undefined8 *param_4,char param_5,
          int param_6)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  
  if ((DAT_0e285f48 & 1) == 0) {
    DAT_0e285f48 = DAT_0e285f48 | 1;
    _DAT_0e285f44 = FUN_00401500(u_FVector_CSetting__GetRestartPoin_00a596a0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_FVector_CSetting__GetRestartPoin_00a596a0;
  local_70 = *param_4;
  local_68 = param_4[1];
  local_60 = param_4[2];
  lVar3 = GetRestartPointGroup(this,param_3,&local_70);
  if (lVar3 == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___S___d__restart_group_is_null_00a59648,s___Setting_cpp_00a59688,
                 0x14a);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    if ((DAT_0e285f48 & 2) == 0) {
      DAT_0e285f48 = DAT_0e285f48 | 2;
      _DAT_0e285f40 = FUN_00401500(u_GetRestartPoint_1_00a59620);
    }
    uVar2 = DAT_0e285f48;
    lVar4 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
    iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
    *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
         u_GetRestartPoint_1_00a59620;
    if (param_5 == '\0') {
      if ((uVar2 & 0x10) == 0) {
        DAT_0e285f48 = uVar2 | 0x10;
        _DAT_0e285f34 = FUN_00401500(u_GetRestartPoint_4_00a595a8);
      }
      lVar4 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
      iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
      *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
           u_GetRestartPoint_4_00a595a8;
      FUN_007843b0(lVar3,param_2);
      lVar3 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
      *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
      *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    }
    else if (((param_6 < 5) || (*(char *)(lVar3 + 0x70) == '\0')) ||
            (*(longlong *)(this + 0x1958) == 0)) {
      if ((uVar2 & 8) == 0) {
        DAT_0e285f48 = uVar2 | 8;
        _DAT_0e285f38 = FUN_00401500(u_GetRestartPoint_3_00a595d0);
      }
      lVar4 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
      iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
      *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
           u_GetRestartPoint_3_00a595d0;
      FUN_007844b0(lVar3,param_2);
      lVar3 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
      *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
      *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    }
    else {
      if ((uVar2 & 4) == 0) {
        DAT_0e285f48 = uVar2 | 4;
        _DAT_0e285f3c = FUN_00401500(u_GetRestartPoint_2_00a595f8);
      }
      lVar3 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
      iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
      *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
           u_GetRestartPoint_2_00a595f8;
      FUN_007844b0(*(undefined8 *)(this + 0x1958),param_2);
      lVar3 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
      *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
      *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    }
  }
  return param_2;
}

