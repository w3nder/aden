// bool User::CanEquip(CItem* item) @ 0x815900 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::CanEquip(CItem* item) */

bool __thiscall User::CanEquip(User *this,CItem *item)

{
  char cVar1;
  char extraout_AL;
  bool bVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined1 local_50 [8];
  ulonglong local_48;
  uint local_40;
  short local_3c;
  short local_3a;
  uint local_38;
  short sStack_34;
  short sStack_32;
  short local_30;
  short local_2e;
  short local_2c;
  
  if ((DAT_0e6c77f4 & 1) == 0) {
    DAT_0e6c77f4 = DAT_0e6c77f4 | 1;
    _DAT_0e6c77f0 = FUN_00401500(u_bool_User__CanEquip_CItem__item__00a81080);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar3) * 8) =
       u_bool_User__CanEquip_CItem__item__00a81080;
  if ((item == (CItem *)0x0) ||
     (cVar1 = (**(code **)(*(longlong *)item + 0x30))(item), cVar1 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  memcpy(local_50,(void *)(*(longlong *)(item + 0x38) + 0x114),0x28);
  iVar3 = memcmp(local_50,&DAT_00a7af68,0x28);
  if (iVar3 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return true;
  }
  if ((local_50._0_2_ != 0) &&
     ((int)local_50._0_2_ != *(short *)(*(longlong *)(this + 0x588) + 0xc4) + 2)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  if ((local_50._2_2_ != 0) &&
     (((uint)(int)local_50._2_2_ >> (*(byte *)(*(longlong *)(this + 0x588) + 0xbc) & 0x1f) & 1) == 0
     )) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  if ((local_50._4_2_ != 0) &&
     (*(short *)(&DAT_00a7af90 + (longlong)*(short *)(*(longlong *)(this + 0x588) + 0xc0) * 2) <
      local_50._4_2_)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  lVar5 = *(longlong *)(this + 0x588);
  uVar4 = *(uint *)(lVar5 + 0xc0);
  if ((int)uVar4 < 0x1f) {
    if (((uint)local_48 != 0) && (((uint)local_48 >> (uVar4 & 0x1f) & 1) == 0)) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
      return false;
    }
  }
  else if ((int)uVar4 < 0x3a) {
    if ((local_48 >> 0x20 != 0) && (((uint)(local_48 >> 0x20) >> (uVar4 - 0x1f & 0x1f) & 1) == 0)) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
      return false;
    }
  }
  else if ((local_40 != 0) && ((local_40 >> (uVar4 - 0x58 & 0x1f) & 1) == 0)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  lVar7 = 0;
  if ((local_30 != 0) && ((int)local_30 != (*(int *)(lVar5 + 0xa0) == 2) + 1)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  if ((local_2e != 0) && ((int)local_2e != (*(int *)(lVar5 + 0x9c) == 1) + 1)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  if ((local_2c != 0) && ((int)local_2c != (0 < *(int *)(lVar5 + 0x1d4)) + 1)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  if ((sStack_34 != 0) && (IsPledgeMaster(this), (int)sStack_34 != (extraout_AL != '\0') + 1)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  if ((local_3c != 0) && (bVar2 = HasAgit(this), (int)local_3c != bVar2 + 1)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  if ((local_3a != 0) && (bVar2 = HasCastle(this), (int)local_3a != bVar2 + 1)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  lVar5 = GetPledge(this);
  if (sStack_32 != 0) {
    if (lVar5 == 0) {
      uVar4 = 0x7fff;
    }
    else {
      uVar4 = *(uint *)(*(longlong *)(lVar5 + 0x38) + 0xe4);
    }
    if ((uint)(int)sStack_32 < uVar4) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
      return false;
    }
  }
  if (lVar5 != 0) {
    lVar7 = *(longlong *)(lVar5 + 0x78);
  }
  if (lVar7 == 0) {
    uVar4 = 0x15;
  }
  else {
    uVar4 = *(uint *)(*(longlong *)(lVar7 + 0x18) + 0x50);
  }
  if ((local_38 != 0) && ((local_38 >> (uVar4 & 0x1f) & 1) == 0)) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return false;
  }
  if ((*(int *)(*(longlong *)(this + 0x588) + 0x1cc) < 1) ||
     ((*(int *)(*(longlong *)(item + 0x30) + 0x70) < 0x1e88 ||
      (0x1e97 < *(int *)(*(longlong *)(item + 0x30) + 0x70))))) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158
                           ) * 4) + -1;
    return true;
  }
  FUN_00410920(*(undefined8 *)(this + 0x2670),0x695);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return false;
}

