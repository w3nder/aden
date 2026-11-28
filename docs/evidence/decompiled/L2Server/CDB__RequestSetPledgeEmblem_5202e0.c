// void CDB::RequestSetPledgeEmblem(User *pUser, CPledge *pPledge, const unsigned char *pBitmap, int nBitmapSize) @ 0x5202e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetPledgeEmblem(User *pUser, CPledge *pPledge, const unsigned char *pBitmap, int
   nBitmapSize) */

void __thiscall
CDB::RequestSetPledgeEmblem
          (CDB *this,longlong *param_2,longlong *param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 in_stack_ffffffffffffff90;
  undefined4 uVar7;
  undefined8 uVar8;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff90 >> 0x20);
  uVar8 = 0xfffffffffffffffe;
  if ((DAT_01110f04 & 1) == 0) {
    DAT_01110f04 = DAT_01110f04 | 1;
    _DAT_01110f00 = FUN_00401500(u_void_CDB__RequestSetPledgeEmblem_009bcd60);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetPledgeEmblem_009bcd60;
  (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0x7e3,0x15);
  (**(code **)(*param_3 + 8))(param_3,s___db_cpp_009ba210,0x7e4,0x15);
  if (param_5 < 1) {
    uVar7 = *(undefined4 *)(param_3[7] + 100);
    uVar2 = *(undefined4 *)((longlong)param_3 + 0x24);
    lVar5 = *(longlong *)this;
    uVar4 = (**(code **)(*param_2 + 0x780))(param_2);
    (**(code **)(lVar5 + 0x78))(this,s_chdddd_009bcd48,0xf7,0x1a,uVar4,uVar2,uVar7,0);
  }
  else {
    uVar2 = *(undefined4 *)(param_3[7] + 100);
    uVar4 = *(undefined4 *)((longlong)param_3 + 0x24);
    lVar5 = *(longlong *)this;
    uVar3 = (**(code **)(*param_2 + 0x780))(param_2);
    (**(code **)(lVar5 + 0x78))
              (this,s_chddddb_009bcd50,0xf7,0x1a,uVar3,uVar4,uVar2,CONCAT44(uVar7,param_5),param_5,
               param_4,uVar8);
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

