// void User::AddRecipeBook(int nRecipeId) @ 0x83b500 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::AddRecipeBook(int nRecipeId) */

void __thiscall User::AddRecipeBook(User *this,int nRecipeId)

{
  User *pUVar1;
  char cVar2;
  User *pUVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  User **ppUVar10;
  undefined8 *puVar11;
  longlong lVar12;
  bool bVar13;
  char in_R8B;
  ulonglong uVar14;
  int iVar15;
  undefined8 in_stack_fffffffffffffcf8;
  undefined8 uVar16;
  undefined4 uVar17;
  User *local_290;
  undefined8 *local_288;
  User *local_280;
  undefined8 *local_278;
  User *local_270;
  User *local_268;
  double local_260;
  undefined8 local_258;
  WCHAR local_248 [264];
  
  uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffcf8 >> 0x20);
  local_258 = 0xfffffffffffffffe;
  if ((DAT_0e6c7b10 & 1) == 0) {
    DAT_0e6c7b10 = DAT_0e6c7b10 | 1;
    _DAT_0e6c7b0c = FUN_00401500(u_void_User__AddRecipeBook_int_nRe_00a85420);
  }
  uVar14 = (ulonglong)_tls_index;
  lVar12 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar12 * 4);
  *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar4) * 8) =
       u_void_User__AddRecipeBook_int_nRe_00a85420;
  pUVar1 = this + 0x2688;
  puVar9 = (undefined8 *)(*(undefined8 **)(this + 0x2690))[1];
  cVar2 = *(char *)((longlong)puVar9 + 0x29);
  local_278 = *(undefined8 **)(this + 0x2690);
  while (cVar2 == '\0') {
    if (*(int *)(puVar9 + 3) < nRecipeId) {
      puVar8 = (undefined8 *)puVar9[2];
      puVar9 = local_278;
    }
    else {
      puVar8 = (undefined8 *)*puVar9;
    }
    local_278 = puVar9;
    puVar9 = puVar8;
    cVar2 = *(char *)((longlong)puVar8 + 0x29);
  }
  local_280 = pUVar1;
  if ((local_278 == *(undefined8 **)(this + 0x2690)) || (nRecipeId < *(int *)(local_278 + 3))) {
    local_288 = *(undefined8 **)(this + 0x2690);
    local_290 = pUVar1;
    ppUVar10 = &local_290;
  }
  else {
    ppUVar10 = &local_280;
  }
  local_270 = *ppUVar10;
  local_268 = ppUVar10[1];
  pUVar3 = *(User **)(this + 0x2690);
  if ((local_270 == (User *)0x0) || (local_270 != pUVar1)) {
    uVar6 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  if (local_268 != pUVar3) {
    lVar12 = FUN_00774120(&DAT_0e2858f0,nRecipeId);
    if (lVar12 != 0) {
      CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,100,0x352,CONCAT44(uVar6,1),3,
                    *(undefined4 *)(lVar12 + 0x10));
      iVar4 = (**(code **)(*(longlong *)this + 0x780))(this);
      iVar5 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      CDB::DeleteRecipeBookChapter((CDB *)&DAT_010488e0,iVar5,nRecipeId,iVar4);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  lVar12 = FUN_00774120(&DAT_0e2858f0,nRecipeId);
  if (lVar12 == 0) {
    (**(code **)(*(longlong *)this + 0x2c8))(this);
    wsprintfW(local_248,u___d_____d_can_not_find_recipe___00a853e0);
    FUN_0064dc60(&DAT_06f90a90,2,local_248);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) +
                           0x4c158) * 4) + -1;
    return;
  }
  iVar4 = *(int *)(lVar12 + 0x14);
  local_280 = (User *)CONCAT44(local_280._4_4_,nRecipeId);
  puVar9 = (undefined8 *)(*(undefined8 **)(this + 0x2690))[1];
  bVar13 = true;
  cVar2 = *(char *)((longlong)puVar9 + 0x29);
  puVar8 = *(undefined8 **)(this + 0x2690);
  while (cVar2 == '\0') {
    bVar13 = nRecipeId < *(int *)(puVar9 + 3);
    if (bVar13) {
      puVar11 = (undefined8 *)*puVar9;
    }
    else {
      puVar11 = (undefined8 *)puVar9[2];
    }
    puVar8 = puVar9;
    puVar9 = puVar11;
    cVar2 = *(char *)((longlong)puVar11 + 0x29);
  }
  local_290 = pUVar1;
  local_288 = puVar8;
  local_278 = (undefined8 *)lVar12;
  if (bVar13 != false) {
    if (puVar8 == (undefined8 *)**(undefined8 **)(this + 0x2690)) {
      ppUVar10 = &local_280;
      FUN_008a0970(pUVar1,&local_270,1,puVar8,ppUVar10);
      uVar6 = (undefined4)((ulonglong)ppUVar10 >> 0x20);
      goto LAB_0083b7ff;
    }
    FUN_00691480(&local_290);
  }
  if (*(int *)(local_288 + 3) < nRecipeId) {
    ppUVar10 = &local_280;
    FUN_008a0970(pUVar1,&local_270,bVar13,puVar8,ppUVar10);
    uVar6 = (undefined4)((ulonglong)ppUVar10 >> 0x20);
  }
LAB_0083b7ff:
  if (*(int *)(lVar12 + 0x14) == 0) {
    *(int *)(this + 0x2928) = *(int *)(this + 0x2928) + 1;
  }
  else {
    *(int *)(this + 0x292c) = *(int *)(this + 0x292c) + 1;
  }
  if (in_R8B == '\0') {
    uVar16 = CONCAT44(uVar6,1);
    CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,100,0x353,uVar16,3,
                  *(undefined4 *)(lVar12 + 0x10));
    uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
    (**(code **)(*(longlong *)this + 0xa8))(this,&local_270);
    lVar12 = *(longlong *)(this + 0x588);
    uVar16 = *(undefined8 *)(this + 0x2698);
    iVar5 = (int)(double)local_268;
    iVar15 = (int)(double)local_270;
    uVar6 = (**(code **)(*(longlong *)this + 0x778))(this);
    uVar7 = (**(code **)(*(longlong *)this + 0x2c8))();
    FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009b7790,0x3bd,
                 CONCAT44(uVar17,uVar7),uVar6,iVar15,iVar5,(int)local_260,
                 *(undefined4 *)(lVar12 + 0xbc),*(undefined4 *)(lVar12 + 0xc4),
                 *(undefined4 *)(lVar12 + 0xc0),*(undefined4 *)(lVar12 + 0x444),nRecipeId,uVar16,
                 lVar12 + 200,this + 0x27fc);
    iVar5 = (**(code **)(*(longlong *)this + 0x780))(this);
    iVar15 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    CDB::SaveRecipeBookChapter((CDB *)&DAT_010488e0,iVar15,nRecipeId,iVar5);
    SendRecipeBookList(this,iVar4);
  }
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

