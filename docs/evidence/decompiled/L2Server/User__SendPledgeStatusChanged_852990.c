// void User::SendPledgeStatusChanged() @ 0x852990 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendPledgeStatusChanged() */

void __thiscall User::SendPledgeStatusChanged(User *this)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  uVar9 = 0xfffffffffffffffe;
  if ((DAT_0e6c7ea8 & 1) == 0) {
    DAT_0e6c7ea8 = DAT_0e6c7ea8 | 1;
    _DAT_0e6c7ea4 = FUN_00401500(u_void_User__SendPledgeStatusChang_00a88620);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar4) * 8) =
       u_void_User__SendPledgeStatusChang_00a88620;
  lVar7 = *(longlong *)(this + 0x588);
  uVar1 = *(undefined8 *)(lVar7 + 8);
  uVar2 = *(undefined8 *)(lVar7 + 0x10);
  uVar3 = *(undefined8 *)(lVar7 + 0x18);
  bVar5 = DoesShowPledgeEmblem(this);
  if (bVar5) {
    uVar6 = *(undefined4 *)(this + 0x2b78);
  }
  else {
    uVar6 = 0;
  }
  local_60 = uVar1;
  local_58 = uVar2;
  local_50 = uVar3;
  BroadcastToNeighbor(DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x80000,&local_60,s_cdddddd_00994608
                      ,0xcd,*(undefined4 *)(this + 0x24),
                      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x318),
                      *(undefined4 *)(this + 0x2b74),
                      *(undefined4 *)(*(longlong *)(this + 0x588) + 0x324),
                      *(undefined4 *)(this + 0x2b7c),uVar6,uVar9);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158) *
               4) + -1;
  return;
}

