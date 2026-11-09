// CPledge *User::GetPledge() @ 0x410c00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CPledge *User::GetPledge() */

longlong __thiscall User::GetPledge(User *this)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if ((DAT_00c01a3c & 1) == 0) {
    DAT_00c01a3c = DAT_00c01a3c | 1;
    _DAT_00c01a38 = FUN_00401500(u_CPledge__User__GetPledge___00979b20);
  }
  uVar2 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_CPledge__User__GetPledge___00979b20;
  if (*(int *)(this + 0x2864) == 0) {
    *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
    lVar3 = 0;
  }
  else {
    lVar3 = GetObject();
    if (lVar3 == 0) {
      *(undefined4 *)(this + 0x2864) = 0;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return lVar3;
}

