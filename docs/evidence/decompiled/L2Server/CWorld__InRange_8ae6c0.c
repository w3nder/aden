// bool CWorld::InRange(FVector org, FVector dst, int range) @ 0x8ae6c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CWorld::InRange(FVector org, FVector dst, int range) */

longlong __thiscall
CWorld::InRange(undefined8 param_1,double *param_2,double *param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int3 iVar3;
  longlong lVar4;
  
  if ((DAT_0e8aa83c & 1) == 0) {
    DAT_0e8aa83c = DAT_0e8aa83c | 1;
    _DAT_0e8aa838 =
         FUN_00401500(u_bool_CWorld__InRange_FVector_org_00a9c520,param_2,param_3,param_4,
                      0xfffffffffffffffe);
  }
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  lVar4 = (longlong)iVar1;
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_bool_CWorld__InRange_FVector_org_00a9c520;
  iVar3 = (int3)((uint)iVar1 >> 8);
  if ((double)((int)param_4 * (int)param_4) <=
      (*param_2 - *param_3) * (*param_2 - *param_3) +
      (param_2[1] - param_3[1]) * (param_2[1] - param_3[1])) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    lVar4 = (ulonglong)(uint7)(int7)iVar3 << 8;
  }
  else {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    lVar4 = CONCAT71((int7)iVar3,1);
  }
  return lVar4;
}

