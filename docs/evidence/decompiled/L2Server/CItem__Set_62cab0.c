// void CItem::Set(ObjectFieldType token, WCHAR* value) @ 0x62cab0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CItem::Set(ObjectFieldType token, WCHAR* value) */

void __thiscall CItem::Set(CItem *this,int param_2,WCHAR *param_3)

{
  int iVar1;
  undefined8 uVar2;
  WCHAR *pWVar3;
  longlong lVar4;
  WCHAR *pWVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar8;
  undefined2 local_68 [2];
  undefined1 local_64 [4];
  undefined1 local_60 [4];
  undefined1 local_5c [4];
  undefined2 local_58 [2];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined2 local_4c [2];
  undefined2 local_48 [2];
  undefined2 local_44 [2];
  undefined8 local_40;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  local_40 = 0xfffffffffffffffe;
  if ((DAT_06f8a79c & 1) == 0) {
    DAT_06f8a79c = DAT_06f8a79c | 1;
    _DAT_06f8a798 = FUN_00401500(u_void_CItem__Set_ObjectFieldType_t_00a08480);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CItem__Set_ObjectFieldType_t_00a08480;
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
  if (param_2 - 1U < 0xb6) {
    bVar7 = (ulonglong)
            (&switchD_0062cc1c::switchdataD_0062cf5c)
            [(&switchD_0062cc1c::switchdataD_0062cf7c)[(int)(param_2 - 1U)]] == 0xffffffffffc00000;
    switch(param_2) {
    case 1:
      FUN_006fc400(&DAT_0bc5d810,this,param_3);
      break;
    default:
      goto switchD_0062cc1c_caseD_2;
    case 0x26:
      lVar4 = 5;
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
        *(undefined2 *)(lVar4 + 0x20) = 0;
        *(undefined1 *)(lVar4 + 0x22) = 0;
      }
      else {
        CSkillDB::GetSkillIdLevelByName(&DAT_0e4172c8,param_3,(int *)local_58,(int *)local_60);
        lVar4 = *(longlong *)(this + 0x38);
        *(undefined2 *)(lVar4 + 0x20) = local_58[0];
        *(undefined1 *)(lVar4 + 0x22) = local_60[0];
      }
      break;
    case 0x47:
      lVar4 = 5;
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
        *(undefined2 *)(lVar4 + 0x24) = 0;
        *(undefined1 *)(lVar4 + 0x26) = 0;
      }
      else {
        CSkillDB::GetSkillIdLevelByName(&DAT_0e4172c8,param_3,(int *)local_44,(int *)local_64);
        lVar4 = *(longlong *)(this + 0x38);
        *(undefined2 *)(lVar4 + 0x24) = local_44[0];
        *(undefined1 *)(lVar4 + 0x26) = local_64[0];
      }
      break;
    case 0x48:
      lVar4 = 5;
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
        *(undefined2 *)(lVar4 + 0x28) = 0;
        *(undefined1 *)(lVar4 + 0x2a) = 0;
      }
      else {
        CSkillDB::GetSkillIdLevelByName(&DAT_0e4172c8,param_3,(int *)local_4c,(int *)local_5c);
        lVar4 = *(longlong *)(this + 0x38);
        *(undefined2 *)(lVar4 + 0x28) = local_4c[0];
        *(undefined1 *)(lVar4 + 0x2a) = local_5c[0];
      }
      break;
    case 0x49:
      lVar4 = 5;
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
        CSkillDB::GetSkillIdLevelByName(&DAT_0e4172c8,param_3,(int *)local_68,(int *)local_54);
        lVar4 = *(longlong *)(this + 0x38);
        *(undefined2 *)(lVar4 + 0x2c) = local_68[0];
        *(undefined1 *)(lVar4 + 0x2e) = local_54[0];
      }
      break;
    case 0x4a:
      lVar4 = 5;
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
        *(undefined2 *)(lVar4 + 0x30) = 0;
        *(undefined1 *)(lVar4 + 0x32) = 0;
      }
      else {
        CSkillDB::GetSkillIdLevelByName(&DAT_0e4172c8,param_3,(int *)local_48,(int *)local_50);
        lVar4 = *(longlong *)(this + 0x38);
        *(undefined2 *)(lVar4 + 0x30) = local_48[0];
        *(undefined1 *)(lVar4 + 0x32) = local_50[0];
      }
      break;
    case 0xb6:
      FUN_00915dd0(&DAT_039a8730 + (ulonglong)*(uint *)(this + 0x28) * 0x208,0x104,param_3);
    }
  }
  else {
switchD_0062cc1c_caseD_2:
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__Undefined_ObjectFieldTy_00a08400,u___Item_cpp_00a08220,
                 CONCAT44(uVar8,0x319),param_2,param_3,
                 *(undefined4 *)(*(longlong *)(this + 0x30) + 0x70));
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

