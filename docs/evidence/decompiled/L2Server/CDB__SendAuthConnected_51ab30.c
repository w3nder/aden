// bool CDB::SendAuthConnected() @ 0x51ab30 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CDB::SendAuthConnected() */

bool __thiscall CDB::SendAuthConnected(CDB *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R9;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01110d8c & 1) == 0) {
    DAT_01110d8c = DAT_01110d8c | 1;
    _DAT_01110d88 = FUN_00401500(u_bool_CDB__SendAuthConnected___009ba478);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_bool_CDB__SendAuthConnected___009ba478;
  CDBSocket::Send(*(CDBSocket **)(this + 0x38),&DAT_009951d8,10,in_R9,uVar4);
  DAT_00c6b87a = 1;
  this[0x40] = (CDB)0x1;
  iVar1 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) = *(int *)(&DAT_01579d70 + (longlong)iVar1 * 4) + -1
  ;
  return SUB41(iVar1,0);
}

