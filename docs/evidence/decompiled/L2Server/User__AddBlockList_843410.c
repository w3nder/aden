// void User::AddBlockList(const int nDBID, const WCHAR * pwName) @ 0x843410 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::AddBlockList(const int nDBID, const WCHAR * pwName) */

void __thiscall User::AddBlockList(User *this,int param_2,short *param_3)

{
  User *pUVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined2 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  bool bVar11;
  short *psVar12;
  ulonglong uVar13;
  User *local_90;
  undefined8 *local_88;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_80 [8];
  undefined2 local_78;
  undefined6 uStack_76;
  ulonglong local_68;
  ulonglong local_60;
  int local_58 [2];
  undefined1 local_50 [8];
  undefined2 local_48;
  undefined6 uStack_46;
  undefined8 local_38;
  ulonglong local_30;
  
  if ((DAT_0e6c7b88 & 1) == 0) {
    DAT_0e6c7b88 = DAT_0e6c7b88 | 1;
    _DAT_0e6c7b84 = FUN_00401500(u_void_User__AddBlockList_const_in_00a86340);
  }
  uVar13 = (ulonglong)_tls_index;
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar10 * 4);
  *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar4) * 8) =
       u_void_User__AddBlockList_const_in_00a86340;
  FUN_007819c0(this + 0x27b8,0);
  local_60 = 7;
  local_68 = 0;
  local_78 = 0;
  uVar9 = 0xffffffffffffffff;
  psVar12 = param_3;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    sVar2 = *psVar12;
    psVar12 = psVar12 + 1;
  } while (sVar2 != 0);
  uVar9 = ~uVar9 - 1;
  if (0x7ffffffffffffffe < uVar9) {
    FUN_0090e600();
  }
  if (local_60 < uVar9) {
    FUN_0040a5a0(local_80,uVar9);
LAB_0084354f:
    if (uVar9 != 0) {
      puVar7 = &local_78;
      if (7 < local_60) {
        puVar7 = (undefined2 *)CONCAT62(uStack_76,local_78);
      }
      memcpy_s(puVar7,local_60 * 2,param_3,uVar9 * 2);
      puVar7 = &local_78;
      if (7 < local_60) {
        puVar7 = (undefined2 *)CONCAT62(uStack_76,local_78);
      }
      local_68 = uVar9;
      puVar7[uVar9] = 0;
    }
  }
  else {
    if (uVar9 != 0) goto LAB_0084354f;
    puVar7 = &local_78;
    if (7 < local_60) {
      puVar7 = (undefined2 *)CONCAT62(uStack_76,local_78);
    }
    local_68 = uVar9;
    *puVar7 = 0;
  }
  local_30 = 7;
  local_38 = 0;
  local_48 = 0;
  local_58[0] = param_2;
  FID_conflict_assign(local_50,local_80,0,0xffffffffffffffff);
  pUVar1 = this + 0x27a0;
  puVar5 = (undefined8 *)(*(undefined8 **)(this + 0x27a8))[1];
  bVar11 = true;
  cVar3 = *(char *)((longlong)puVar5 + 0x49);
  puVar6 = *(undefined8 **)(this + 0x27a8);
  while (cVar3 == '\0') {
    bVar11 = local_58[0] < *(int *)(puVar5 + 3);
    if (bVar11) {
      puVar8 = (undefined8 *)*puVar5;
    }
    else {
      puVar8 = (undefined8 *)puVar5[2];
    }
    puVar6 = puVar5;
    puVar5 = puVar8;
    cVar3 = *(char *)((longlong)puVar8 + 0x49);
  }
  local_90 = pUVar1;
  local_88 = puVar6;
  if (bVar11 != false) {
    if (puVar6 == (undefined8 *)**(undefined8 **)(this + 0x27a8)) {
      FUN_005c3b00(pUVar1,&local_90,1,puVar6,local_58);
      goto LAB_0084367f;
    }
    FUN_0079a330(&local_90);
  }
  if (*(int *)(local_88 + 3) < local_58[0]) {
    FUN_005c3b00(pUVar1,&local_90,bVar11,puVar6,local_58);
  }
LAB_0084367f:
  if (7 < local_30) {
    free((void *)CONCAT62(uStack_46,local_48));
  }
  local_30 = 7;
  local_38 = 0;
  local_48 = 0;
  if (7 < local_60) {
    free((void *)CONCAT62(uStack_76,local_78));
  }
  FUN_00781de0(this + 0x27b8);
  (**(code **)(*(longlong *)this + 0x750))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
               4) + -1;
  return;
}

