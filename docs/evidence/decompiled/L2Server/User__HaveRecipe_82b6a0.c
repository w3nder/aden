// bool User::HaveRecipe(int nRecipeId) @ 0x82b6a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::HaveRecipe(int nRecipeId) */

bool __thiscall User::HaveRecipe(User *this,int nRecipeId)

{
  char cVar1;
  int iVar2;
  User *pUVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  User **ppUVar6;
  longlong lVar7;
  ulonglong uVar8;
  User *local_50;
  undefined8 *local_48;
  User *local_40;
  undefined8 *local_38;
  User *local_30;
  User *local_28;
  
  if ((DAT_0e6c79f0 & 1) == 0) {
    DAT_0e6c79f0 = DAT_0e6c79f0 | 1;
    _DAT_0e6c79ec = FUN_00401500(u_bool_User__HaveRecipe_int_nRecip_00a83600);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       u_bool_User__HaveRecipe_int_nRecip_00a83600;
  local_50 = this + 0x2688;
  puVar5 = (undefined8 *)(*(undefined8 **)(this + 0x2690))[1];
  cVar1 = *(char *)((longlong)puVar5 + 0x29);
  local_48 = *(undefined8 **)(this + 0x2690);
  while (cVar1 == '\0') {
    if (*(int *)(puVar5 + 3) < nRecipeId) {
      puVar4 = (undefined8 *)puVar5[2];
      puVar5 = local_48;
    }
    else {
      puVar4 = (undefined8 *)*puVar5;
    }
    local_48 = puVar5;
    puVar5 = puVar4;
    cVar1 = *(char *)((longlong)puVar4 + 0x29);
  }
  if ((local_48 == *(undefined8 **)(this + 0x2690)) || (nRecipeId < *(int *)(local_48 + 3))) {
    local_38 = *(undefined8 **)(this + 0x2690);
    local_40 = local_50;
    ppUVar6 = &local_40;
  }
  else {
    ppUVar6 = &local_50;
  }
  local_30 = *ppUVar6;
  local_28 = ppUVar6[1];
  pUVar3 = *(User **)(this + 0x2690);
  if ((local_30 == (User *)0x0) || (local_30 != local_50)) {
    FUN_00912aa0(0,0,0,0,0);
  }
  if (local_28 == pUVar3) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return local_28 != pUVar3;
}

