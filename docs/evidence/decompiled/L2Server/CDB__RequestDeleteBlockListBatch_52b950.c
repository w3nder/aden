// void CDB::RequestDeleteBlockListBatch(User* pUser, std::xvector<int> &blockDbIdList, std::xvector<std::xwstring> &blockNameList) const @ 0x52b950 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestDeleteBlockListBatch(User* pUser, std::xvector<int> &blockDbIdList,
   std::xvector<std::xwstring> &blockNameList) const */

void __thiscall
CDB::RequestDeleteBlockListBatch(CDB *this,longlong *param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  undefined8 in_stack_ffffffffffffdf68;
  undefined4 uVar11;
  undefined1 local_2058 [8216];
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffdf68 >> 0x20);
  if ((DAT_01111284 & 1) == 0) {
    DAT_01111284 = DAT_01111284 | 1;
    _DAT_01111280 = FUN_00401500(u_void_CDB__RequestDeleteBlockList_009c2490);
  }
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar9) * 8) =
       u_void_CDB__RequestDeleteBlockList_009c2490;
  lVar6 = 0;
  iVar9 = 0;
  local_2058[0] = 0;
  FUN_00912310(local_2058 + 1,0,0x1fff);
  iVar10 = 0;
  uVar8 = 0;
  lVar4 = FUN_004014e0(param_3);
  if (lVar4 != 0) {
    lVar4 = 0;
    do {
      if ((*(longlong *)(param_4 + 8) == 0) ||
         ((ulonglong)((*(longlong *)(param_4 + 0x10) - *(longlong *)(param_4 + 8)) / 0x28) <= uVar8)
         ) {
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar7 = *(longlong *)(param_4 + 8);
      if (*(ulonglong *)(lVar4 + 0x20 + lVar7) < 8) {
        lVar7 = lVar4 + 8 + lVar7;
      }
      else {
        lVar7 = *(longlong *)(lVar4 + 8 + lVar7);
      }
      if ((*(longlong *)(param_3 + 8) == 0) ||
         ((ulonglong)(*(longlong *)(param_3 + 0x10) - *(longlong *)(param_3 + 8) >> 2) <= uVar8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      iVar1 = ::Assemble(local_2058 + iVar9,0x2000 - iVar9,&DAT_009ab0a0,
                         *(undefined4 *)(*(longlong *)(param_3 + 8) + uVar8 * 4),lVar7);
      uVar11 = (undefined4)((ulonglong)lVar7 >> 0x20);
      iVar9 = iVar9 + iVar1;
      iVar10 = iVar10 + 1;
      uVar8 = uVar8 + 1;
      lVar4 = lVar4 + 0x28;
      uVar5 = FUN_004014e0(param_3);
    } while ((ulonglong)(longlong)iVar10 < uVar5);
  }
  if (*(longlong *)(param_4 + 8) != 0) {
    lVar6 = (*(longlong *)(param_4 + 0x10) - *(longlong *)(param_4 + 8)) / 0x28;
  }
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*param_2 + 0x780))(param_2);
  uVar3 = (**(code **)(*param_2 + 0x2c8))(param_2);
  (**(code **)(lVar4 + 0x78))
            (this,s_chdddb_009c2488,0xf7,0x15,CONCAT44(uVar11,uVar3),uVar2,lVar6,iVar9,local_2058);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return;
}

