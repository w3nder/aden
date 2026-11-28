// void CDB::RequestSaveControlTowerStatus(CControlTower *pControlTower) @ 0x52d6f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveControlTowerStatus(CControlTower *pControlTower) */

void __thiscall CDB::RequestSaveControlTowerStatus(CDB *this,CControlTower *pControlTower)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01111304 & 1) == 0) {
    DAT_01111304 = DAT_01111304 | 1;
    _DAT_01111300 = FUN_00401500(u_void_CDB__RequestSaveControlTowe_009c3350);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSaveControlTowe_009c3350;
  CDBSocket::Send(*(CDBSocket **)(this + 0x28),s_cSddd_009c3298,0xae,pControlTower + 0x8c,
                  *(undefined4 *)(pControlTower + 0x48),
                  (int)*(double *)(*(longlong *)(pControlTower + 0x30) + 0x68),
                  *(undefined4 *)(pControlTower + 0x50));
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

