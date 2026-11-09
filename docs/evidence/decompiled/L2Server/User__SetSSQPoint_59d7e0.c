// bool User::SetSSQPoint(int nPoint) @ 0x59d7e0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::SetSSQPoint(int nPoint) */

bool __thiscall User::SetSSQPoint(User *this,int nPoint)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0155e2f4 & 1) == 0) {
    DAT_0155e2f4 = DAT_0155e2f4 | 1;
    _DAT_0155e2f0 = FUN_00401500(u_bool_User__SetSSQPoint_int_nPoin_009e2be0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__SetSSQPoint_int_nPoin_009e2be0;
  *(int *)(*(longlong *)(this + 0x588) + 0x640) = nPoint;
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return true;
}

