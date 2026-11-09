// bool User::IsNewChar(int nCharID) @ 0x83df50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::IsNewChar(int nCharID) */

bool __thiscall User::IsNewChar(User *this,int nCharID)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined **ppuVar7;
  undefined4 in_register_00000014;
  longlong lVar8;
  ulonglong uVar9;
  bool bVar10;
  int local_res8 [2];
  undefined *local_50;
  undefined8 *local_48;
  undefined *local_40;
  undefined8 *local_38;
  undefined *local_30;
  undefined8 *local_28;
  
  iVar5 = (int)this;
  local_res8[0] = iVar5;
  if ((DAT_0e6c7b20 & 1) == 0) {
    DAT_0e6c7b20 = DAT_0e6c7b20 | 1;
    _DAT_0e6c7b1c =
         FUN_00401500(u_bool_User__IsNewChar_int_nCharID_00a85700,
                      CONCAT44(in_register_00000014,nCharID));
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar2) * 8) =
       u_bool_User__IsNewChar_int_nCharID_00a85700;
  FUN_00627d10(&DAT_0e6c7270,u___User_cpp_00a7b5c8,0x3c0);
  puVar3 = DAT_0e6c7260;
  cVar1 = *(char *)((longlong)DAT_0e6c7260[1] + 0x1d);
  puVar4 = (undefined8 *)DAT_0e6c7260[1];
  local_48 = DAT_0e6c7260;
  while (puVar6 = puVar4, cVar1 == '\0') {
    if (*(int *)(puVar6 + 3) < iVar5) {
      puVar4 = (undefined8 *)puVar6[2];
      puVar6 = local_48;
    }
    else {
      puVar4 = (undefined8 *)*puVar6;
    }
    cVar1 = *(char *)((longlong)puVar4 + 0x1d);
    local_48 = puVar6;
  }
  local_50 = &DAT_0e6c7258;
  if ((local_48 == DAT_0e6c7260) || (iVar5 < *(int *)(local_48 + 3))) {
    local_38 = DAT_0e6c7260;
    local_40 = &DAT_0e6c7258;
    ppuVar7 = &local_40;
  }
  else {
    ppuVar7 = &local_50;
  }
  local_30 = *ppuVar7;
  local_28 = (undefined8 *)ppuVar7[1];
  if ((local_30 == (undefined *)0x0) || (local_30 != &DAT_0e6c7258)) {
    FUN_00912aa0(0,0,0,0,0);
  }
  bVar10 = local_28 != puVar3;
  if (bVar10) {
    FUN_005a59c0(&DAT_0e6c7258,local_res8);
  }
  FUN_00628010(&DAT_0e6c7270,u___User_cpp_00a7b5c8,0x3c3);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return bVar10;
}

