// void CCreature::BroadcastCombatModeFinish() @ 0x4ebc10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::BroadcastCombatModeFinish() */

void __thiscall CCreature::BroadcastCombatModeFinish(CCreature *this)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined1 local_30 [40];
  
  uVar7 = 0xfffffffffffffffe;
  if ((DAT_010485d8 & 1) == 0) {
    DAT_010485d8 = DAT_010485d8 | 1;
    _DAT_010485d4 = FUN_00401500(u_void_CCreature__BroadcastCombatM_009b5340);
  }
  uVar6 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar6 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__BroadcastCombatM_009b5340;
  cVar3 = (**(code **)(*(longlong *)this + 0x4e8))(this);
  if (cVar3 == '\0') {
    uVar2 = *(undefined4 *)(this + 0x24);
    uVar4 = (**(code **)(*(longlong *)this + 0xa8))(this,local_30);
    BroadcastToNeighborDist(DAT_0e427aa8,uVar2,0x80000,uVar4,0x800,&DAT_0098d7b8,0x2c,uVar2,uVar7);
  }
  else {
    cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar3 != '\0') {
      lVar5 = (**(code **)(*(longlong *)this + 0x58))(this);
      CSocket::Send(*(CSocket **)(lVar5 + 0x2670),&DAT_0098d7b8,0x2c,*(undefined4 *)(this + 0x24));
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

