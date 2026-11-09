// void User::ShowHTML(const WCHAR* pszFileName, const WCHAR* pszHTML, unsigned int itemClassID) @ 0x80a060 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::ShowHTML(const WCHAR* pszFileName, const WCHAR* pszHTML, unsigned int itemClassID) */

void __thiscall User::ShowHTML(User *this,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_0e6c75dc & 1) == 0) {
    DAT_0e6c75dc = DAT_0e6c75dc | 1;
    _DAT_0e6c75d8 = FUN_00401500(u_void_User__ShowHTML_const_WCHAR__00a7ef20);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__ShowHTML_const_WCHAR__00a7ef20;
  CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_009de2d8,0xf,*(undefined4 *)(this + 0xcc8),param_3
                ,param_4,uVar4);
  if ((param_2 != 0) && (*(int *)(*(longlong *)(this + 0x588) + 0x618) != 0)) {
    FUN_0086c340(*(undefined8 *)(this + 0x2670),u_HTML_009980a8,param_2);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

