// void CDB::RequestSetPledgeCrest(WCHAR *pPledgeName, const unsigned char *pBitmap, int nBitmapSize) @ 0x5200a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetPledgeCrest(WCHAR *pPledgeName, const unsigned char *pBitmap, int
   nBitmapSize) */

void __thiscall
CDB::RequestSetPledgeCrest
          (CDB *this,longlong *param_2,longlong *param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar7;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  if ((DAT_01110efc & 1) == 0) {
    DAT_01110efc = DAT_01110efc | 1;
    _DAT_01110ef8 = FUN_00401500(u_void_CDB__RequestSetPledgeCrest__009bcc50);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetPledgeCrest__009bcc50;
  (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0x7cb,0x15);
  (**(code **)(*param_3 + 8))(param_3,s___db_cpp_009ba210,0x7cc,0x15);
  if (param_5 < 1) {
    uVar7 = *(undefined4 *)(param_3[7] + 100);
    uVar2 = *(undefined4 *)((longlong)param_3 + 0x24);
    lVar5 = *(longlong *)this;
    uVar4 = (**(code **)(*param_2 + 0x780))(param_2);
    (**(code **)(lVar5 + 0x78))(this,s_cdddd_00977f68,0x22,uVar4,uVar2,uVar7,0);
  }
  else {
    uVar2 = *(undefined4 *)(param_3[7] + 100);
    uVar4 = *(undefined4 *)((longlong)param_3 + 0x24);
    lVar5 = *(longlong *)this;
    uVar3 = (**(code **)(*param_2 + 0x780))(param_2);
    (**(code **)(lVar5 + 0x78))
              (this,s_cddddb_009a4a74,0x22,uVar3,uVar4,uVar2,CONCAT44(uVar7,param_5),param_5,param_4
              );
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

