// void CDB::RequestDropItem(CItem* pItem, User* pUser, FVector pos, SlotType slot, int nAmount) const @ 0x51ce70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestDropItem(CItem* pItem, User* pUser, FVector pos, SlotType slot, int nAmount)
   const */

void __thiscall
CDB::RequestDropItem
          (CDB *this,longlong *param_2,longlong *param_3,double *param_4,int param_5,
          undefined4 param_6)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  if ((DAT_01110e0c & 1) == 0) {
    DAT_01110e0c = DAT_01110e0c | 1;
    _DAT_01110e08 = FUN_00401500(u_void_CDB__RequestDropItem_CItem__009bb050);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar4) * 8) =
       u_void_CDB__RequestDropItem_CItem__009bb050;
  dVar1 = param_4[2];
  dVar2 = param_4[1];
  dVar3 = *param_4;
  lVar8 = *(longlong *)this;
  uVar5 = (**(code **)(*param_2 + 0x2c8))(param_2);
  uVar6 = (**(code **)(*param_3 + 0x2c8))(param_3);
  uVar7 = (**(code **)(*param_3 + 0x780))();
  (**(code **)(lVar8 + 0x78))
            (this,s_cddddddddh_009bb038,6,(int)dVar3,(int)dVar2,(int)dVar1,uVar7,uVar6,uVar5,
             (param_5 + 1) % 0x12,param_6,0,uVar10);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

