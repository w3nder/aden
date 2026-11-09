// void User::SendBlockList() @ 0x821a00 (L2Server.exe)

/* WARNING: Removing unreachable block (ram,0x00821ae9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendBlockList() */

void __thiscall User::SendBlockList(User *this)

{
  char cVar1;
  CSocket *pCVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  
  if ((DAT_0e6c7900 & 1) == 0) {
    DAT_0e6c7900 = DAT_0e6c7900 | 1;
    _DAT_0e6c78fc = FUN_00401500(u_void_User__SendBlockList___00a82618);
  }
  uVar8 = (ulonglong)_tls_index;
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar7) * 8) =
       u_void_User__SendBlockList___00a82618;
  FUN_00410920(*(undefined8 *)(this + 0x2670),0x265);
  iVar7 = 0;
  FUN_00781880(this + 0x27b8,0,0);
  plVar6 = (longlong *)**(undefined8 **)(this + 0x27a8);
  while (plVar6 != *(longlong **)(this + 0x27a8)) {
    if (plVar6 == *(longlong **)(this + 0x27a8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    iVar7 = iVar7 + 1;
    if (plVar6 == *(longlong **)(this + 0x27a8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if ((ulonglong)plVar6[8] < 8) {
      plVar4 = plVar6 + 5;
    }
    else {
      plVar4 = (longlong *)plVar6[5];
    }
    uVar11 = 0;
    uVar9 = 1;
    iVar10 = iVar7;
    CSocket::Send();
    if (*(char *)((longlong)plVar6 + 0x49) == '\0') {
      plVar4 = (longlong *)plVar6[2];
      if (*(char *)((longlong)plVar4 + 0x49) == '\0') {
        cVar1 = *(char *)(*plVar4 + 0x49);
        plVar6 = plVar4;
        plVar4 = (longlong *)*plVar4;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar4 + 0x49);
          plVar6 = plVar4;
          plVar4 = (longlong *)*plVar4;
        }
      }
      else {
        cVar1 = *(char *)(plVar6[1] + 0x49);
        plVar3 = (longlong *)plVar6[1];
        plVar4 = plVar6;
        while ((plVar6 = plVar3, cVar1 == '\0' && (plVar4 == (longlong *)plVar6[2]))) {
          cVar1 = *(char *)(plVar6[1] + 0x49);
          plVar3 = (longlong *)plVar6[1];
          plVar4 = plVar6;
        }
      }
    }
    else {
      FUN_00912aa0(0,0,0,0,0,uVar9,iVar10,uVar11,plVar4);
    }
  }
  FUN_00781cf0(this + 0x27b8);
  pCVar2 = *(CSocket **)(this + 0x2670);
  if ((DAT_00c01a2c & 1) == 0) {
    DAT_00c01a2c = DAT_00c01a2c | 1;
    _DAT_00c01a28 = FUN_00401500(u_void_SendSystemMessage_unsigned_i_009799a0);
  }
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar5 * 4);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar5 * 1000 + (longlong)iVar7) * 8) =
       u_void_SendSystemMessage_unsigned_i_009799a0;
  CSocket::Send(pCVar2,&DAT_00979998,100,0x1ea,0);
  lVar5 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar8 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  *(int *)(&DAT_01579d70 + lVar5 * 4) = *(int *)(&DAT_01579d70 + lVar5 * 4) + -1;
  return;
}

