// void CDB::RequestLoadChar(unsigned int nAccountID, CUserSocket* pSocket) const @ 0x51c310 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLoadChar(unsigned int nAccountID, CUserSocket* pSocket) const */

void __thiscall CDB::RequestLoadChar(CDB *this,undefined4 param_2,longlong *param_3)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_01110dec & 1) == 0) {
    DAT_01110dec = DAT_01110dec | 1;
    _DAT_01110de8 = FUN_00401500(u_void_CDB__RequestLoadChar_unsign_009bab00);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestLoadChar_unsign_009bab00;
  (**(code **)(*param_3 + 8))(param_3,s___db_cpp_009ba210,0x303,0x15);
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(*param_3 + 0xd8))(param_3);
  (**(code **)(lVar3 + 0x78))(this,&DAT_00979998,1,param_2,uVar2);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

