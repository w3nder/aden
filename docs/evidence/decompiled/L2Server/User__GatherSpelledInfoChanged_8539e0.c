// void User::GatherSpelledInfoChanged() @ 0x8539e0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::GatherSpelledInfoChanged() */

void __thiscall User::GatherSpelledInfoChanged(User *this)

{
  User *this_00;
  int iVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined4 local_1068 [2];
  undefined1 local_1060 [8];
  longlong local_1058;
  longlong local_1050;
  undefined8 local_1048;
  undefined8 local_1040;
  char local_1038 [4120];
  
  local_1040 = 0xfffffffffffffffe;
  if ((DAT_0e6c7ec8 & 1) == 0) {
    DAT_0e6c7ec8 = DAT_0e6c7ec8 | 1;
    _DAT_0e6c7ec4 = FUN_00401500(u_void_User__GatherSpelledInfoChan_00a887c0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__GatherSpelledInfoChan_00a887c0;
  lVar3 = GetParty(this);
  if (lVar3 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    local_1058 = 0;
    local_1050 = 0;
    local_1048 = 0;
    GetAllMember(lVar3,local_1060);
    if (local_1058 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (int)(local_1050 - local_1058 >> 3);
    }
    uVar4 = 0;
    lVar3 = local_1058;
    if (0 < iVar1) {
      do {
        if ((lVar3 == 0) || ((ulonglong)(local_1050 - lVar3 >> 3) <= uVar4)) {
          FUN_00912aa0(0,0,0,0,0);
          lVar3 = local_1058;
        }
        this_00 = *(User **)(lVar3 + uVar4 * 8);
        if (*(int *)(this_00 + 0x24) != *(int *)(this + 0x24)) {
          local_1068[0] = 0x1000;
          iVar2 = PrepareSpelledInfoChangedBuffer(this_00,local_1038,(int)local_1068);
          if (iVar2 == 0) {
            lVar3 = local_1058;
          }
          else {
            CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddb_009bce68,0xee,0,
                          *(undefined4 *)(this_00 + 0x24),iVar2,local_1068[0],local_1038);
            lVar3 = local_1058;
          }
        }
        uVar4 = uVar4 + 1;
      } while ((longlong)uVar4 < (longlong)iVar1);
    }
    if (lVar3 != 0) {
      FUN_0066e730(&DAT_01557e00);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

