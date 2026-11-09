// User::EnchantItem(...) @ 0x802540 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* User::EnchantItem(...) */

void __thiscall User::EnchantItem(User *this)

{
  int iVar1;
  longlong in_RDX;
  longlong lVar2;
  ulonglong uVar3;
  undefined2 local_38;
  undefined1 local_36;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  if ((DAT_0e6c73ec & 1) == 0) {
    DAT_0e6c73ec = DAT_0e6c73ec | 1;
    _DAT_0e6c73e8 = FUN_00401500(u_User__EnchantItem______00a7cb78);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_User__EnchantItem______00a7cb78;
  if (this[0x1aac] == (User)0x0) {
    lVar2 = *(longlong *)(in_RDX + 0x38);
    if (*(short *)(lVar2 + 0x20) != 0) {
      local_38 = *(undefined2 *)(lVar2 + 0x20);
      local_36 = *(undefined1 *)(lVar2 + 0x22);
      lVar2 = CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_38);
      if (lVar2 != 0) {
        this[0x1aac] = (User)0x1;
        FUN_00799000(lVar2,this);
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  else {
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_0098d7b8,0x81);
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158
                           ) * 4) + -1;
  }
  return;
}

