// void CDB::RequestLoadAllControlTower(CCastle *pCastle) @ 0x52d2f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLoadAllControlTower(CCastle *pCastle) */

void __thiscall CDB::RequestLoadAllControlTower(CDB *this,CCastle *pCastle)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  
  if ((DAT_011112f4 & 1) == 0) {
    DAT_011112f4 = DAT_011112f4 | 1;
    _DAT_011112f0 = FUN_00401500(u_void_CDB__RequestLoadAllControlT_009c3200);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar4 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar4) * 8) =
       u_void_CDB__RequestLoadAllControlT_009c3200;
  iVar4 = 0;
  uVar3 = 0;
  while( true ) {
    if (*(longlong *)(pCastle + 800) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(longlong *)(pCastle + 0x328) - *(longlong *)(pCastle + 800) >> 3;
    }
    if (uVar1 <= (ulonglong)(longlong)iVar4) break;
    if ((*(longlong *)(pCastle + 800) == 0) ||
       ((ulonglong)(*(longlong *)(pCastle + 0x328) - *(longlong *)(pCastle + 800) >> 3) <= uVar3)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    FUN_00401000(pCastle);
    CDBSocket::Send(*(CDBSocket **)(this + 0x28));
    iVar4 = iVar4 + 1;
    uVar3 = uVar3 + 1;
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

