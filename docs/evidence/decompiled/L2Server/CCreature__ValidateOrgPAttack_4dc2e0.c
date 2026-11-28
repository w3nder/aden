// bool CCreature::ValidateOrgPAttack() @ 0x4dc2e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateOrgPAttack() */

bool __thiscall CCreature::ValidateOrgPAttack(CCreature *this)

{
  int iVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  double dVar6;
  
  if ((DAT_01048398 & 1) == 0) {
    DAT_01048398 = DAT_01048398 | 1;
    _DAT_01048394 = FUN_00401500(u_bool_CCreature__ValidateOrgPAtta_009b2300);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CCreature__ValidateOrgPAtta_009b2300;
  dVar6 = (double)(**(code **)(*(longlong *)this + 800))(this);
  *(int *)(*(longlong *)(this + 0x588) + 0x594) = (int)dVar6;
  lVar3 = *(longlong *)(this + 0x588);
  if (*(int *)(lVar3 + 0x594) == 0) {
    *(undefined4 *)(lVar3 + 0x594) = *(undefined4 *)(lVar3 + 0x400);
  }
  if ((*(int *)(*(longlong *)(this + 0x588) + 0x344) == 1) &&
     (cVar2 = (**(code **)(*(longlong *)this + 0x28))(this), cVar2 != '\0')) {
    uVar5 = *(uint *)(*(longlong *)(this + 0x588) + 0x444);
    lVar3 = (**(code **)(*(longlong *)this + 0x58))(this);
    if (*(int *)(lVar3 + 0x2c20) <= (int)uVar5) {
      lVar3 = (**(code **)(*(longlong *)this + 0x58))(this);
      uVar5 = *(uint *)(lVar3 + 0x2c20);
    }
    lVar3 = (**(code **)(*(longlong *)this + 0x58))(this);
    iVar1 = *(int *)(lVar3 + 0x2c1c);
    if ((iVar1 < 0) || (DAT_0e1f99a0 <= iVar1)) {
      lVar3 = DAT_0e1f98a0;
    }
    else {
      lVar3 = (&DAT_0e1f98a0)[iVar1];
    }
    if (uVar5 < 0x52) {
      lVar3 = (longlong)(int)uVar5 * 0xc0 + lVar3;
    }
    *(int *)(*(longlong *)(this + 0x588) + 0x594) = (int)*(double *)(lVar3 + 0x80);
  }
  (**(code **)(*(longlong *)this + 0x3a8))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

