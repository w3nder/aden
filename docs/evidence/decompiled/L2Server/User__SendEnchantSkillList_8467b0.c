// void User::SendEnchantSkillList() @ 0x8467b0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* void User::SendEnchantSkillList() */

void __thiscall User::SendEnchantSkillList(User *this)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  undefined8 in_stack_ffffffffffffdf98;
  User *local_2058;
  longlong *plStack_2050;
  User local_2048 [8];
  longlong *local_2040;
  undefined8 local_2038;
  User local_2030 [8];
  longlong *local_2028;
  longlong *local_2020;
  undefined8 local_2018;
  User *local_2008;
  longlong *plStack_2000;
  undefined1 local_1ff8 [16];
  undefined8 local_1fe8;
  undefined1 local_1fd8 [8120];
  
  local_1fe8 = 0xfffffffffffffffe;
  if ((DAT_0e6c7bb0 & 1) == 0) {
    DAT_0e6c7bb0 = DAT_0e6c7bb0 | 1;
    _DAT_0e6c7bac = FUN_00401500(u_void_User__SendEnchantSkillList__00a86850);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar7) * 8) =
       u_void_User__SendEnchantSkillList__00a86850;
  local_2040 = (longlong *)FUN_0049ea30(local_2048);
  *(undefined1 *)((longlong)local_2040 + 0x21) = 1;
  local_2040[1] = (longlong)local_2040;
  *local_2040 = (longlong)local_2040;
  local_2040[2] = (longlong)local_2040;
  local_2038 = 0;
  local_2028 = (longlong *)0x0;
  local_2020 = (longlong *)0x0;
  local_2018 = 0;
  FUN_00627d10(this + 0xce8,u___User_cpp_00a7b5c8,0x18fc);
  if (local_2048 != this + 0xd18) {
    local_2008 = local_2048;
    plStack_2000 = local_2040;
    plStack_2050 = (longlong *)*local_2040;
    local_2058 = local_2048;
    FUN_00421170(local_2048,local_1ff8,&local_2058,&local_2008);
    plVar6 = local_2040;
    lVar5 = FUN_00813e60(local_2048,*(undefined8 *)(*(longlong *)(this + 0xd20) + 8),local_2040);
    plVar6[1] = lVar5;
    local_2038 = *(undefined8 *)(this + 0xd28);
    plVar6 = (longlong *)local_2040[1];
    if (*(char *)((longlong)plVar6 + 0x21) == '\0') {
      cVar1 = *(char *)(*plVar6 + 0x21);
      plVar2 = (longlong *)*plVar6;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*plVar2 + 0x21);
        plVar6 = plVar2;
        plVar2 = (longlong *)*plVar2;
      }
      *local_2040 = (longlong)plVar6;
      lVar5 = *(longlong *)(local_2040[1] + 0x10);
      cVar1 = *(char *)(lVar5 + 0x21);
      lVar3 = local_2040[1];
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*(longlong *)(lVar5 + 0x10) + 0x21);
        lVar3 = lVar5;
        lVar5 = *(longlong *)(lVar5 + 0x10);
      }
      local_2040[2] = lVar3;
    }
    else {
      *local_2040 = (longlong)local_2040;
      local_2040[2] = (longlong)local_2040;
    }
  }
  FUN_00628010(this + 0xce8,u___User_cpp_00a7b5c8,0x18fe);
  CSkillEnchantDB::GetLearnableSkills(&DAT_0e418300,local_2048,local_2030);
  plVar6 = local_2028;
  if ((local_2028 == (longlong *)0x0) || ((longlong)local_2020 - (longlong)local_2028 >> 3 == 0)) {
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009beae8,0xfe,0x17,0);
  }
  else {
    iVar7 = 0;
    if (local_2020 < local_2028) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plStack_2050 = plVar6;
    local_2058 = local_2030;
    while( true ) {
      plVar2 = local_2020;
      uVar9 = (undefined4)((ulonglong)in_stack_ffffffffffffdf98 >> 0x20);
      if (local_2020 < local_2028) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (local_2030 == (User *)0x0) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (plVar6 == plVar2) break;
      if (local_2030 == (User *)0x0) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (local_2020 <= plVar6) {
        FUN_00912aa0(0,0,0,0,0);
      }
      in_stack_ffffffffffffdf98 = CONCAT44(uVar9,*(undefined4 *)(*plVar6 + 0x18));
      uVar9 = *(undefined4 *)(*plVar6 + 0x1c);
      iVar4 = ::Assemble();
      iVar7 = iVar7 + iVar4;
      if (local_2020 <= plVar6) {
        FUN_00912aa0(0,0,0,0,0,uVar9,in_stack_ffffffffffffdf98);
      }
      plVar6 = plVar6 + 1;
    }
    if (local_2028 == (longlong *)0x0) {
      lVar5 = 0;
    }
    else {
      lVar5 = (longlong)local_2020 - (longlong)local_2028 >> 3;
    }
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009e71b0,0xfe,0x17,lVar5,iVar7,local_1fd8);
  }
  if (local_2028 != (longlong *)0x0) {
    FUN_0066e730(&DAT_01557e00);
  }
  local_2028 = (longlong *)0x0;
  local_2020 = (longlong *)0x0;
  local_2018 = 0;
  local_2008 = local_2048;
  plStack_2000 = local_2040;
  plStack_2050 = (longlong *)*local_2040;
  local_2058 = local_2048;
  FUN_00421170(local_2048,local_1ff8,&local_2058,&local_2008);
  if (local_2040 != (longlong *)0x0) {
    FUN_0066e730(&DAT_01557e00);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

