// void CItem::Set(ObjectFieldType token, WCHAR* value, int prob) @ 0x62c780 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CItem::Set(ObjectFieldType token, WCHAR* value, int prob) */

void __thiscall CItem::Set(CItem *this,int param_2,WCHAR *param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;
  WCHAR *pWVar3;
  longlong lVar4;
  WCHAR *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar8;
  undefined1 local_48 [4];
  undefined2 local_44 [2];
  undefined8 local_40;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  local_40 = 0xfffffffffffffffe;
  if ((DAT_06f8a794 & 1) == 0) {
    DAT_06f8a794 = DAT_06f8a794 | 1;
    _DAT_06f8a790 = FUN_00401500(u_void_CItem__Set_ObjectFieldType_t_00a08350);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CItem__Set_ObjectFieldType_t_00a08350;
  uVar2 = *(undefined8 *)(this + 0x40);
  lVar4 = lVar4 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar4)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + lVar4) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 8 + lVar4) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x10 + lVar4) =
       u_Item_WriteLock_00980a80;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x18 + lVar4) =
       uVar2;
  LOCK();
  *(int *)(&DAT_01160390 + lVar4) = *(int *)(&DAT_01160390 + lVar4) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x40),0,0);
  if (param_2 == 0x49) {
    lVar4 = 5;
    bVar7 = true;
    pWVar3 = param_3;
    pWVar5 = &DAT_0099a4e8;
    do {
      if (lVar4 == 0) break;
      lVar4 = lVar4 + -1;
      bVar7 = *pWVar3 == *pWVar5;
      pWVar3 = pWVar3 + 1;
      pWVar5 = pWVar5 + 1;
    } while (bVar7);
    if (bVar7) {
      lVar4 = *(longlong *)(this + 0x38);
      *(undefined2 *)(lVar4 + 0x2c) = 0;
      *(undefined1 *)(lVar4 + 0x2e) = 0;
    }
    else {
      CSkillDB::GetSkillIdLevelByName(&DAT_0e4172c8,param_3,(int *)local_44,(int *)local_48);
      lVar4 = *(longlong *)(this + 0x38);
      *(undefined2 *)(lVar4 + 0x2c) = local_44[0];
      *(undefined1 *)(lVar4 + 0x2e) = local_48[0];
      *(undefined4 *)(*(longlong *)(this + 0x38) + 0x34) = param_4;
    }
  }
  else {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Undefined_ObjectFieldTy_00a082e0,u___Item_cpp_00a08220,
                 CONCAT44(uVar8,0x2ca),param_2,param_3);
  }
  FUN_00628010(*(undefined8 *)(this + 0x40),0,0);
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar4) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Item_WriteUnlock_00984928,*(undefined8 *)(this + 0x40));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar4) = *(int *)(&DAT_01160390 + lVar4) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + lVar4) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 8 + lVar4) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x10 + lVar4) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar4) * 0x20 + 0x18 + lVar4) =
       0;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

