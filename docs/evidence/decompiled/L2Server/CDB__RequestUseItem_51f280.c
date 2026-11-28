// void CDB::RequestUseItem(CItem* pItem, User* pUser) const @ 0x51f280 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestUseItem(CItem* pItem, User* pUser) const */

void __thiscall
CDB::RequestUseItem(CDB *this,longlong *param_2,longlong *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  if ((DAT_01110eb4 & 1) == 0) {
    DAT_01110eb4 = DAT_01110eb4 | 1;
    _DAT_01110eb0 = FUN_00401500(u_void_CDB__RequestUseItem_CItem__p_009bc470);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestUseItem_CItem__p_009bc470;
  uVar2 = *(undefined4 *)(param_2[6] + 0x80);
  lVar7 = *(longlong *)this;
  uVar4 = (**(code **)(*param_3 + 0x780))(param_3);
  lVar3 = param_2[6];
  uVar5 = (**(code **)(*param_3 + 0x2c8))(param_3);
  uVar6 = (**(code **)(*param_2 + 0x2c8))(param_2);
  (**(code **)(lVar7 + 0x78))
            (this,s_cdddddd_00994608,0x14,uVar6,uVar2,param_4,uVar5,*(undefined4 *)(lVar3 + 0x24),
             uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

