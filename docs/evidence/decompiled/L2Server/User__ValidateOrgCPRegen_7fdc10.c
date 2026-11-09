// User::ValidateOrgCPRegen() @ 0x7fdc10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::ValidateOrgCPRegen() */

void __thiscall User::ValidateOrgCPRegen(User *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  if ((DAT_0e6c72cc & 1) == 0) {
    DAT_0e6c72cc = DAT_0e6c72cc | 1;
    _DAT_0e6c72c8 = FUN_00401500(u_User__ValidateOrgCPRegen___00a7b8e8);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_User__ValidateOrgCPRegen___00a7b8e8;
  lVar2 = *(longlong *)(this + 0x588);
  uVar4 = FUN_00745360(&DAT_0e1f3430,*(undefined4 *)(lVar2 + 0xc4),
                       *(undefined4 *)(&DAT_00bf6570 + (longlong)*(int *)(lVar2 + 0xc0) * 4),
                       *(undefined4 *)(&DAT_00bf6750 + (longlong)*(int *)(lVar2 + 0xc0) * 4),
                       *(undefined4 *)(lVar2 + 0x444));
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x4e8) = uVar4;
  CCreature::ValidateCPRegen((CCreature *)this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

