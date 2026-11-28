// void CCreature::TurnOffSoulshot() @ 0x4e6f30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::TurnOffSoulshot() */

void __thiscall CCreature::TurnOffSoulshot(CCreature *this)

{
  char cVar1;
  CItem *pCVar2;
  User *pUVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  undefined4 uVar8;
  
  if ((DAT_01048564 & 1) == 0) {
    DAT_01048564 = DAT_01048564 | 1;
    _DAT_01048560 = FUN_00401500(u_void_CCreature__TurnOffSoulshot__009b49b0);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar7) * 8) =
       u_void_CCreature__TurnOffSoulshot__009b49b0;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x35c) = 0;
  *(undefined8 *)(*(longlong *)(this + 0x588) + 0x360) = 0;
  *(undefined2 *)(this + 0xbe8) = 0;
  cVar1 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((cVar1 == '\0') ||
     (lVar5 = (**(code **)(*(longlong *)this + 0x58))(this), *(int *)(lVar5 + 0x1aa8) == 0)) {
    cVar1 = (**(code **)(*(longlong *)this + 0xf0))(this);
    if (cVar1 != '\0') {
      plVar4 = (longlong *)(**(code **)(*(longlong *)this + 0x110))(this);
      pUVar3 = (User *)(**(code **)(*plVar4 + 0x740))(plVar4);
      if ((pUVar3 != (User *)0x0) && (*(uint *)(pUVar3 + 0x1aa8) != 0)) {
        iVar7 = 0x16;
        if ((*(uint *)(pUVar3 + 0x1aa8) & 0x400000) == 0) {
          iVar7 = -1;
        }
        iVar7 = *(int *)(&DAT_00bef3c4 + (longlong)iVar7 * 4);
        if (iVar7 != 0) {
          pCVar2 = CInventory::GetFirstItemByClassID(pUVar3 + 0x5a0,iVar7);
          if (pCVar2 == (CItem *)0x0) {
            CSocket::Send(*(CSocket **)(pUVar3 + 0x2670),&DAT_009b49a8,0xfe,0x12,iVar7,0);
            User::TurnOffAutoSoulshot(pUVar3,iVar7);
            CSocket::Send(*(CSocket **)(pUVar3 + 0x2670),s_cdddd_00977f68,100,0x59b,1,3,iVar7);
          }
          else {
            cVar1 = (**(code **)(*(longlong *)pUVar3 + 0x518))(pUVar3,pCVar2,0);
            if (cVar1 == '\0') {
              CSocket::Send(*(CSocket **)(pUVar3 + 0x2670),&DAT_009b49a8,0xfe,0x12,iVar7,0);
              User::TurnOffAutoSoulshot(pUVar3,iVar7);
              CSocket::Send(*(CSocket **)(pUVar3 + 0x2670),s_cdddd_00977f68,100,0x59b,1,3,iVar7);
            }
          }
        }
      }
    }
  }
  else {
    lVar5 = GetEquipedWeapon(this);
    if (lVar5 == 0) {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    lVar5 = FUN_0078de20(lVar5);
    iVar7 = *(int *)(lVar5 + 0x5c) + 4;
    if (iVar7 == 4) {
      lVar5 = (**(code **)(*(longlong *)this + 0x58))(this);
      if ((*(byte *)(lVar5 + 0x1aa8) & 1) == 0) {
        lVar5 = (**(code **)(*(longlong *)this + 0x58))(this);
        if ((*(byte *)(lVar5 + 0x1aa8) & 0x10) == 0) {
          iVar7 = -1;
        }
      }
      else {
        iVar7 = 0;
      }
    }
    else {
      lVar5 = (**(code **)(*(longlong *)this + 0x58))(this);
      if ((*(uint *)(lVar5 + 0x1aa8) & 1 << ((byte)iVar7 & 0x1f)) == 0) {
        iVar7 = -1;
      }
    }
    iVar7 = *(int *)(&DAT_00bef3c4 + (longlong)iVar7 * 4);
    if (iVar7 != 0) {
      lVar5 = (**(code **)(*(longlong *)this + 0x58))(this);
      pCVar2 = CInventory::GetFirstItemByClassID((void *)(lVar5 + 0x5a0),iVar7);
      if (pCVar2 == (CItem *)0x0) {
        lVar5 = (**(code **)(*(longlong *)this + 0x58))(this);
        uVar8 = 0;
        CSocket::Send(*(CSocket **)(lVar5 + 0x2670),&DAT_009b49a8,0xfe,0x12,iVar7,0);
        pUVar3 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
        User::TurnOffAutoSoulshot(pUVar3,iVar7);
        lVar5 = (**(code **)(*(longlong *)this + 0x58))(this);
        CSocket::Send(*(CSocket **)(lVar5 + 0x2670),s_cdddd_00977f68,100,0x59b,1,CONCAT44(uVar8,3),
                      iVar7);
      }
      else {
        cVar1 = (**(code **)(*(longlong *)this + 0x518))(this,pCVar2,0);
        if (cVar1 == '\0') {
          lVar5 = (**(code **)(*(longlong *)this + 0x58))(this);
          uVar8 = 0;
          CSocket::Send(*(CSocket **)(lVar5 + 0x2670),&DAT_009b49a8,0xfe,0x12,iVar7,0);
          pUVar3 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
          User::TurnOffAutoSoulshot(pUVar3,iVar7);
          lVar5 = (**(code **)(*(longlong *)this + 0x58))(this);
          CSocket::Send(*(CSocket **)(lVar5 + 0x2670),s_cdddd_00977f68,100,0x59b,1,CONCAT44(uVar8,3)
                        ,iVar7);
        }
      }
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158) *
               4) + -1;
  return;
}

