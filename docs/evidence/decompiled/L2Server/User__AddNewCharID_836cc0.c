// void User::AddNewCharID(int nCharID) @ 0x836cc0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::AddNewCharID(int nCharID) */

void __thiscall User::AddNewCharID(User *this,int nCharID)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 in_register_00000014;
  longlong lVar7;
  bool bVar8;
  ulonglong uVar9;
  int local_res8 [2];
  undefined *local_40;
  undefined8 *local_38;
  
  iVar6 = (int)this;
  local_res8[0] = iVar6;
  if ((DAT_0e6c7ae0 & 1) == 0) {
    DAT_0e6c7ae0 = DAT_0e6c7ae0 | 1;
    _DAT_0e6c7adc =
         FUN_00401500(u_void_User__AddNewCharID_int_nCha_00a84a90,
                      CONCAT44(in_register_00000014,nCharID));
  }
  uVar9 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__AddNewCharID_int_nCha_00a84a90;
  FUN_00627d10(&DAT_0e6c7270,u___User_cpp_00a7b5c8,0x3b5);
  bVar8 = true;
  cVar1 = *(char *)((longlong)DAT_0e6c7260[1] + 0x1d);
  puVar5 = (undefined8 *)DAT_0e6c7260[1];
  puVar4 = DAT_0e6c7260;
  while (puVar3 = puVar5, cVar1 == '\0') {
    bVar8 = iVar6 < *(int *)(puVar3 + 3);
    if (bVar8) {
      puVar5 = (undefined8 *)*puVar3;
    }
    else {
      puVar5 = (undefined8 *)puVar3[2];
    }
    cVar1 = *(char *)((longlong)puVar5 + 0x1d);
    puVar4 = puVar3;
  }
  local_40 = &DAT_0e6c7258;
  local_38 = puVar4;
  if (bVar8 != false) {
    if (puVar4 == (undefined8 *)*DAT_0e6c7260) {
      FUN_00782850(&DAT_0e6c7258,&local_40,1,puVar4,local_res8);
      goto LAB_00836e22;
    }
    FUN_005716b0(&local_40);
  }
  if (*(int *)(local_38 + 3) < iVar6) {
    FUN_00782850(&DAT_0e6c7258,&local_40,bVar8,puVar4,local_res8);
  }
LAB_00836e22:
  FUN_00628010(&DAT_0e6c7270,u___User_cpp_00a7b5c8,0x3b7);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

