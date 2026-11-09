// void User::ValidateHenna() @ 0x809550 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ValidateHenna() */

void __thiscall User::ValidateHenna(User *this)

{
  undefined4 uVar1;
  char cVar2;
  CHenna *pCVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if ((DAT_0e6c759c & 1) == 0) {
    DAT_0e6c759c = DAT_0e6c759c | 1;
    _DAT_0e6c7598 = FUN_00401500(u_void_User__ValidateHenna___00a7eb28);
  }
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar6) * 8) =
       u_void_User__ValidateHenna___00a7eb28;
  iVar6 = 0;
  *(undefined4 *)(this + 0x838) = 0;
  *(undefined4 *)(this + 0x83c) = 0;
  *(undefined4 *)(this + 0x840) = 0;
  *(undefined4 *)(this + 0x844) = 0;
  *(undefined4 *)(this + 0x848) = 0;
  *(undefined4 *)(this + 0x84c) = 0;
  iVar7 = 0;
  iVar8 = 0;
  iVar9 = 0;
  iVar10 = 0;
  iVar11 = 0;
  uVar1 = *(undefined4 *)(*(longlong *)(this + 0x588) + 0xc0);
  if (0 < *(int *)(*(longlong *)(this + 0x588) + 0x434)) {
    pCVar3 = (CHenna *)CHennaDB::find(&DAT_0159a350);
    if (pCVar3 != (CHenna *)0x0) {
      cVar2 = CHenna::CanUse(pCVar3,uVar1,0);
      if (cVar2 != '\0') {
        iVar6 = *(int *)(pCVar3 + 0x244);
        iVar7 = *(int *)(pCVar3 + 0x238);
        iVar8 = *(int *)(pCVar3 + 0x23c);
        iVar9 = *(int *)(pCVar3 + 0x248);
        iVar10 = *(int *)(pCVar3 + 0x240);
        iVar11 = *(int *)(pCVar3 + 0x24c);
      }
    }
  }
  if (0 < *(int *)(*(longlong *)(this + 0x588) + 0x438)) {
    pCVar3 = (CHenna *)CHennaDB::find(&DAT_0159a350);
    if (pCVar3 != (CHenna *)0x0) {
      cVar2 = CHenna::CanUse(pCVar3,uVar1,0);
      if (cVar2 != '\0') {
        iVar6 = iVar6 + *(int *)(pCVar3 + 0x244);
        iVar7 = iVar7 + *(int *)(pCVar3 + 0x238);
        iVar8 = iVar8 + *(int *)(pCVar3 + 0x23c);
        iVar9 = iVar9 + *(int *)(pCVar3 + 0x248);
        iVar10 = iVar10 + *(int *)(pCVar3 + 0x240);
        iVar11 = iVar11 + *(int *)(pCVar3 + 0x24c);
      }
    }
  }
  if (0 < *(int *)(*(longlong *)(this + 0x588) + 0x43c)) {
    pCVar3 = (CHenna *)CHennaDB::find(&DAT_0159a350);
    if (pCVar3 != (CHenna *)0x0) {
      cVar2 = CHenna::CanUse(pCVar3,uVar1,0);
      if (cVar2 != '\0') {
        iVar6 = iVar6 + *(int *)(pCVar3 + 0x244);
        iVar7 = iVar7 + *(int *)(pCVar3 + 0x238);
        iVar8 = iVar8 + *(int *)(pCVar3 + 0x23c);
        iVar9 = iVar9 + *(int *)(pCVar3 + 0x248);
        iVar10 = iVar10 + *(int *)(pCVar3 + 0x240);
        iVar11 = iVar11 + *(int *)(pCVar3 + 0x24c);
      }
    }
  }
  lVar5 = *(longlong *)(this + 0x588);
  iVar4 = 5;
  if (iVar6 < 5) {
    iVar4 = iVar6;
  }
  iVar4 = iVar4 + *(int *)(lVar5 + 0x170);
  iVar6 = 1;
  if (1 < iVar4) {
    iVar6 = iVar4;
  }
  *(int *)(this + 0x838) = iVar6 - *(int *)(lVar5 + 0x170);
  iVar6 = 5;
  if (iVar7 < 5) {
    iVar6 = iVar7;
  }
  iVar6 = iVar6 + *(int *)(lVar5 + 0x174);
  iVar7 = 1;
  if (1 < iVar6) {
    iVar7 = iVar6;
  }
  *(int *)(this + 0x83c) = iVar7 - *(int *)(lVar5 + 0x174);
  iVar6 = 5;
  if (iVar8 < 5) {
    iVar6 = iVar8;
  }
  iVar6 = iVar6 + *(int *)(lVar5 + 0x178);
  iVar7 = 1;
  if (1 < iVar6) {
    iVar7 = iVar6;
  }
  *(int *)(this + 0x840) = iVar7 - *(int *)(lVar5 + 0x178);
  iVar6 = 5;
  if (iVar9 < 5) {
    iVar6 = iVar9;
  }
  iVar6 = iVar6 + *(int *)(lVar5 + 0x17c);
  iVar7 = 1;
  if (1 < iVar6) {
    iVar7 = iVar6;
  }
  *(int *)(this + 0x844) = iVar7 - *(int *)(lVar5 + 0x17c);
  iVar6 = 5;
  if (iVar10 < 5) {
    iVar6 = iVar10;
  }
  iVar6 = iVar6 + *(int *)(lVar5 + 0x180);
  iVar7 = 1;
  if (1 < iVar6) {
    iVar7 = iVar6;
  }
  *(int *)(this + 0x848) = iVar7 - *(int *)(lVar5 + 0x180);
  iVar6 = 5;
  if (iVar11 < 5) {
    iVar6 = iVar11;
  }
  iVar6 = iVar6 + *(int *)(lVar5 + 0x184);
  iVar7 = 1;
  if (1 < iVar6) {
    iVar7 = iVar6;
  }
  *(int *)(this + 0x84c) = iVar7 - *(int *)(lVar5 + 0x184);
  CCreature::ValidateParameters((CCreature *)this);
  SendUserHennaInfo(this,0);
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

