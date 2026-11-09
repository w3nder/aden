// void User::OnChangeSubJobBegin() @ 0x851230 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::OnChangeSubJobBegin() */

void __thiscall User::OnChangeSubJobBegin(User *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c7e78 & 1) == 0) {
    DAT_0e6c7e78 = DAT_0e6c7e78 | 1;
    _DAT_0e6c7e74 = FUN_00401500(u_void_User__OnChangeSubJobBegin___00a88260);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__OnChangeSubJobBegin___00a88260;
  *(undefined1 *)(*(longlong *)(this + 0x588) + 0x50) = 0;
  FUN_004e4cb0(this);
  (**(code **)(*(longlong *)this + 0x628))(this);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

