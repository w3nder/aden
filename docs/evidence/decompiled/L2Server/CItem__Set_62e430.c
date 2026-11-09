// void CItem::Set(ObjectFieldType field_name, std::xvector<int> *pIntVector) @ 0x62e430 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CItem::Set(ObjectFieldType field_name, std::xvector<int> *pIntVector) */

void __thiscall CItem::Set(CItem *this,undefined4 param_2,longlong param_3)

{
  undefined8 uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  uint *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 in_stack_ffffffffffffffb8;
  undefined4 uVar11;
  undefined8 uVar12;
  
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
  uVar12 = 0xfffffffffffffffe;
  if ((DAT_06f8a7f8 & 1) == 0) {
    DAT_06f8a7f8 = DAT_06f8a7f8 | 1;
    _DAT_06f8a7f4 = FUN_00401500(u_void_CItem__Set_ObjectFieldType_f_00a089e0);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar6) * 8) =
       u_void_CItem__Set_ObjectFieldType_f_00a089e0;
  uVar1 = *(undefined8 *)(this + 0x40);
  lVar9 = lVar9 * 0x4e208;
  if (9999 < *(int *)(&DAT_01160390 + lVar9)) {
    FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
  }
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + lVar9) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 8 + lVar9) = 0;
  *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x10 + lVar9) =
       u_Item_WriteLock_00980a80;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x18 + lVar9) =
       uVar1;
  LOCK();
  *(int *)(&DAT_01160390 + lVar9) = *(int *)(&DAT_01160390 + lVar9) + 1;
  UNLOCK();
  FUN_00627d10(*(undefined8 *)(this + 0x40),0,0);
  switch(param_2) {
  case 6:
    puVar7 = *(uint **)(param_3 + 8);
    if (*(uint **)(param_3 + 0x10) < puVar7) {
      FUN_00912aa0(0,0,0,0,0);
    }
    while( true ) {
      puVar2 = *(uint **)(param_3 + 0x10);
      if (puVar2 < *(uint **)(param_3 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (puVar7 == puVar2) break;
      if (*(uint **)(param_3 + 0x10) <= puVar7) {
        FUN_00912aa0(0,0,0,0,0);
      }
      *(uint *)(*(longlong *)(this + 0x30) + 0x78) =
           *(uint *)(*(longlong *)(this + 0x30) + 0x78) | *puVar7;
      if (*(uint **)(param_3 + 0x10) <= puVar7) {
        FUN_00912aa0(0,0,0,0,0);
      }
      puVar7 = puVar7 + 1;
    }
    break;
  case 0xe:
    lVar9 = *(longlong *)(param_3 + 8);
    if ((lVar9 == 0) || (*(longlong *)(param_3 + 0x10) - lVar9 >> 2 != 2)) {
      if (lVar9 == 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = *(longlong *)(param_3 + 0x10) - lVar9 >> 2;
      }
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__reduced_soulshot_loadin_00a08910,s___Item_cpp_00a06d70
                   ,CONCAT44(uVar11,0x278),lVar9,uVar12);
    }
    else {
      puVar3 = (undefined4 *)FUN_00423f10(param_3,0);
      *(undefined4 *)(*(longlong *)(this + 0x38) + 0x4c) = *puVar3;
      puVar3 = (undefined4 *)FUN_00423f10(param_3,1);
      *(undefined4 *)(*(longlong *)(this + 0x38) + 0x50) = *puVar3;
    }
    break;
  case 0xf:
    lVar9 = *(longlong *)(param_3 + 8);
    if ((lVar9 == 0) || (*(longlong *)(param_3 + 0x10) - lVar9 >> 2 != 2)) {
      if (lVar9 == 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = *(longlong *)(param_3 + 0x10) - lVar9 >> 2;
      }
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__reduced_spiritshot_load_00a088c0,s___Item_cpp_00a06d70
                   ,CONCAT44(uVar11,0x283),lVar9,uVar12);
    }
    else {
      puVar3 = (undefined4 *)FUN_00423f10(param_3,0);
      *(undefined4 *)(*(longlong *)(this + 0x38) + 0x54) = *puVar3;
      puVar3 = (undefined4 *)FUN_00423f10(param_3,1);
      *(undefined4 *)(*(longlong *)(this + 0x38) + 0x58) = *puVar3;
    }
    break;
  case 0x39:
    lVar9 = *(longlong *)(param_3 + 8);
    if ((lVar9 == 0) || (*(longlong *)(param_3 + 0x10) - lVar9 >> 2 != 4)) {
      if (lVar9 == 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = *(longlong *)(param_3 + 0x10) - lVar9 >> 2;
      }
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__damage_range_loading_fa_00a08998,s___Item_cpp_00a06d70
                   ,CONCAT44(uVar11,0x262),lVar9,uVar12);
    }
    else {
      puVar3 = (undefined4 *)FUN_00423f10(param_3,0);
      *(undefined4 *)(*(longlong *)(this + 0x38) + 0x94) = *puVar3;
      puVar3 = (undefined4 *)FUN_00423f10(param_3,1);
      *(undefined4 *)(*(longlong *)(this + 0x38) + 0x98) = *puVar3;
      puVar3 = (undefined4 *)FUN_00423f10(param_3,2);
      *(undefined4 *)(*(longlong *)(this + 0x38) + 0x9c) = *puVar3;
      puVar3 = (undefined4 *)FUN_00423f10(param_3,3);
      *(undefined4 *)(*(longlong *)(this + 0x38) + 0xa0) = *puVar3;
    }
    break;
  case 0x3d:
    lVar9 = *(longlong *)(param_3 + 8);
    if ((lVar9 == 0) || (*(longlong *)(param_3 + 0x10) - lVar9 >> 2 != 2)) {
      if (lVar9 == 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = *(longlong *)(param_3 + 0x10) - lVar9 >> 2;
      }
      FUN_0064db10(&DAT_06f90a90,2,s___s___d__reduced_mp_consume_load_00a08950,s___Item_cpp_00a06d70
                   ,CONCAT44(uVar11,0x26d),lVar9,uVar12);
    }
    else {
      puVar3 = (undefined4 *)FUN_00423f10(param_3,0);
      *(undefined4 *)(*(longlong *)(this + 0x38) + 0xb0) = *puVar3;
      puVar3 = (undefined4 *)FUN_00423f10(param_3,1);
      *(undefined4 *)(*(longlong *)(this + 0x38) + 0xb4) = *puVar3;
    }
    break;
  case 0x4b:
    if ((*(longlong *)(param_3 + 8) == 0) ||
       ((ulonglong)(*(longlong *)(param_3 + 0x10) - *(longlong *)(param_3 + 8) >> 2) < 5)) {
      iVar6 = 0;
      uVar8 = 0;
      while( true ) {
        uVar4 = FUN_004014e0(param_3);
        uVar5 = 4;
        if (uVar4 < 4) {
          uVar5 = uVar4;
        }
        if (uVar5 <= (ulonglong)(longlong)iVar6) break;
        if ((*(longlong *)(param_3 + 8) == 0) ||
           ((ulonglong)(*(longlong *)(param_3 + 0x10) - *(longlong *)(param_3 + 8) >> 2) <= uVar8))
        {
          FUN_00912aa0(0,0,0,0,0);
        }
        *(undefined4 *)(*(longlong *)(this + 0x38) + 0xf0 + uVar8 * 4) =
             *(undefined4 *)(*(longlong *)(param_3 + 8) + uVar8 * 4);
        iVar6 = iVar6 + 1;
        uVar8 = uVar8 + 1;
      }
    }
    else {
      FUN_0064dc60(&DAT_06f90a90,2,u___s___d__equip_pet_list_size_is_o_00a08870,
                   u___Item_cpp_00a08220,CONCAT44(uVar11,0x28a));
    }
    break;
  case 0xea:
    iVar6 = 0;
    uVar8 = 0;
    lVar9 = FUN_004014e0(param_3);
    if (lVar9 != 0) {
      do {
        if ((*(longlong *)(param_3 + 8) == 0) ||
           ((ulonglong)(*(longlong *)(param_3 + 0x10) - *(longlong *)(param_3 + 8) >> 2) <= uVar8))
        {
          FUN_00912aa0(0,0,0,0,0);
        }
        *(ushort *)(*(longlong *)(this + 0x38) + 0x116) =
             *(ushort *)(*(longlong *)(this + 0x38) + 0x116) |
             1 << ((byte)*(undefined4 *)(*(longlong *)(param_3 + 8) + uVar8 * 4) & 0x1f);
        iVar6 = iVar6 + 1;
        uVar8 = uVar8 + 1;
        uVar5 = FUN_004014e0(param_3);
      } while ((ulonglong)(longlong)iVar6 < uVar5);
    }
    break;
  case 0xec:
    iVar6 = 0;
    uVar8 = 0;
    lVar9 = FUN_004014e0(param_3);
    if (lVar9 != 0) {
      do {
        if ((*(longlong *)(param_3 + 8) == 0) ||
           ((ulonglong)(*(longlong *)(param_3 + 0x10) - *(longlong *)(param_3 + 8) >> 2) <= uVar8))
        {
          FUN_00912aa0(0,0,0,0,0);
        }
        lVar9 = *(longlong *)(param_3 + 8);
        if (*(int *)(lVar9 + uVar8 * 4) < 0x1f) {
          if ((lVar9 == 0) || ((ulonglong)(*(longlong *)(param_3 + 0x10) - lVar9 >> 2) <= uVar8)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          *(uint *)(*(longlong *)(this + 0x38) + 0x11c) =
               *(uint *)(*(longlong *)(this + 0x38) + 0x11c) |
               1 << ((byte)*(undefined4 *)(*(longlong *)(param_3 + 8) + uVar8 * 4) & 0x1f);
        }
        else {
          if ((lVar9 == 0) || ((ulonglong)(*(longlong *)(param_3 + 0x10) - lVar9 >> 2) <= uVar8)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar9 = *(longlong *)(param_3 + 8);
          if (*(int *)(lVar9 + uVar8 * 4) < 0x3a) {
            if ((lVar9 == 0) || ((ulonglong)(*(longlong *)(param_3 + 0x10) - lVar9 >> 2) <= uVar8))
            {
              FUN_00912aa0(0,0,0,0,0);
            }
            *(uint *)(*(longlong *)(this + 0x38) + 0x120) =
                 *(uint *)(*(longlong *)(this + 0x38) + 0x120) |
                 1 << ((char)*(undefined4 *)(*(longlong *)(param_3 + 8) + uVar8 * 4) - 0x1fU & 0x1f)
            ;
          }
          else {
            if ((lVar9 == 0) || ((ulonglong)(*(longlong *)(param_3 + 0x10) - lVar9 >> 2) <= uVar8))
            {
              FUN_00912aa0(0,0,0,0,0);
            }
            *(uint *)(*(longlong *)(this + 0x38) + 0x124) =
                 *(uint *)(*(longlong *)(this + 0x38) + 0x124) |
                 1 << ((char)*(undefined4 *)(*(longlong *)(param_3 + 8) + uVar8 * 4) + 0xa8U & 0x1f)
            ;
          }
        }
        iVar6 = iVar6 + 1;
        uVar8 = uVar8 + 1;
        uVar5 = FUN_004014e0(param_3);
      } while ((ulonglong)(longlong)iVar6 < uVar5);
    }
    break;
  case 0xef:
    iVar6 = 0;
    uVar8 = 0;
    lVar9 = FUN_004014e0(param_3);
    if (lVar9 != 0) {
      do {
        if ((*(longlong *)(param_3 + 8) == 0) ||
           ((ulonglong)(*(longlong *)(param_3 + 0x10) - *(longlong *)(param_3 + 8) >> 2) <= uVar8))
        {
          FUN_00912aa0(0,0,0,0,0);
        }
        *(uint *)(*(longlong *)(this + 0x38) + 300) =
             *(uint *)(*(longlong *)(this + 0x38) + 300) |
             1 << ((byte)*(undefined4 *)(*(longlong *)(param_3 + 8) + uVar8 * 4) & 0x1f);
        iVar6 = iVar6 + 1;
        uVar8 = uVar8 + 1;
        uVar5 = FUN_004014e0(param_3);
      } while ((ulonglong)(longlong)iVar6 < uVar5);
    }
  }
  FUN_00628010(*(undefined8 *)(this + 0x40),0,0);
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
          0x4e208;
  if (*(int *)(&DAT_01160390 + lVar9) == 0) {
    FUN_0064dc60(&DAT_06f90a90,2,u___s___d__NO_WAY____trying_to_unl_00980aa0,
                 u_Item_WriteUnlock_00984928,*(undefined8 *)(this + 0x40));
  }
  LOCK();
  *(int *)(&DAT_01160390 + lVar9) = *(int *)(&DAT_01160390 + lVar9) + -1;
  UNLOCK();
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + lVar9) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 8 + lVar9) = 0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x10 + lVar9) =
       0;
  *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x18 + lVar9) =
       0;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
               4) + -1;
  return;
}

