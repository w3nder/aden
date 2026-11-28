// void CDB::EquipHenna(int nCharDBID, int nSociality, int nVoteCharDBID) @ 0x5310f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::EquipHenna(int nCharDBID, int nSociality, int nVoteCharDBID) */

void __thiscall CDB::EquipHenna(CDB *this,int nCharDBID,int nSociality,int nVoteCharDBID)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 in_register_00000014;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 in_stack_00000028;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000038;
  undefined8 uVar7;
  
  plVar4 = (longlong *)CONCAT44(in_register_00000014,nCharDBID);
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_0111141c & 1) == 0) {
    DAT_0111141c = DAT_0111141c | 1;
    _DAT_01111418 = FUN_00401500(u_void_CDB__EquipHenna_int_nCharDB_009c52a0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__EquipHenna_int_nCharDB_009c52a0;
  (**(code **)(*plVar4 + 8))(plVar4,s___db_cpp_009ba210,0x13ed,0x15);
  lVar5 = *(longlong *)this;
  uVar2 = (**(code **)(*plVar4 + 0x780))(plVar4);
  uVar3 = (**(code **)(*plVar4 + 0x2c8))(plVar4);
  (**(code **)(lVar5 + 0x78))
            (this,s_cddddddd_0098e590,0xde,uVar3,uVar2,in_stack_00000030,nSociality,nVoteCharDBID,
             in_stack_00000028,in_stack_00000038,uVar7);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

