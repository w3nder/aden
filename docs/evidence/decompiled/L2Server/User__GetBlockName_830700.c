// std::xwstring User::GetBlockName(int nDBID) @ 0x830700 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* std::xwstring User::GetBlockName(int nDBID) */

void * __thiscall User::GetBlockName(User *this,void *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  User *pUVar3;
  User *pUVar4;
  User *pUVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  User **ppUVar8;
  longlong lVar9;
  ulonglong uVar10;
  User *local_68;
  undefined8 *local_60;
  User *local_58;
  undefined8 *local_50;
  User *local_48;
  User *local_40;
  
  if ((DAT_0e6c7a7c & 1) == 0) {
    DAT_0e6c7a7c = DAT_0e6c7a7c | 1;
    _DAT_0e6c7a78 = FUN_00401500(u_std__xwstring_User__GetBlockName_00a83ff0);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar2) * 8) =
       u_std__xwstring_User__GetBlockName_00a83ff0;
  local_68 = this + 0x27a0;
  puVar7 = (undefined8 *)(*(undefined8 **)(this + 0x27a8))[1];
  cVar1 = *(char *)((longlong)puVar7 + 0x49);
  local_60 = *(undefined8 **)(this + 0x27a8);
  while (cVar1 == '\0') {
    if (*(int *)(puVar7 + 3) < param_3) {
      puVar6 = (undefined8 *)puVar7[2];
      puVar7 = local_60;
    }
    else {
      puVar6 = (undefined8 *)*puVar7;
    }
    local_60 = puVar7;
    puVar7 = puVar6;
    cVar1 = *(char *)((longlong)puVar6 + 0x49);
  }
  if ((local_60 == *(undefined8 **)(this + 0x27a8)) || (param_3 < *(int *)(local_60 + 3))) {
    local_50 = *(undefined8 **)(this + 0x27a8);
    local_58 = local_68;
    ppUVar8 = &local_58;
  }
  else {
    ppUVar8 = &local_68;
  }
  pUVar3 = *ppUVar8;
  local_48 = pUVar3;
  local_40 = ppUVar8[1];
  pUVar4 = *(User **)(this + 0x27a8);
  if ((pUVar3 == (User *)0x0) || (pUVar3 != local_68)) {
    FUN_00912aa0(0,0,0,0,0);
  }
  pUVar5 = local_40;
  if (local_40 == pUVar4) {
    *(undefined8 *)((longlong)param_2 + 0x20) = 7;
    *(undefined8 *)((longlong)param_2 + 0x18) = 0;
    *(undefined2 *)((longlong)param_2 + 8) = 0;
    FID_conflict_assign(param_2,&DAT_00976b04,0);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    if (pUVar3 == (User *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (pUVar5 == *(User **)(pUVar3 + 8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    *(undefined8 *)((longlong)param_2 + 0x20) = 7;
    *(undefined8 *)((longlong)param_2 + 0x18) = 0;
    *(undefined2 *)((longlong)param_2 + 8) = 0;
    FID_conflict_assign(param_2,(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                                 *)(pUVar5 + 0x20),0,0xffffffffffffffff);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) +
                           0x4c158) * 4) + -1;
  }
  return param_2;
}

