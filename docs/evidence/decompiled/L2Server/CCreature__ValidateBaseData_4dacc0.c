// bool CCreature::ValidateBaseData() @ 0x4dacc0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateBaseData() */

bool __thiscall CCreature::ValidateBaseData(CCreature *this)

{
  uint uVar1;
  bool bVar2;
  CItem *pCVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  
  if ((DAT_01048358 & 1) == 0) {
    DAT_01048358 = DAT_01048358 | 1;
    _DAT_01048354 = FUN_00401500(u_bool_CCreature__ValidateBaseData_009b1ee0);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar6) * 8) =
       u_bool_CCreature__ValidateBaseData_009b1ee0;
  *(int *)(*(longlong *)(this + 0x588) + 0x420) =
       *(int *)(*(longlong *)(this + 0x588) + 0x174) + *(int *)(this + 0x83c);
  *(int *)(*(longlong *)(this + 0x588) + 0x42c) =
       *(int *)(*(longlong *)(this + 0x588) + 0x180) + *(int *)(this + 0x848);
  *(int *)(*(longlong *)(this + 0x588) + 0x424) =
       *(int *)(*(longlong *)(this + 0x588) + 0x178) + *(int *)(this + 0x840);
  *(int *)(*(longlong *)(this + 0x588) + 0x41c) =
       *(int *)(*(longlong *)(this + 0x588) + 0x170) + *(int *)(this + 0x838);
  *(int *)(*(longlong *)(this + 0x588) + 0x430) =
       *(int *)(*(longlong *)(this + 0x588) + 0x184) + *(int *)(this + 0x84c);
  *(int *)(*(longlong *)(this + 0x588) + 0x428) =
       *(int *)(*(longlong *)(this + 0x588) + 0x17c) + *(int *)(this + 0x844);
  if (*(int *)(this + 0x608) == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar2 = false;
  }
  else {
    lVar5 = CObjectDB::SetGetObject((CObjectDB *)&DAT_0bc5d810);
    if (lVar5 != 0) {
      iVar7 = *(int *)(*(longlong *)(this + 0x588) + 0x420) + *(int *)(lVar5 + 0x120);
      iVar6 = 1;
      iVar4 = 1;
      if (1 < iVar7) {
        iVar4 = iVar7;
      }
      *(int *)(*(longlong *)(this + 0x588) + 0x420) = iVar4;
      if (*(int *)(lVar5 + 0x128) + *(int *)(*(longlong *)(this + 0x588) + 0x42c) < 2) {
        iVar4 = 1;
      }
      else {
        iVar4 = *(int *)(lVar5 + 0x128) + *(int *)(*(longlong *)(this + 0x588) + 0x42c);
      }
      *(int *)(*(longlong *)(this + 0x588) + 0x42c) = iVar4;
      if (*(int *)(lVar5 + 0x124) + *(int *)(*(longlong *)(this + 0x588) + 0x424) < 2) {
        iVar4 = 1;
      }
      else {
        iVar4 = *(int *)(lVar5 + 0x124) + *(int *)(*(longlong *)(this + 0x588) + 0x424);
      }
      *(int *)(*(longlong *)(this + 0x588) + 0x424) = iVar4;
      if (*(int *)(lVar5 + 300) + *(int *)(*(longlong *)(this + 0x588) + 0x41c) < 2) {
        iVar4 = 1;
      }
      else {
        iVar4 = *(int *)(lVar5 + 300) + *(int *)(*(longlong *)(this + 0x588) + 0x41c);
      }
      *(int *)(*(longlong *)(this + 0x588) + 0x41c) = iVar4;
      if (*(int *)(lVar5 + 0x134) + *(int *)(*(longlong *)(this + 0x588) + 0x430) < 2) {
        iVar4 = 1;
      }
      else {
        iVar4 = *(int *)(lVar5 + 0x134) + *(int *)(*(longlong *)(this + 0x588) + 0x430);
      }
      *(int *)(*(longlong *)(this + 0x588) + 0x430) = iVar4;
      if (*(int *)(lVar5 + 0x130) + *(int *)(*(longlong *)(this + 0x588) + 0x428) < 2) {
        iVar4 = 1;
      }
      else {
        iVar4 = *(int *)(lVar5 + 0x130) + *(int *)(*(longlong *)(this + 0x588) + 0x428);
      }
      *(int *)(*(longlong *)(this + 0x588) + 0x428) = iVar4;
      uVar1 = *(uint *)(lVar5 + 0x54);
      if ((uVar1 != 0) &&
         (iVar4 = *(int *)(*(longlong *)(this + 0x588) + 0x128 + (ulonglong)uVar1 * 4), iVar4 != -1)
         ) {
        pCVar3 = CInventory::GetByIndex(this + 0x5a0,iVar4);
        if ((pCVar3 != (CItem *)0x0) &&
           (*(int *)(*(longlong *)(pCVar3 + 0x30) + 0x70) ==
            *(int *)(lVar5 + 0xc + (ulonglong)uVar1 * 4))) {
          iVar7 = *(int *)(*(longlong *)(this + 0x588) + 0x420) + *(int *)(lVar5 + 0x180);
          iVar4 = 1;
          if (1 < iVar7) {
            iVar4 = iVar7;
          }
          *(int *)(*(longlong *)(this + 0x588) + 0x420) = iVar4;
          if (*(int *)(lVar5 + 0x188) + *(int *)(*(longlong *)(this + 0x588) + 0x42c) < 2) {
            iVar4 = 1;
          }
          else {
            iVar4 = *(int *)(lVar5 + 0x188) + *(int *)(*(longlong *)(this + 0x588) + 0x42c);
          }
          *(int *)(*(longlong *)(this + 0x588) + 0x42c) = iVar4;
          if (*(int *)(lVar5 + 0x184) + *(int *)(*(longlong *)(this + 0x588) + 0x424) < 2) {
            iVar4 = 1;
          }
          else {
            iVar4 = *(int *)(lVar5 + 0x184) + *(int *)(*(longlong *)(this + 0x588) + 0x424);
          }
          *(int *)(*(longlong *)(this + 0x588) + 0x424) = iVar4;
          if (*(int *)(lVar5 + 0x18c) + *(int *)(*(longlong *)(this + 0x588) + 0x41c) < 2) {
            iVar4 = 1;
          }
          else {
            iVar4 = *(int *)(lVar5 + 0x18c) + *(int *)(*(longlong *)(this + 0x588) + 0x41c);
          }
          *(int *)(*(longlong *)(this + 0x588) + 0x41c) = iVar4;
          if (*(int *)(lVar5 + 0x194) + *(int *)(*(longlong *)(this + 0x588) + 0x430) < 2) {
            iVar4 = 1;
          }
          else {
            iVar4 = *(int *)(lVar5 + 0x194) + *(int *)(*(longlong *)(this + 0x588) + 0x430);
          }
          *(int *)(*(longlong *)(this + 0x588) + 0x430) = iVar4;
          if (1 < *(int *)(lVar5 + 400) + *(int *)(*(longlong *)(this + 0x588) + 0x428)) {
            iVar6 = *(int *)(lVar5 + 400) + *(int *)(*(longlong *)(this + 0x588) + 0x428);
          }
          *(int *)(*(longlong *)(this + 0x588) + 0x428) = iVar6;
        }
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar2 = true;
  }
  return bVar2;
}

