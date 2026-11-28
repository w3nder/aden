// void CDB::Send(const char * format, ...) const @ 0x52abe0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::Send(const char * format, ...) const */

void __thiscall CDB::Send(CDB *this,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  if ((DAT_0111124c & 1) == 0) {
    DAT_0111124c = DAT_0111124c | 1;
    _DAT_01111248 = FUN_00401500(u_void_CDB__Send_const_char___form_009c1e80);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__Send_const_char___form_009c1e80;
  uVar2 = rand();
  if ((uVar2 & 1 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f) == 1) {
    CDBSocket::SendV(*(CDBSocket **)(this + 0x28),param_2,&local_res18);
  }
  else {
    CDBSocket::SendV(*(CDBSocket **)(this + 0x30),param_2,&local_res18);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

