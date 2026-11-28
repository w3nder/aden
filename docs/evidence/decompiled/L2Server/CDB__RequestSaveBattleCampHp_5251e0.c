// void CDB::RequestSaveBattleCampHp(CBattleCamp *pBattleCamp) @ 0x5251e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveBattleCampHp(CBattleCamp *pBattleCamp) */

void __thiscall CDB::RequestSaveBattleCampHp(CDB *this,CBattleCamp *pBattleCamp)

{
  double dVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_011110a4 & 1) == 0) {
    DAT_011110a4 = DAT_011110a4 | 1;
    _DAT_011110a0 = FUN_00401500(u_void_CDB__RequestSaveBattleCampH_009bf1b0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar2) * 8) =
       u_void_CDB__RequestSaveBattleCampH_009bf1b0;
  lVar4 = *(longlong *)this;
  dVar1 = *(double *)(*(longlong *)(pBattleCamp + 0x30) + 0x68);
  uVar3 = (**(code **)(*(longlong *)pBattleCamp + 0x2c8))(pBattleCamp);
  (**(code **)(lVar4 + 0x78))(this,&DAT_00979998,0x79,uVar3,(int)dVar1);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

