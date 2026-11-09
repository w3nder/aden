// void User::SendRecipeInfo(int nRecipeId, int nResult) @ 0x82b0b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendRecipeInfo(int nRecipeId, int nResult) */

void __thiscall User::SendRecipeInfo(User *this,int nRecipeId,int nResult)

{
  char cVar1;
  int iVar2;
  User *pUVar3;
  User *pUVar4;
  User *pUVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  User **ppUVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar12;
  undefined8 uVar13;
  User *local_50;
  undefined8 *local_48;
  User *local_40;
  undefined8 *local_38;
  User *local_30;
  User *local_28;
  
  uVar12 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
  uVar13 = 0xfffffffffffffffe;
  if ((DAT_0e6c79e0 & 1) == 0) {
    DAT_0e6c79e0 = DAT_0e6c79e0 | 1;
    _DAT_0e6c79dc = FUN_00401500(u_void_User__SendRecipeInfo_int_nR_00a834d0);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar10 * 4);
  *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__SendRecipeInfo_int_nR_00a834d0;
  if (*(int *)(*(longlong *)(this + 0xcd8) + 0x598) == 5) {
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x464);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    local_50 = this + 0x2688;
    puVar8 = (undefined8 *)(*(undefined8 **)(this + 0x2690))[1];
    cVar1 = *(char *)((longlong)puVar8 + 0x29);
    local_48 = *(undefined8 **)(this + 0x2690);
    while (cVar1 == '\0') {
      if (*(int *)(puVar8 + 3) < nRecipeId) {
        puVar7 = (undefined8 *)puVar8[2];
        puVar8 = local_48;
      }
      else {
        puVar7 = (undefined8 *)*puVar8;
      }
      local_48 = puVar8;
      puVar8 = puVar7;
      cVar1 = *(char *)((longlong)puVar7 + 0x29);
    }
    if ((local_48 == *(undefined8 **)(this + 0x2690)) || (nRecipeId < *(int *)(local_48 + 3))) {
      local_38 = *(undefined8 **)(this + 0x2690);
      local_40 = local_50;
      ppUVar9 = &local_40;
    }
    else {
      ppUVar9 = &local_50;
    }
    pUVar3 = *ppUVar9;
    local_30 = pUVar3;
    local_28 = ppUVar9[1];
    pUVar4 = *(User **)(this + 0x2690);
    if ((pUVar3 == (User *)0x0) || (pUVar3 != local_50)) {
      uVar12 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    pUVar5 = local_28;
    if (local_28 == pUVar4) {
      uVar6 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      FUN_0064dc60(&DAT_06f90a90,2,u___S___d__User__d__try_to_view_un_00a83460,s___User_cpp_00a7b420
                   ,CONCAT44(uVar12,0x390c),uVar6,nRecipeId);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    else {
      if (pUVar3 == (User *)0x0) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (pUVar5 == *(User **)(pUVar3 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      lVar10 = *(longlong *)(pUVar5 + 0x20);
      if (lVar10 != 0) {
        CSocket::Send(*(CSocket **)(this + 0x2670),s_cddddd_0099436c,0xd7,nRecipeId,
                      *(undefined4 *)(lVar10 + 0x14),
                      (int)*(double *)(*(longlong *)(this + 0x588) + 400),
                      (int)*(double *)(*(longlong *)(this + 0x588) + 0x4c8),nResult,uVar13);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8)
                                   + 0x4c158) * 4) + -1;
    }
  }
  return;
}

