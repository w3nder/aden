// void CDB::RequestEndSiege(int nCastleId, int nPledgeId) @ 0x52d850 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestEndSiege(int nCastleId, int nPledgeId) */

void __thiscall CDB::RequestEndSiege(CDB *this,int nCastleId,int nPledgeId)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0111130c & 1) == 0) {
    DAT_0111130c = DAT_0111130c | 1;
    _DAT_01111308 = FUN_00401500(u_void_CDB__RequestEndSiege_int_nC_009c3410);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestEndSiege_int_nC_009c3410;
  CDBSocket::Send(*(CDBSocket **)(this + 0x28),&DAT_00979998,0xbe,nCastleId,nPledgeId);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

