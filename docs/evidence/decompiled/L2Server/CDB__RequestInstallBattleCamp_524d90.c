// void CDB::RequestInstallBattleCamp(unsigned int nCastleId, unsigned int nPledgeDbId, unsigned int nMaxHp, FVector posBattleCamp) @ 0x524d90 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestInstallBattleCamp(unsigned int nCastleId, unsigned int nPledgeDbId, unsigned int
   nMaxHp, FVector posBattleCamp) */

void __thiscall
CDB::RequestInstallBattleCamp
          (CDB *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,double *param_5)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_0111108c & 1) == 0) {
    DAT_0111108c = DAT_0111108c | 1;
    _DAT_01111088 = FUN_00401500(u_void_CDB__RequestInstallBattleCa_009bef10);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestInstallBattleCa_009bef10;
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cddddddd_0098e590,0x4c,0,param_3,param_2,param_4,(int)*param_5,(int)param_5[1],
             (int)param_5[2],uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

