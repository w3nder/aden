// void CDB::RequestSetAllianceCrest(User *pUser, CAlliance *pAlliance, const unsigned char *pBitmap, int nBitmapSize) @ 0x520530 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSetAllianceCrest(User *pUser, CAlliance *pAlliance, const unsigned char
   *pBitmap, int nBitmapSize) */

void __thiscall
CDB::RequestSetAllianceCrest
          (CDB *this,longlong *param_2,longlong param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 in_stack_ffffffffffffff90;
  undefined4 uVar6;
  undefined8 uVar7;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffff90 >> 0x20);
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_01110f0c & 1) == 0) {
    DAT_01110f0c = DAT_01110f0c | 1;
    _DAT_01110f08 = FUN_00401500(u_void_CDB__RequestSetAllianceCres_009bce70);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSetAllianceCres_009bce70;
  (**(code **)(*param_2 + 8))(param_2,s___db_cpp_009ba210,0x7f9,0x15);
  if (param_5 < 1) {
    uVar6 = *(undefined4 *)(*(longlong *)(param_3 + 0x38) + 100);
    lVar4 = *(longlong *)this;
    uVar3 = (**(code **)(*param_2 + 0x780))(param_2);
    (**(code **)(lVar4 + 0x78))(this,&DAT_00985390,0x95,uVar3,uVar6,0);
  }
  else {
    uVar3 = *(undefined4 *)(*(longlong *)(param_3 + 0x38) + 100);
    lVar4 = *(longlong *)this;
    uVar2 = (**(code **)(*param_2 + 0x780))(param_2);
    (**(code **)(lVar4 + 0x78))
              (this,s_cdddb_009bce68,0x95,uVar2,uVar3,CONCAT44(uVar6,param_5),param_5,param_4,uVar7)
    ;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

