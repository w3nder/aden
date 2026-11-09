// bool User::SetSSQPosition(SSQPosition::type position) @ 0x59d510 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::SetSSQPosition(SSQPosition::type position) */

undefined8 __thiscall User::SetSSQPosition(User *this,undefined4 param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0155e2dc & 1) == 0) {
    DAT_0155e2dc = DAT_0155e2dc | 1;
    _DAT_0155e2d8 = FUN_00401500(u_bool_User__SetSSQPosition_SSQPos_009e2a10);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__SetSSQPosition_SSQPos_009e2a10;
  *(undefined4 *)(*(longlong *)(this + 0x588) + 0x638) = param_2;
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1
  ;
  return CONCAT71((int7)(int3)((uint)iVar1 >> 8),1);
}

