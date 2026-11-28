// void CDB::RequestQueryCastleSiegeForDismiss(User *pTalker, CPledge *pPledge, unsigned int nNpcIndex) @ 0x525c70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestQueryCastleSiegeForDismiss(User *pTalker, CPledge *pPledge, unsigned int
   nNpcIndex) */

void __thiscall
CDB::RequestQueryCastleSiegeForDismiss(CDB *this,User *pTalker,CPledge *pPledge,uint nNpcIndex)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  if ((DAT_011110d4 & 1) == 0) {
    DAT_011110d4 = DAT_011110d4 | 1;
    _DAT_011110d0 = FUN_00401500(u_void_CDB__RequestQueryCastleSieg_009bf740);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestQueryCastleSieg_009bf740;
  (**(code **)(*(longlong *)pTalker + 8))(pTalker,s___db_cpp_009ba210,0xbc0,0x15);
  (**(code **)(*(longlong *)pPledge + 8))(pPledge,s___db_cpp_009ba210,0xbc1,0x15);
  uVar2 = *(undefined4 *)(*(longlong *)(pPledge + 0x38) + 100);
  uVar3 = *(undefined4 *)(pPledge + 0x24);
  lVar5 = *(longlong *)this;
  uVar4 = (**(code **)(*(longlong *)pTalker + 0x780))(pTalker);
  (**(code **)(lVar5 + 0x78))(this,s_cdddd_00977f68,0x55,uVar4,uVar3,uVar2,nNpcIndex);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

