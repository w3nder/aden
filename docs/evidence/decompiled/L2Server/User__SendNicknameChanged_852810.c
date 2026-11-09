// void User::SendNicknameChanged() @ 0x852810 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::SendNicknameChanged() */

void __thiscall User::SendNicknameChanged(User *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_0e6c7ea0 & 1) == 0) {
    DAT_0e6c7ea0 = DAT_0e6c7ea0 | 1;
    _DAT_0e6c7e9c = FUN_00401500(u_void_User__SendNicknameChanged___00a885a0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__SendNicknameChanged___00a885a0;
  lVar2 = *(longlong *)(this + 0x588);
  local_30 = *(undefined8 *)(lVar2 + 8);
  local_28 = *(undefined8 *)(lVar2 + 0x10);
  local_20 = *(undefined8 *)(lVar2 + 0x18);
  BroadcastToNeighbor(DAT_0e427aa8,*(undefined4 *)(this + 0x24),0x80000,&local_30,&DAT_00996048,0xcc
                      ,*(undefined4 *)(this + 0x24),this + 0x2878,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

