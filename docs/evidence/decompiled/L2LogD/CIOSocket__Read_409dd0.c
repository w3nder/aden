// void CIOSocket::Read(DWORD dwLeft) @ 0x409dd0 (L2LogD.exe)

/* void CIOSocket::Read(DWORD dwLeft) */

void __thiscall CIOSocket::Read(CIOSocket *this,DWORD dwLeft)

{
  int iVar1;
  LONG LVar2;
  DWORD DVar3;
  uint uVar4;
  void *unaff_ESI;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_26 [2];
  undefined1 local_24 [4];
  int iStack_20;
  int local_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0041ff98;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00403a70(&PTR_DAT_004254a8);
  local_4 = 0;
  *(DWORD *)(*(int *)(this + 0x5c) + 0x2010) = *(int *)(*(int *)(this + 0x5c) + 0x2010) - dwLeft;
  FUN_00403a70(L"read_copy");
  iVar1 = *(int *)(this + 0x5c);
  local_4._0_1_ = 1;
  if (*(int *)(iVar1 + 0x2018) < 2) {
    _memmove((void *)(iVar1 + 0x10),(void *)(*(int *)(iVar1 + 0x2010) + 0x10 + iVar1),dwLeft);
  }
  else {
    FUN_00403a70(&PTR_DAT_0042547c);
    local_4 = CONCAT31(local_4._1_3_,2);
    iVar1 = FUN_00409460();
    puVar5 = (undefined4 *)(*(int *)(*(int *)(this + 0x5c) + 0x2010) + 0x10 + *(int *)(this + 0x5c))
    ;
    puVar6 = (undefined4 *)(iVar1 + 0x10);
    for (uVar4 = dwLeft >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar4 = dwLeft & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    LVar2 = InterlockedDecrement((LONG *)(*(int *)(this + 0x5c) + 0x2018));
    if (LVar2 == 0) {
      FUN_00409500();
    }
    *(int *)(this + 0x5c) = iVar1;
    local_4._0_1_ = 1;
    FUN_00403ac0();
  }
  *(DWORD *)(*(int *)(this + 0x5c) + 0x2010) = dwLeft;
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_00403ac0();
  (**(code **)(*(int *)this + 4))("ioc.cpp",0x3e3,3);
  local_1c = *(int *)(this + 0x5c);
  iStack_20 = 0x2000 - *(int *)(local_1c + 0x2010);
  local_1c = *(int *)(local_1c + 0x2010) + 0x10 + local_1c;
  iVar1 = WSARecv(*(undefined4 *)(this + 0x10),&iStack_20,1,local_24,auStack_26 + -6,this + 0x34,0);
  if (iVar1 != 0) {
    DVar3 = GetLastError();
    if (DVar3 != 0x3e5) {
      DVar3 = GetLastError();
      if (((DVar3 != 0x2736) && (DVar3 != 0x2746)) && (DVar3 != 0x2745)) {
        AddLog("CIOSocket::Read %x(%x) err = %d",*(undefined4 *)(this + 0x10),this,DVar3);
      }
      Close(this);
      (*(code *)**(undefined4 **)this)("ioc.cpp",0x3f3,3,0);
    }
  }
  FUN_00403ac0();
  ExceptionList = unaff_ESI;
  return;
}

