// User::SaveInfectedSkills() @ 0x842f60 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::SaveInfectedSkills() */

void __thiscall User::SaveInfectedSkills(User *this)

{
  longlong lVar1;
  __time32_t _Var2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  undefined1 local_2068 [8];
  longlong local_2060;
  longlong local_2058;
  undefined8 local_2050;
  undefined8 local_2048;
  undefined1 local_2038 [8208];
  
  local_2048 = 0xfffffffffffffffe;
  if ((DAT_0e6c7b80 & 1) == 0) {
    DAT_0e6c7b80 = DAT_0e6c7b80 | 1;
    _DAT_0e6c7b7c = FUN_00401500(u_User__SaveInfectedSkills___00a862d8);
  }
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar9) * 8) =
       u_User__SaveInfectedSkills___00a862d8;
  local_2060 = 0;
  local_2058 = 0;
  local_2050 = 0;
  FUN_004f28b0(local_2068);
  iVar10 = 0;
  FUN_00627d10(this + 0xde0,u___User_cpp_00a7b5c8,0x2a83);
  iVar9 = 0;
  while( true ) {
    if (*(longlong *)(this + 0xe48) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18;
    }
    uVar7 = (ulonglong)iVar9;
    if (uVar6 <= uVar7) break;
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar7)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    FUN_004fd2a0(local_2068,*(longlong *)(this + 0xe48) + uVar7 * 0x18);
    iVar9 = iVar9 + 1;
  }
  FUN_00628010(this + 0xde0,u___User_cpp_00a7b5c8,0x2a86);
  _Var2 = _time32((__time32_t *)0x0);
  iVar9 = 0;
  uVar6 = 0;
  lVar8 = 0;
  lVar5 = local_2060;
  while( true ) {
    uVar7 = 0;
    if (lVar5 != 0) {
      uVar7 = (local_2058 - lVar5) / 0x18;
    }
    if (uVar7 <= (ulonglong)(longlong)iVar9) break;
    if ((lVar5 == 0) || ((ulonglong)((local_2058 - lVar5) / 0x18) <= uVar6)) {
      FUN_00912aa0(0,0,0,0,0);
      lVar5 = local_2060;
    }
    lVar1 = *(longlong *)(lVar8 + lVar5);
    if ((lVar5 == 0) || ((ulonglong)((local_2058 - lVar5) / 0x18) <= uVar6)) {
      FUN_00912aa0(0,0,0,0,0);
      lVar5 = local_2060;
    }
    iVar3 = *(int *)(lVar8 + 8 + lVar5);
    if ((lVar5 == 0) || ((ulonglong)((local_2058 - lVar5) / 0x18) <= uVar6)) {
      FUN_00912aa0(0,0,0,0,0);
      lVar5 = local_2060;
    }
    if (lVar1 != 0) {
      iVar3 = ::Assemble(local_2038 + iVar10,0x2000 - iVar10,&DAT_009812a0,
                         *(undefined4 *)(lVar1 + 8),*(undefined4 *)(lVar1 + 0xc),
                         (*(int *)(lVar1 + 200) - _Var2) + iVar3,
                         *(undefined1 *)(lVar8 + 0xc + lVar5));
      lVar5 = local_2060;
      if (0 < iVar3) {
        iVar10 = iVar10 + iVar3;
      }
    }
    iVar9 = iVar9 + 1;
    uVar6 = uVar6 + 1;
    lVar8 = lVar8 + 0x18;
  }
  if (iVar10 < 1) {
    uVar4 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    CDB::SaveInfectedSkills((CDB *)&DAT_010488e0,uVar4,0,0,local_2038);
  }
  else {
    uVar4 = (**(code **)(*(longlong *)this + 0x2c8))(this);
    CDB::SaveInfectedSkills((CDB *)&DAT_010488e0,uVar4,iVar9,iVar10,local_2038);
  }
  if (local_2060 != 0) {
    FUN_0066e730(&DAT_01557e00);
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

