// void User::DeleteRecipeBook(int nRecipeId) @ 0x83fdd0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::DeleteRecipeBook(int nRecipeId) */

void __thiscall User::DeleteRecipeBook(User *this,int nRecipeId)

{
  User *pUVar1;
  char cVar2;
  int iVar3;
  User *pUVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  User **ppUVar11;
  longlong lVar12;
  int local_res10 [2];
  undefined8 in_stack_ffffffffffffff08;
  undefined8 uVar13;
  undefined4 uVar14;
  User *local_78;
  undefined8 *local_70;
  User *local_68;
  undefined8 *local_60;
  User *local_58;
  User *local_50;
  double local_48;
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  local_res10[0] = nRecipeId;
  if ((DAT_0e6c7b30 & 1) == 0) {
    DAT_0e6c7b30 = DAT_0e6c7b30 | 1;
    _DAT_0e6c7b2c = FUN_00401500(u_void_User__DeleteRecipeBook_int_n_00a85d40);
  }
  lVar12 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar12 * 4);
  *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar3) * 8) =
       u_void_User__DeleteRecipeBook_int_n_00a85d40;
  iVar3 = 0;
  pUVar1 = this + 0x2688;
  puVar10 = (undefined8 *)(*(undefined8 **)(this + 0x2690))[1];
  cVar2 = *(char *)((longlong)puVar10 + 0x29);
  local_70 = *(undefined8 **)(this + 0x2690);
  while (cVar2 == '\0') {
    if (*(int *)(puVar10 + 3) < nRecipeId) {
      puVar9 = (undefined8 *)puVar10[2];
      puVar10 = local_70;
    }
    else {
      puVar9 = (undefined8 *)*puVar10;
    }
    local_70 = puVar10;
    puVar10 = puVar9;
    cVar2 = *(char *)((longlong)puVar9 + 0x29);
  }
  local_78 = pUVar1;
  if ((local_70 == *(undefined8 **)(this + 0x2690)) || (nRecipeId < *(int *)(local_70 + 3))) {
    local_60 = *(undefined8 **)(this + 0x2690);
    local_68 = pUVar1;
    ppUVar11 = &local_68;
  }
  else {
    ppUVar11 = &local_78;
  }
  local_58 = *ppUVar11;
  local_50 = ppUVar11[1];
  pUVar4 = *(User **)(this + 0x2690);
  if ((local_58 == (User *)0x0) || (local_58 != pUVar1)) {
    uVar7 = 0;
    FUN_00912aa0(0,0,0,0,0);
  }
  if (local_50 == pUVar4) {
    lVar12 = FUN_00774120(&DAT_0e2858f0,nRecipeId);
    if (lVar12 != 0) {
      SendSystemMessage_d((uint)*(undefined8 *)(this + 0x2670),0x351);
      iVar5 = (**(code **)(*(longlong *)this + 0x780))(this);
      iVar6 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      CDB::DeleteRecipeBookChapter((CDB *)&DAT_010488e0,iVar6,nRecipeId,iVar5);
    }
  }
  else {
    lVar12 = FUN_00774120(&DAT_0e2858f0,nRecipeId);
    if (lVar12 != 0) {
      iVar3 = *(int *)(lVar12 + 0x14);
      FUN_00774cc0(pUVar1,local_res10);
      if (*(int *)(lVar12 + 0x14) == 0) {
        *(int *)(this + 0x2928) = *(int *)(this + 0x2928) + -1;
      }
      else {
        *(int *)(this + 0x292c) = *(int *)(this + 0x292c) + -1;
      }
      uVar13 = CONCAT44(uVar7,1);
      CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,100,0x350,uVar13,3,
                    *(undefined4 *)(lVar12 + 0x10));
      uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
      iVar5 = (**(code **)(*(longlong *)this + 0x780))(this);
      iVar6 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      CDB::DeleteRecipeBookChapter((CDB *)&DAT_010488e0,iVar6,nRecipeId,iVar5);
      (**(code **)(*(longlong *)this + 0xa8))(this,&local_58);
      lVar12 = *(longlong *)(this + 0x588);
      uVar13 = *(undefined8 *)(this + 0x2698);
      iVar5 = (int)(double)local_50;
      iVar6 = (int)(double)local_58;
      uVar7 = (**(code **)(*(longlong *)this + 0x778))(this);
      uVar8 = (**(code **)(*(longlong *)this + 0x2c8))();
      FUN_0064dc60(&DAT_06f90a90,6,u__d__u__u____d__d__d_____d__d__d__009b7790,0x3be,
                   CONCAT44(uVar14,uVar8),uVar7,iVar6,iVar5,(int)local_48,
                   *(undefined4 *)(lVar12 + 0xbc),*(undefined4 *)(lVar12 + 0xc4),
                   *(undefined4 *)(lVar12 + 0xc0),*(undefined4 *)(lVar12 + 0x444),local_res10[0],
                   uVar13,lVar12 + 200,this + 0x27fc);
    }
  }
  SendRecipeBookList(this,iVar3);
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

