// bool CCreature::BeClosedToPassingPos(const FVector& vPos) @ 0x4e0fc0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::BeClosedToPassingPos(const FVector& vPos) */

longlong __thiscall
CCreature::BeClosedToPassingPos
          (CCreature *this,double *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  CCreature *pCVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_01048478 & 1) == 0) {
    DAT_01048478 = DAT_01048478 | 1;
    _DAT_01048474 =
         FUN_00401500(u_bool_CCreature__BeClosedToPassin_009b3520,param_2,param_3,param_4,
                      0xfffffffffffffffe);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__BeClosedToPassin_009b3520;
  FUN_00627d10(this + 0x13e0,u___Creature_server_cpp_009b19a8,0x2e69);
  lVar3 = 0;
  pCVar2 = this + 0x1418;
  do {
    if ((*(double *)(pCVar2 + -8) - *param_2) * (*(double *)(pCVar2 + -8) - *param_2) +
        (*(double *)pCVar2 - param_2[1]) * (*(double *)pCVar2 - param_2[1]) +
        (*(double *)(pCVar2 + 8) - param_2[2]) * (*(double *)(pCVar2 + 8) - param_2[2]) <
        DAT_009b3518) {
      FUN_00628010(this + 0x13e0,u___Creature_server_cpp_009b19a8,0x2e6f);
      iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1;
      return CONCAT71((int7)(int3)((uint)iVar1 >> 8),1);
    }
    lVar3 = lVar3 + 1;
    pCVar2 = pCVar2 + 0x18;
  } while (lVar3 < 10);
  FUN_00628010(this + 0x13e0,u___Creature_server_cpp_009b19a8,0x2e74);
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1
  ;
  return (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
}

