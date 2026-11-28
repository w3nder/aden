// void CCreature::TurnOffSpiritshot() @ 0x4e7420 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::TurnOffSpiritshot() */

void __thiscall CCreature::TurnOffSpiritshot(CCreature *this)

{
  uint uVar1;
  char cVar2;
  CItem *pCVar3;
  User *pUVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  
  if ((DAT_0104856c & 1) == 0) {
    DAT_0104856c = DAT_0104856c | 1;
    _DAT_01048568 = FUN_00401500(u_void_CCreature__TurnOffSpiritsho_009b4a30);
  }
  uVar7 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158);
  iVar9 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar9) * 8) =
       u_void_CCreature__TurnOffSpiritsho_009b4a30;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x368) = 0;
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x370) = 0;
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x378) = 0;
  *(undefined8 *)(this + 0xbe0) = 0;
  cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((cVar2 == '\0') ||
     (lVar6 = (**(code **)(*(longlong *)this + 0x58))(this), *(int *)(lVar6 + 0x1aa8) == 0)) {
    cVar2 = (**(code **)(*(longlong *)this + 0xf0))(this);
    if (cVar2 != '\0') {
      plVar5 = (longlong *)(**(code **)(*(longlong *)this + 0x110))(this);
      pUVar4 = (User *)(**(code **)(*plVar5 + 0x740))(plVar5);
      if ((pUVar4 != (User *)0x0) && (uVar1 = *(uint *)(pUVar4 + 0x1aa8), uVar1 != 0)) {
        iVar9 = 0x17;
        if (((uVar1 & 0x800000) == 0) && (iVar9 = -1, (uVar1 & 0x1000000) != 0)) {
          iVar9 = 0x18;
        }
        iVar9 = *(int *)(&DAT_00bef3c4 + (longlong)iVar9 * 4);
        if (iVar9 != 0) {
          pCVar3 = CInventory::GetFirstItemByClassID(pUVar4 + 0x5a0,iVar9);
          if (pCVar3 == (CItem *)0x0) {
            CSocket::Send(*(CSocket **)(pUVar4 + 0x2670),&DAT_009b49a8,0xfe,0x12,iVar9,0);
            User::TurnOffAutoSoulshot(pUVar4,iVar9);
            CSocket::Send(*(CSocket **)(pUVar4 + 0x2670),s_cdddd_00977f68,100,0x59b,1,3,iVar9);
          }
          else {
            cVar2 = (**(code **)(*(longlong *)pUVar4 + 0x518))(pUVar4,pCVar3,0);
            if (cVar2 == '\0') {
              CSocket::Send(*(CSocket **)(pUVar4 + 0x2670),&DAT_009b49a8,0xfe,0x12,iVar9,0);
              User::TurnOffAutoSoulshot(pUVar4,iVar9);
              CSocket::Send(*(CSocket **)(pUVar4 + 0x2670),s_cdddd_00977f68,100,0x59b,1,3,iVar9);
            }
          }
        }
      }
    }
    goto LAB_004e78d5;
  }
  lVar6 = GetEquipedWeapon(this);
  if (lVar6 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158
                           ) * 4) + -1;
    return;
  }
  lVar6 = FUN_0078de20(lVar6);
  iVar9 = *(int *)(lVar6 + 0x5c);
  if (iVar9 == 0) {
    lVar6 = (**(code **)(*(longlong *)this + 0x58))(this);
    if ((*(byte *)(lVar6 + 0x1aa8) & 2) == 0) {
      lVar6 = (**(code **)(*(longlong *)this + 0x58))(this);
      if ((*(uint *)(lVar6 + 0x1aa8) & 0x400) == 0) goto LAB_004e75bf;
      iVar8 = 10;
    }
    else {
      iVar8 = 1;
    }
  }
  else {
    iVar8 = iVar9 + 10;
    lVar6 = (**(code **)(*(longlong *)this + 0x58))(this);
    if (((*(uint *)(lVar6 + 0x1aa8) & 1 << ((byte)iVar8 & 0x1f)) == 0) || (iVar8 == -1)) {
LAB_004e75bf:
      lVar6 = (**(code **)(*(longlong *)this + 0x58))(this);
      iVar8 = -1;
      if ((*(uint *)(lVar6 + 0x1aa8) & 1 << ((byte)(iVar9 + 0x10) & 0x1f)) != 0) {
        iVar8 = iVar9 + 0x10;
      }
    }
  }
  iVar9 = *(int *)(&DAT_00bef3c4 + (longlong)iVar8 * 4);
  if (iVar9 != 0) {
    lVar6 = (**(code **)(*(longlong *)this + 0x58))(this);
    pCVar3 = CInventory::GetFirstItemByClassID((void *)(lVar6 + 0x5a0),iVar9);
    if (pCVar3 == (CItem *)0x0) {
      lVar6 = (**(code **)(*(longlong *)this + 0x58))(this);
      uVar10 = 0;
      CSocket::Send(*(CSocket **)(lVar6 + 0x2670),&DAT_009b49a8,0xfe,0x12,iVar9,0);
      pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
      User::TurnOffAutoSoulshot(pUVar4,iVar9);
      lVar6 = (**(code **)(*(longlong *)this + 0x58))(this);
      CSocket::Send(*(CSocket **)(lVar6 + 0x2670),s_cdddd_00977f68,100,0x59b,1,CONCAT44(uVar10,3),
                    iVar9);
    }
    else {
      cVar2 = (**(code **)(*(longlong *)this + 0x518))(this,pCVar3,0);
      if (cVar2 == '\0') {
        lVar6 = (**(code **)(*(longlong *)this + 0x58))(this);
        uVar10 = 0;
        CSocket::Send(*(CSocket **)(lVar6 + 0x2670),&DAT_009b49a8,0xfe,0x12,iVar9,0);
        pUVar4 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
        User::TurnOffAutoSoulshot(pUVar4,iVar9);
        lVar6 = (**(code **)(*(longlong *)this + 0x58))(this);
        CSocket::Send(*(CSocket **)(lVar6 + 0x2670),s_cdddd_00977f68,100,0x59b,1,CONCAT44(uVar10,3),
                      iVar9);
      }
    }
  }
LAB_004e78d5:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar7 * 8) + 0x4c158) *
               4) + -1;
  return;
}

