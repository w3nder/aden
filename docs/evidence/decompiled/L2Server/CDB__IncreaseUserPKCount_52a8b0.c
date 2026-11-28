// void CDB::IncreaseUserPKCount(User* pUser) @ 0x52a8b0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::IncreaseUserPKCount(User* pUser) */

void __thiscall CDB::IncreaseUserPKCount(CDB *this,User *pUser)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01111234 & 1) == 0) {
    DAT_01111234 = DAT_01111234 | 1;
    _DAT_01111230 = FUN_00401500(u_void_CDB__IncreaseUserPKCount_Us_009c1cc0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__IncreaseUserPKCount_Us_009c1cc0;
  CDBSocket::Send(*(CDBSocket **)(this + 0x28),&DAT_0098d7b8,0x9c,(ulonglong)pUser & 0xffffffff,
                  uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

