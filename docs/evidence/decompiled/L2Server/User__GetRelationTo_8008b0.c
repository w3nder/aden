// int User::GetRelationTo(User *pAttacker) @ 0x8008b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::GetRelationTo(User *pAttacker) */

int __thiscall User::GetRelationTo(User *this,User *pAttacker)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 in_R9;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  if ((DAT_0e6c7384 & 1) == 0) {
    DAT_0e6c7384 = DAT_0e6c7384 | 1;
    _DAT_0e6c7380 = FUN_00401500(u_int_User__GetRelationTo_User__pA_00a7c3b0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar1) * 8) =
       u_int_User__GetRelationTo_User__pA_00a7c3b0;
  if ((pAttacker == (User *)0x0) || (pAttacker == this)) {
    *(int *)(&DAT_01579d70 + lVar7 * 4) = *(int *)(&DAT_01579d70 + lVar7 * 4) + -1;
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    if ((this[0xb41] != (User)0x0) || (this[0x2cac] != (User)0x0)) {
      uVar5 = 1;
    }
    lVar7 = *(longlong *)(this + 0x588);
    if ('\0' < *(char *)(lVar7 + 0x1c4)) {
      uVar5 = uVar5 | 2;
    }
    if (0 < *(int *)(lVar7 + 0x1d4)) {
      uVar5 = uVar5 | 4;
    }
    if (*(int *)(lVar7 + 0x32c) != 0) {
      uVar3 = uVar5 | 8;
      if (*(char *)(lVar7 + 0x334) != '\0') {
        uVar3 = uVar5 | 0x18;
      }
      uVar5 = uVar3;
      if (*(int *)(lVar7 + 0x32c) == *(int *)(*(longlong *)(pAttacker + 0x588) + 0x32c)) {
        uVar5 = uVar5 | 0x20;
      }
    }
    if (*(int *)(lVar7 + 0x318) != 0) {
      uVar3 = uVar5 | 0x40;
      if (*(char *)(lVar7 + 800) != '\0') {
        uVar3 = uVar5 | 0xc0;
      }
      uVar5 = uVar3;
      if (*(int *)(lVar7 + 0x318) == *(int *)(*(longlong *)(pAttacker + 0x588) + 0x318)) {
        uVar5 = uVar5 | 0x100;
      }
      iVar1 = *(int *)(this + 0x2bd8);
      if (iVar1 != 0) {
        iVar2 = *(int *)(this + 0x2bdc);
        uVar3 = uVar5 | 0x200;
        if (iVar2 == 1) {
          uVar3 = uVar5 | 0x600;
        }
        uVar5 = uVar3;
        if (iVar1 == *(int *)(pAttacker + 0x2bd8)) {
          if ((iVar2 == 2) && (*(int *)(pAttacker + 0x2bdc) == 2)) {
            uVar5 = uVar5 | 0x800;
          }
          else if ((iVar2 == 1) &&
                  ((*(int *)(pAttacker + 0x2bdc) == 1 &&
                   (*(int *)(&DAT_00c6ae50 + (longlong)iVar1 * 4) == 0)))) {
            uVar5 = uVar5 | 0x800;
          }
          else {
            uVar5 = uVar5 | 0x1000;
          }
        }
      }
      if (*(int *)(lVar7 + 0x324) != 0) {
        uVar3 = uVar5 | 0x20000;
        if (*(int *)(this + 0x2be0) != 0) {
          uVar3 = uVar5 | 0x60000;
        }
        uVar5 = uVar3;
        if (*(int *)(lVar7 + 0x324) == *(int *)(*(longlong *)(pAttacker + 0x588) + 0x324)) {
          uVar5 = uVar5 | 0x80000;
        }
      }
      if ((*(int *)(this + 0x2be4) == -1) || (*(int *)(pAttacker + 0x2be4) == -1)) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_00774700(DAT_0e285910,this,pAttacker,in_R9,uVar8);
      }
      if ((uVar4 & 2) != 0) {
        uVar5 = uVar5 | 0x8000;
      }
      if ((uVar4 & 4) != 0) {
        uVar5 = uVar5 | 0x10000;
      }
      if ((((uVar5 >> 8 & 1) != 0) || (uVar5 >> 0x13 != 0)) && ((uVar5 >> 0xc & 1) != 0)) {
        uVar5 = uVar5 & 0xffffefff | 0x800;
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return uVar5;
}

