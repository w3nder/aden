// void User::DeleteBlockList(const int nDBID) @ 0x83b280 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::DeleteBlockList(const int nDBID) */

void __thiscall User::DeleteBlockList(User *this,int param_2)

{
  User *pUVar1;
  char cVar2;
  int iVar3;
  User *pUVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  User **ppUVar9;
  ulonglong uVar10;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar11;
  User *local_70;
  undefined8 *local_68;
  User *local_60;
  undefined8 *local_58;
  User *local_48;
  User *local_40;
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  if ((DAT_0e6c7b08 & 1) == 0) {
    DAT_0e6c7b08 = DAT_0e6c7b08 | 1;
    _DAT_0e6c7b04 = FUN_00401500(u_void_User__DeleteBlockList_const_00a85350);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar3) * 8) =
       u_void_User__DeleteBlockList_const_00a85350;
  FUN_007819c0(this + 0x27b8,0,0);
  pUVar1 = this + 0x27a0;
  puVar7 = (undefined8 *)(*(undefined8 **)(this + 0x27a8))[1];
  cVar2 = *(char *)((longlong)puVar7 + 0x49);
  local_68 = *(undefined8 **)(this + 0x27a8);
  while (cVar2 == '\0') {
    if (*(int *)(puVar7 + 3) < param_2) {
      puVar6 = (undefined8 *)puVar7[2];
      puVar7 = local_68;
    }
    else {
      puVar6 = (undefined8 *)*puVar7;
    }
    local_68 = puVar7;
    puVar7 = puVar6;
    cVar2 = *(char *)((longlong)puVar6 + 0x49);
  }
  local_70 = pUVar1;
  if ((local_68 == *(undefined8 **)(this + 0x27a8)) || (param_2 < *(int *)(local_68 + 3))) {
    local_58 = *(undefined8 **)(this + 0x27a8);
    local_60 = pUVar1;
    ppUVar9 = &local_60;
  }
  else {
    ppUVar9 = &local_70;
  }
  local_48 = *ppUVar9;
  local_40 = ppUVar9[1];
  pUVar4 = *(User **)(this + 0x27a8);
  if ((local_48 == (User *)0x0) || (local_48 != pUVar1)) {
    uVar11 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  if (local_40 == pUVar4) {
    uVar5 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    FUN_0064dc60(&DAT_06f90a90,2,u_cannot_delete_block_list__user___00a852f0,uVar5,
                 CONCAT44(uVar11,param_2));
  }
  else {
    local_48 = *ppUVar9;
    local_40 = ppUVar9[1];
    FUN_007dca50(pUVar1,&local_60,&local_48);
  }
  FUN_00781de0(this + 0x27b8);
  (**(code **)(*(longlong *)this + 0x750))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
               4) + -1;
  return;
}

