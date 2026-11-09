// bool User::DoesShowPledgeEmblem() @ 0x851b20 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::DoesShowPledgeEmblem() */

bool __thiscall User::DoesShowPledgeEmblem(User *this)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_0e6c7e90 & 1) == 0) {
    DAT_0e6c7e90 = DAT_0e6c7e90 | 1;
    _DAT_0e6c7e8c = FUN_00401500(u_bool_User__DoesShowPledgeEmblem__00a88410);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__DoesShowPledgeEmblem__00a88410;
  lVar3 = GetPledge(this);
  if (lVar3 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
    bVar2 = false;
  }
  else {
    if ((*(longlong *)(lVar3 + 0x78) == 0) && (*(longlong *)(lVar3 + 0x80) == 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return bVar2;
}

