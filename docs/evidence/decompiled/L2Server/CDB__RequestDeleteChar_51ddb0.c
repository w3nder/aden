// void CDB::RequestDeleteChar(unsigned int nAccountID, unsigned int nCharID, CUserSocket* pSocket) const @ 0x51ddb0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestDeleteChar(unsigned int nAccountID, unsigned int nCharID, CUserSocket* pSocket)
   const */

void __thiscall
CDB::RequestDeleteChar(CDB *this,undefined4 param_2,undefined4 param_3,longlong *param_4)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_01110e54 & 1) == 0) {
    DAT_01110e54 = DAT_01110e54 | 1;
    _DAT_01110e50 = FUN_00401500(u_void_CDB__RequestDeleteChar_unsi_009bb780);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestDeleteChar_unsi_009bb780;
  (**(code **)(*param_4 + 8))(param_4,s___db_cpp_009ba210,0x5c5,0x15);
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(*param_4 + 0xd8))(param_4);
  (**(code **)(lVar3 + 0x78))(this,&DAT_00985390,10,param_2,param_3,uVar2,uVar5);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

