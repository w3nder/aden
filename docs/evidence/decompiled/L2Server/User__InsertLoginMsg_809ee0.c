// bool User::InsertLoginMsg(const unsigned char* packet) @ 0x809ee0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::InsertLoginMsg(const unsigned char* packet) */

undefined8 __thiscall User::InsertLoginMsg(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  if ((DAT_0e6c75cc & 1) == 0) {
    DAT_0e6c75cc = DAT_0e6c75cc | 1;
    _DAT_0e6c75c8 = FUN_00401500(u_bool_User__InsertLoginMsg_const_u_00a7ede0);
  }
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  iVar2 = iVar1 + 1;
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar2;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_bool_User__InsertLoginMsg_const_u_00a7ede0;
  *(int *)(&DAT_01579d70 + lVar3 * 4) = *(int *)(&DAT_01579d70 + lVar3 * 4) + -1;
  return CONCAT71((uint7)(uint3)((uint)iVar2 >> 8),1);
}

