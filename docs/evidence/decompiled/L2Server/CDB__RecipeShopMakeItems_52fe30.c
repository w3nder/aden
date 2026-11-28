// void CDB::RecipeShopMakeItems(pBuyer, pMaker, int nRecipeId, int nResult, nMakingFee, nMsgCount, nMsgSize, msgBuffer) @ 0x52fe30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RecipeShopMakeItems(pBuyer, pMaker, int nRecipeId, int nResult, nMakingFee, nMsgCount,
   nMsgSize, msgBuffer) */

void __thiscall
CDB::RecipeShopMakeItems
          (CDB *this,longlong *param_2,longlong *param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined8 param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  if ((DAT_011113c4 & 1) == 0) {
    DAT_011113c4 = DAT_011113c4 | 1;
    _DAT_011113c0 = FUN_00401500(u_void_CDB__RecipeShopMakeItems_pB_009c4770);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RecipeShopMakeItems_pB_009c4770;
  (**(code **)(*param_3 + 8))(param_3,s___db_cpp_009ba210,0x1364,0x15);
  (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0x1365,0x15);
  lVar6 = *(longlong *)this;
  uVar2 = (**(code **)(*param_2 + 0x780))(param_2);
  uVar3 = (**(code **)(*param_2 + 0x2c8))(param_2);
  uVar4 = (**(code **)(*param_3 + 0x780))(param_3);
  uVar5 = (**(code **)(*param_3 + 0x2c8))(param_3);
  (**(code **)(lVar6 + 0x78))
            (this,s_cddddddddb_009c4758,0xd9,uVar5,uVar4,uVar3,uVar2,param_4,param_5,param_6,param_7
             ,param_8,param_9);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return;
}

