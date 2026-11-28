// void CDB::RequestPrepareCastleWar(User *pTalker, CCastle *pCastle, CPledge *pPledge, int nType, int nNowTime) @ 0x524a20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestPrepareCastleWar(User *pTalker, CCastle *pCastle, CPledge *pPledge, int nType,
   int nNowTime) */

void __thiscall
CDB::RequestPrepareCastleWar
          (CDB *this,User *pTalker,CCastle *pCastle,CPledge *pPledge,int nType,int nNowTime)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  
  if ((DAT_0111107c & 1) == 0) {
    DAT_0111107c = DAT_0111107c | 1;
    _DAT_01111078 = FUN_00401500(u_void_CDB__RequestPrepareCastleWa_009bed60);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestPrepareCastleWa_009bed60;
  (**(code **)(*(longlong *)pTalker + 8))(pTalker,s___db_cpp_009ba210,0xadd,0x15);
  (**(code **)(*(longlong *)pCastle + 8))(pCastle,s___db_cpp_009ba210,0xade,0x15);
  (**(code **)(*(longlong *)pPledge + 8))(pPledge,s___db_cpp_009ba210,0xadf,0x15);
  uVar3 = FUN_0051a660(DAT_00c6ae30,&DAT_009bed58,pCastle,pPledge);
  uVar2 = *(undefined4 *)(*(longlong *)(pPledge + 0x38) + 100);
  if (*(longlong *)(pCastle + 0x18) == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined4 *)(*(longlong *)(pCastle + 0x18) + 0x50);
  }
  lVar5 = *(longlong *)this;
  uVar4 = (**(code **)(*(longlong *)pTalker + 0x780))(pTalker);
  (**(code **)(lVar5 + 0x78))(this,s_cdddddd_00994608,0x4e,uVar4,uVar3,nType,uVar6,uVar2,nNowTime);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return;
}

