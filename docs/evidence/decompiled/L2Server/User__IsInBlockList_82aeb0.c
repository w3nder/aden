// bool User::IsInBlockList(WCHAR * pwCharName) @ 0x82aeb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::IsInBlockList(WCHAR * pwCharName) */

bool __thiscall User::IsInBlockList(User *this,WCHAR *pwCharName)

{
  char cVar1;
  int iVar2;
  User *pUVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  User **ppUVar6;
  longlong lVar7;
  ulonglong uVar8;
  bool bVar9;
  User *local_50;
  undefined8 *local_48;
  User *local_40;
  undefined8 *local_38;
  User *local_30;
  User *local_28;
  
  if ((DAT_0e6c79d8 & 1) == 0) {
    DAT_0e6c79d8 = DAT_0e6c79d8 | 1;
    _DAT_0e6c79d4 = FUN_00401500(u_bool_User__IsInBlockList_WCHAR___00a82680);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       u_bool_User__IsInBlockList_WCHAR___00a82680;
  FUN_00781880(this + 0x27b8,0,0);
  local_50 = this + 0x27a0;
  puVar5 = (undefined8 *)(*(undefined8 **)(this + 0x27a8))[1];
  cVar1 = *(char *)((longlong)puVar5 + 0x49);
  local_48 = *(undefined8 **)(this + 0x27a8);
  while (cVar1 == '\0') {
    if (*(int *)(puVar5 + 3) < (int)pwCharName) {
      puVar4 = (undefined8 *)puVar5[2];
      puVar5 = local_48;
    }
    else {
      puVar4 = (undefined8 *)*puVar5;
    }
    local_48 = puVar5;
    puVar5 = puVar4;
    cVar1 = *(char *)((longlong)puVar4 + 0x49);
  }
  if ((local_48 == *(undefined8 **)(this + 0x27a8)) || ((int)pwCharName < *(int *)(local_48 + 3))) {
    local_38 = *(undefined8 **)(this + 0x27a8);
    local_40 = local_50;
    ppUVar6 = &local_40;
  }
  else {
    ppUVar6 = &local_50;
  }
  local_30 = *ppUVar6;
  local_28 = ppUVar6[1];
  pUVar3 = *(User **)(this + 0x27a8);
  if ((local_30 == (User *)0x0) || (local_30 != local_50)) {
    FUN_00912aa0(0,0,0,0,0);
  }
  bVar9 = local_28 != pUVar3;
  FUN_00781cf0(this + 0x27b8);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return bVar9;
}

