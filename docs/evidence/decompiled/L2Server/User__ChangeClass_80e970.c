// User::ChangeClass(ClassType) @ 0x80e970 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::ChangeClass(ClassType) */

undefined8 __thiscall User::ChangeClass(User *this,undefined4 param_2)

{
  char extraout_AL;
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  double dVar4;
  
  if ((DAT_0e6c76b0 & 1) == 0) {
    DAT_0e6c76b0 = DAT_0e6c76b0 | 1;
    _DAT_0e6c76ac = FUN_00401500(u_User__ChangeClass_ClassType__00a7fca8);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_User__ChangeClass_ClassType__00a7fca8;
  CCreature::ChangeClass((CCreature *)this);
  dVar4 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,0);
  *(int *)(this + 0x19f0) = (int)dVar4;
  dVar4 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,0);
  *(int *)(this + 0x19f4) = (int)dVar4;
  dVar4 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,1);
  *(int *)(this + 0x19f8) = (int)dVar4;
  dVar4 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,1);
  *(int *)(this + 0x19fc) = (int)dVar4;
  dVar4 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,3);
  *(int *)(this + 0x1a00) = (int)dVar4;
  dVar4 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,3);
  *(int *)(this + 0x1a04) = (int)dVar4;
  dVar4 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),1,2);
  *(int *)(this + 0x1a08) = (int)dVar4;
  dVar4 = (double)FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc4),
                               *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0),0,2);
  *(int *)(this + 0x1a0c) = (int)dVar4;
  iVar1 = FUN_00745580(&DAT_0e1f3430,*(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0));
  if (*(char *)(*(longlong *)(this + 0x588) + 0x440) != iVar1) {
    *(char *)(*(longlong *)(this + 0x588) + 0x440) = (char)iVar1;
  }
  lVar2 = *(longlong *)(this + 0x588);
  iVar1 = *(int *)(lVar2 + 0x98);
  if (iVar1 == 0) {
    *(undefined4 *)(lVar2 + 0xac) = param_2;
  }
  else if (iVar1 == 1) {
    *(undefined4 *)(lVar2 + 0xb0) = param_2;
  }
  else if (iVar1 == 2) {
    *(undefined4 *)(lVar2 + 0xb4) = param_2;
  }
  else if (iVar1 == 3) {
    *(undefined4 *)(lVar2 + 0xb8) = param_2;
  }
  if (extraout_AL != '\0') {
    (**(code **)(*(longlong *)this + 0x728))(this,0);
    ValidateHenna(this);
  }
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1
  ;
  return CONCAT71((int7)(int3)((uint)iVar1 >> 8),extraout_AL);
}

