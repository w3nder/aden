// User::ValidateOrgSpeed() @ 0x7fdef0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::ValidateOrgSpeed() */

void __thiscall User::ValidateOrgSpeed(User *this)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  if ((DAT_0e6c72dc & 1) == 0) {
    DAT_0e6c72dc = DAT_0e6c72dc | 1;
    _DAT_0e6c72d8 = FUN_00401500(u_User__ValidateOrgSpeed___00a7b9a8);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_User__ValidateOrgSpeed___00a7b9a8;
  iVar1 = *(int *)(*(longlong *)(this + 0x588) + 0x344);
  if (iVar1 < 1) {
    cVar3 = (**(code **)(*(longlong *)this + 0x700))(this);
    if (cVar3 == '\0') {
      if (*(longlong *)(this + 0x1a20) == 0) {
        lVar4 = *(longlong *)(this + 0x588);
        uVar6 = FUN_00744b80(&DAT_0e1f3430,*(undefined4 *)(lVar4 + 0xc4),
                             *(undefined4 *)(lVar4 + 0xc0),*(undefined4 *)(lVar4 + 0x1a4),
                             *(undefined4 *)(lVar4 + 0x1ac));
        *(undefined8 *)(*(longlong *)(this + 0x588) + 0x508) = uVar6;
      }
      else {
        lVar4 = *(longlong *)(this + 0x588);
        *(double *)(lVar4 + 0x508) =
             (double)*(int *)(*(longlong *)(*(longlong *)(this + 0x1a20) + 0x19d0) +
                             ((longlong)*(int *)(lVar4 + 0x1ac) +
                             (longlong)*(int *)(lVar4 + 0x1a4) * 4) * 4);
      }
    }
    else {
      *(undefined8 *)(*(longlong *)(this + 0x588) + 0x508) = 0x4079000000000000;
    }
  }
  else if (iVar1 == 1) {
    iVar1 = *(int *)(this + 0x2c1c);
    if ((iVar1 < 0) || (DAT_0e1f99a0 <= iVar1)) {
      lVar4 = DAT_0e1f98a0;
    }
    else {
      lVar4 = (&DAT_0e1f98a0)[iVar1];
    }
    if (*(uint *)(this + 0x2c20) < 0x52) {
      lVar4 = (longlong)(int)*(uint *)(this + 0x2c20) * 0xc0 + lVar4;
    }
    lVar2 = *(longlong *)(this + 0x588);
    *(double *)(lVar2 + 0x508) =
         (double)*(int *)(lVar4 + 0x58 +
                         ((longlong)*(int *)(lVar2 + 0x1ac) + (longlong)*(int *)(lVar2 + 0x1a4) * 4)
                         * 4);
  }
  else if (iVar1 == 2) {
    iVar1 = *(int *)(this + 0x2c1c);
    if ((iVar1 < 0) || (DAT_0e1f99a0 <= iVar1)) {
      lVar4 = DAT_0e1f98a0;
    }
    else {
      lVar4 = (&DAT_0e1f98a0)[iVar1];
    }
    if (*(uint *)(this + 0x2c20) < 0x52) {
      lVar4 = (longlong)(int)*(uint *)(this + 0x2c20) * 0xc0 + lVar4;
    }
    lVar2 = *(longlong *)(this + 0x588);
    *(double *)(lVar2 + 0x508) =
         (double)*(int *)(lVar4 + 0x58 +
                         ((longlong)*(int *)(lVar2 + 0x1ac) + (longlong)*(int *)(lVar2 + 0x1a4) * 4)
                         * 4);
  }
  (**(code **)(*(longlong *)this + 0x488))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

