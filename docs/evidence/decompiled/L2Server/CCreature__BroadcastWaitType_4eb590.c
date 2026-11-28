// void CCreature::BroadcastWaitType() @ 0x4eb590 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::BroadcastWaitType() */

void __thiscall CCreature::BroadcastWaitType(CCreature *this)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  undefined8 uVar4;
  int in_EDX;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar7;
  double local_60;
  double local_58;
  double local_50;
  undefined1 local_48 [40];
  
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  if ((DAT_010485c8 & 1) == 0) {
    DAT_010485c8 = DAT_010485c8 | 1;
    _DAT_010485c4 = FUN_00401500(u_void_CCreature__BroadcastWaitTyp_009b5230);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar2) * 8) =
       u_void_CCreature__BroadcastWaitTyp_009b5230;
  if (in_EDX == 1) {
    iVar2 = rand();
    if ((double)*(int *)(this + 0x9a8) <=
        ((double)iVar2 / _DAT_0098b748) * (DAT_0098e5a0 - 0.0) + 0.0) {
      *(undefined1 *)(*(longlong *)(this + 0x588) + 0x3d5) = 1;
    }
    else {
      *(undefined1 *)(*(longlong *)(this + 0x588) + 0x3d5) = 0;
    }
    *(undefined1 *)(*(longlong *)(this + 0x588) + 0x3d4) = 1;
    DVar3 = GetTickCount();
    *(DWORD *)(this + 0xbbc) = DVar3;
  }
  (**(code **)(*(longlong *)this + 0xa8))(this,&local_60);
  cVar1 = (**(code **)(*(longlong *)this + 0x4e8))(this);
  if (cVar1 == '\0') {
    if (in_EDX == 1) {
      uVar7 = *(undefined4 *)(this + 0x24);
      uVar4 = (**(code **)(*(longlong *)this + 0xa8))(this,local_48);
      BroadcastToNeighbor(DAT_0e427aa8,uVar7,0x80000,uVar4,s_cddddd_0099436c,0x2f,uVar7,2,
                          (int)local_60,(int)local_58,(int)local_50);
    }
    else {
      lVar5 = *(longlong *)(this + 0x588);
      if ((*(char *)(lVar5 + 0x3d4) == '\0') || (*(int *)(lVar5 + 0x1a8) != 1)) {
        iVar2 = *(int *)(lVar5 + 0x1a8);
        if (iVar2 == 2) {
          iVar2 = 0;
        }
        uVar7 = *(undefined4 *)(this + 0x24);
        uVar4 = (**(code **)(*(longlong *)this + 0xa8))(this,local_48);
        BroadcastToNeighbor(DAT_0e427aa8,uVar7,0x80000,uVar4,s_cddddd_0099436c,0x2f,uVar7,iVar2,
                            (int)local_60,(int)local_58,(int)local_50);
      }
      else {
        uVar7 = *(undefined4 *)(this + 0x24);
        uVar4 = (**(code **)(*(longlong *)this + 0xa8))(this,local_48);
        BroadcastToNeighbor(DAT_0e427aa8,uVar7,0x80000,uVar4,s_cddddd_0099436c,0x2f,uVar7,3,
                            (int)local_60,(int)local_58,(int)local_50);
      }
    }
  }
  else {
    cVar1 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar1 != '\0') {
      if (in_EDX == 1) {
        lVar5 = (**(code **)(*(longlong *)this + 0x58))(this);
        CSocket::Send(*(CSocket **)(lVar5 + 0x2670),s_cddddd_0099436c,0x2f,
                      *(undefined4 *)(this + 0x24),CONCAT44(uVar7,2),(int)local_60,(int)local_58,
                      (int)local_50);
      }
      else {
        lVar5 = *(longlong *)(this + 0x588);
        if ((*(char *)(lVar5 + 0x3d4) == '\0') || (*(int *)(lVar5 + 0x1a8) != 1)) {
          iVar2 = *(int *)(lVar5 + 0x1a8);
          if (iVar2 == 2) {
            iVar2 = 0;
          }
          lVar5 = (**(code **)(*(longlong *)this + 0x58))(this);
          CSocket::Send(*(CSocket **)(lVar5 + 0x2670),s_cddddd_0099436c,0x2f,
                        *(undefined4 *)(this + 0x24),CONCAT44(uVar7,iVar2),(int)local_60,
                        (int)local_58,(int)local_50);
        }
        else {
          lVar5 = (**(code **)(*(longlong *)this + 0x58))(this);
          CSocket::Send(*(CSocket **)(lVar5 + 0x2670),s_cddddd_0099436c,0x2f,
                        *(undefined4 *)(this + 0x24),CONCAT44(uVar7,3),(int)local_60,(int)local_58,
                        (int)local_50);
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

