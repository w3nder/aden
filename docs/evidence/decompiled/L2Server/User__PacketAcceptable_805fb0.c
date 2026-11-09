// bool User::PacketAcceptable(int nPacketNo) @ 0x805fb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::PacketAcceptable(int nPacketNo) */

bool __thiscall User::PacketAcceptable(User *this,int nPacketNo)

{
  int iVar1;
  bool bVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 in_R9;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_0e6c74ec & 1) == 0) {
    DAT_0e6c74ec = DAT_0e6c74ec | 1;
    _DAT_0e6c74e8 = FUN_00401500(u_bool_User__PacketAcceptable_int_n_00a7dbe0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__PacketAcceptable_int_n_00a7dbe0;
  if (this[0x2bb8] == (User)0x0) {
    if (this[0x2cb0] == (User)0x3) {
      if (((nPacketNo == 1) || (nPacketNo == 0x48)) || ((&DAT_0e6c8060)[nPacketNo] == '\0')) {
        *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
        bVar2 = true;
      }
      else {
        FUN_00410920(*(undefined8 *)(this + 0x2670),0x30d,lVar4,in_R9,uVar5);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8)
                                     + 0x4c158) * 4) + -1;
        bVar2 = false;
      }
    }
    else if (this[0x782] == (User)0x0) {
      if ((&DAT_0e6c8060)[nPacketNo] == '\0') {
        *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
        bVar2 = true;
      }
      else {
        *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
        bVar2 = false;
      }
    }
    else {
      *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
      bVar2 = true;
    }
  }
  else if ((nPacketNo == 4) || ((&DAT_0e6c8060)[nPacketNo] == '\0')) {
    *(int *)(&DAT_01579d70 + lVar4 * 4) = *(int *)(&DAT_01579d70 + lVar4 * 4) + -1;
    bVar2 = true;
  }
  else {
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x30d,lVar4,in_R9,uVar5);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar2 = false;
  }
  return bVar2;
}

