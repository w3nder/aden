// void CDB::RequestSaveAllControlTowerStatus(CCastle *pCastle) @ 0x52d500 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveAllControlTowerStatus(CCastle *pCastle) */

void __thiscall CDB::RequestSaveAllControlTowerStatus(CDB *this,CCastle *pCastle)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  if ((DAT_011112fc & 1) == 0) {
    DAT_011112fc = DAT_011112fc | 1;
    _DAT_011112f8 = FUN_00401500(u_void_CDB__RequestSaveAllControlT_009c32a0);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar3) * 8) =
       u_void_CDB__RequestSaveAllControlT_009c32a0;
  iVar3 = 0;
  uVar4 = 0;
  while( true ) {
    if (*(longlong *)(pCastle + 800) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(longlong *)(pCastle + 0x328) - *(longlong *)(pCastle + 800) >> 3;
    }
    if (uVar1 <= (ulonglong)(longlong)iVar3) break;
    if ((*(longlong *)(pCastle + 800) == 0) ||
       ((ulonglong)(*(longlong *)(pCastle + 0x328) - *(longlong *)(pCastle + 800) >> 3) <= uVar4)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    CDBSocket::Send(*(CDBSocket **)(this + 0x28));
    iVar3 = iVar3 + 1;
    uVar4 = uVar4 + 1;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

