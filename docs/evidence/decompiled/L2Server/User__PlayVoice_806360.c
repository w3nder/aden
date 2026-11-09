// void User::PlayVoice(const WCHAR* pszFileName, int nCount, int nServerID, int x, int y, int z, int Delay) @ 0x806360 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::PlayVoice(const WCHAR* pszFileName, int nCount, int nServerID, int x, int y, int z,
   int Delay) */

void __thiscall
User::PlayVoice(User *this,undefined8 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0e6c74fc & 1) == 0) {
    DAT_0e6c74fc = DAT_0e6c74fc | 1;
    _DAT_0e6c74f8 = FUN_00401500(u_void_User__PlayVoice_const_WCHAR_00a7dd60);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_User__PlayVoice_const_WCHAR_00a7dd60;
  CSocket::Send(*(CSocket **)(this + 0x2670),s_cdSdddddd_00a321d8,0x98,2,param_2,param_3,param_4,
                param_5,param_6,param_7,param_8);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

