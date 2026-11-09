// User::UseItem(CItem*) @ 0x80e160 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::UseItem(CItem*) */

void __thiscall User::UseItem(User *this,CItem *param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  DWORD DVar4;
  int *piVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined4 in_R8D;
  ulonglong uVar8;
  ulonglong uVar9;
  bool bVar10;
  
  if ((DAT_0e6c76a8 & 1) == 0) {
    DAT_0e6c76a8 = DAT_0e6c76a8 | 1;
    _DAT_0e6c76a4 = FUN_00401500(u_User__UseItem_CItem___00a7fc48);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar3) * 8) =
       u_User__UseItem_CItem___00a7fc48;
  iVar3 = FUN_007f01d0();
  uVar8 = (ulonglong)DAT_00bf7d20;
  DVar4 = GetTickCount();
  lVar7 = (longlong)iVar3 * 0x20;
  if ((*(longlong *)(&DAT_0e4466f0 + lVar7) == 0) ||
     ((ulonglong)(*(longlong *)(&DAT_0e4466f8 + lVar7) - *(longlong *)(&DAT_0e4466f0 + lVar7) >> 3)
      <= uVar8)) {
    FUN_00912aa0(0,0,0,0,0);
  }
  *(ulonglong *)(*(longlong *)(&DAT_0e4466f0 + lVar7) + uVar8 * 8) = (ulonglong)DVar4;
  if (param_1 == (CItem *)0x0) {
    iVar3 = FUN_007f01d0();
    uVar8 = (ulonglong)DAT_00bf7d20;
    lVar7 = (longlong)iVar3 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar7) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar7) - *(longlong *)(&DAT_0e446530 + lVar7) >> 3) <= uVar8)
       ) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar1 = *(longlong *)(&DAT_0e446530 + lVar7);
    DVar4 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar7) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar7) - *(longlong *)(&DAT_0e4466f0 + lVar7) >> 3) <= uVar8)
       ) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar6 = (longlong *)(lVar1 + uVar8 * 8);
    *plVar6 = *plVar6 + ((ulonglong)DVar4 -
                        *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar7) + uVar8 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  iVar3 = *(int *)(*(longlong *)(param_1 + 0x38) + 8);
  if ((iVar3 == 2) && (*(int *)(*(longlong *)(this + 0xcd8) + 0x598) == 5)) {
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00979998,100,0x68,0);
    iVar3 = FUN_007f01d0();
    uVar8 = (ulonglong)DAT_00bf7d20;
    lVar7 = (longlong)iVar3 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar7) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar7) - *(longlong *)(&DAT_0e446530 + lVar7) >> 3) <= uVar8)
       ) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar1 = *(longlong *)(&DAT_0e446530 + lVar7);
    DVar4 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar7) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar7) - *(longlong *)(&DAT_0e4466f0 + lVar7) >> 3) <= uVar8)
       ) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar6 = (longlong *)(lVar1 + uVar8 * 8);
    *plVar6 = *plVar6 + ((ulonglong)DVar4 -
                        *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar7) + uVar8 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  if (*(int *)(*(longlong *)(this + 0x588) + 0x344) == 1) {
    piVar5 = (int *)(*(longlong *)(param_1 + 0x38) + 0xf0);
    bVar10 = *piVar5 == 0;
    lVar7 = 0;
    while (!bVar10) {
      if (3 < lVar7) {
        if (!bVar10) {
          iVar3 = FUN_007f01d0();
          uVar8 = (ulonglong)DAT_00bf7d20;
          lVar7 = (longlong)iVar3 * 0x20;
          if ((*(longlong *)(&DAT_0e446530 + lVar7) == 0) ||
             ((ulonglong)
              (*(longlong *)(&DAT_0e446538 + lVar7) - *(longlong *)(&DAT_0e446530 + lVar7) >> 3) <=
              uVar8)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          lVar1 = *(longlong *)(&DAT_0e446530 + lVar7);
          DVar4 = GetTickCount();
          if ((*(longlong *)(&DAT_0e4466f0 + lVar7) == 0) ||
             ((ulonglong)
              (*(longlong *)(&DAT_0e4466f8 + lVar7) - *(longlong *)(&DAT_0e4466f0 + lVar7) >> 3) <=
              uVar8)) {
            FUN_00912aa0(0,0,0,0,0);
          }
          plVar6 = (longlong *)(lVar1 + uVar8 * 8);
          *plVar6 = *plVar6 + ((ulonglong)DVar4 -
                              *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar7) + uVar8 * 8));
          *(int *)(&DAT_01579d70 +
                  (longlong)
                  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158)
                  * 4) = *(int *)(&DAT_01579d70 +
                                 (longlong)
                                 *(int *)(*(longlong *)
                                           ((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                         0x4c158) * 4) + -1;
          return;
        }
        break;
      }
      if ((*piVar5 == 0x7fffffff) || (*piVar5 == *(int *)(this + 0x2c18))) {
        bVar10 = true;
      }
      lVar7 = lVar7 + 1;
      piVar5 = piVar5 + 1;
    }
  }
  if (((*(longlong *)(this + 0x1a48) != 0) && (*(int *)(*(longlong *)(this + 0x1a48) + 0xa88) != 0))
     && (iVar3 == 2)) {
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x5be);
    iVar3 = FUN_007f01d0();
    uVar8 = (ulonglong)DAT_00bf7d20;
    lVar7 = (longlong)iVar3 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar7) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar7) - *(longlong *)(&DAT_0e446530 + lVar7) >> 3) <= uVar8)
       ) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar1 = *(longlong *)(&DAT_0e446530 + lVar7);
    DVar4 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar7) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar7) - *(longlong *)(&DAT_0e4466f0 + lVar7) >> 3) <= uVar8)
       ) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar6 = (longlong *)(lVar1 + uVar8 * 8);
    *plVar6 = *plVar6 + ((ulonglong)DVar4 -
                        *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar7) + uVar8 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  if (*(int *)(param_1 + 0x28) == 0x18f7) {
    cVar2 = FUN_007f06d0(this + 0xcd0);
    if (cVar2 != '\0') {
      plVar6 = (longlong *)FUN_007f07f0(this + 0xcd0);
      cVar2 = (**(code **)(*plVar6 + 0xe0))(plVar6);
      if ((cVar2 != '\0') &&
         ((lVar7 = FUN_007f07f0(this + 0xcd0), *(int *)(lVar7 + 0x28) == 0xf7426 ||
          (lVar7 = FUN_007f07f0(this + 0xcd0), *(int *)(lVar7 + 0x28) == 0xf7429))))
      goto LAB_0080e7ef;
    }
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x6d);
    iVar3 = FUN_007f01d0();
    uVar8 = (ulonglong)DAT_00bf7d20;
    lVar7 = (longlong)iVar3 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar7) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar7) - *(longlong *)(&DAT_0e446530 + lVar7) >> 3) <= uVar8)
       ) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar1 = *(longlong *)(&DAT_0e446530 + lVar7);
    DVar4 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar7) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar7) - *(longlong *)(&DAT_0e4466f0 + lVar7) >> 3) <= uVar8)
       ) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar6 = (longlong *)(lVar1 + uVar8 * 8);
    *plVar6 = *plVar6 + ((ulonglong)DVar4 -
                        *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar7) + uVar8 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
LAB_0080e7ef:
    FUN_004f9c40(this,param_1,in_R8D);
    iVar3 = FUN_007f01d0();
    uVar8 = (ulonglong)DAT_00bf7d20;
    lVar7 = (longlong)iVar3 * 0x20;
    if ((*(longlong *)(&DAT_0e446530 + lVar7) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e446538 + lVar7) - *(longlong *)(&DAT_0e446530 + lVar7) >> 3) <= uVar8)
       ) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar1 = *(longlong *)(&DAT_0e446530 + lVar7);
    DVar4 = GetTickCount();
    if ((*(longlong *)(&DAT_0e4466f0 + lVar7) == 0) ||
       ((ulonglong)
        (*(longlong *)(&DAT_0e4466f8 + lVar7) - *(longlong *)(&DAT_0e4466f0 + lVar7) >> 3) <= uVar8)
       ) {
      FUN_00912aa0(0,0,0,0,0);
    }
    plVar6 = (longlong *)(lVar1 + uVar8 * 8);
    *plVar6 = *plVar6 + ((ulonglong)DVar4 -
                        *(longlong *)(*(longlong *)(&DAT_0e4466f0 + lVar7) + uVar8 * 8));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

