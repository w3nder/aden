// void CDB::RequestQueryCastleSiegeForRegister(User *pTalker, CCastle *pCastle, int nSiegeType) @ 0x525870 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestQueryCastleSiegeForRegister(User *pTalker, CCastle *pCastle, int nSiegeType) */

void __thiscall
CDB::RequestQueryCastleSiegeForRegister(CDB *this,User *pTalker,CCastle *pCastle,int nSiegeType)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  if ((DAT_011110c4 & 1) == 0) {
    DAT_011110c4 = DAT_011110c4 | 1;
    _DAT_011110c0 = FUN_00401500(u_void_CDB__RequestQueryCastleSieg_009bf580);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestQueryCastleSieg_009bf580;
  (**(code **)(*(longlong *)pTalker + 8))(pTalker,s___db_cpp_009ba210,0xb7a,0x15);
  (**(code **)(*(longlong *)pCastle + 8))(pCastle,s___db_cpp_009ba210,0xb7b,0x15);
  uVar2 = *(undefined4 *)(*(longlong *)(pCastle + 0x18) + 0x50);
  uVar4 = FUN_0051a660(DAT_00c6ae30,&DAT_009bbb88,pCastle);
  lVar6 = *(longlong *)this;
  lVar3 = *(longlong *)(pTalker + 0x588);
  uVar5 = (**(code **)(*(longlong *)pTalker + 0x780))(pTalker);
  (**(code **)(lVar6 + 0x78))
            (this,s_cdddddd_00994608,0x52,uVar5,uVar4,uVar2,*(undefined4 *)(lVar3 + 0x324),
             *(undefined4 *)(lVar3 + 0x318),nSiegeType);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return;
}

