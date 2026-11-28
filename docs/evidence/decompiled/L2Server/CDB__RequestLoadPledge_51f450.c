// void CDB::RequestLoadPledge(unsigned int nPledgeDbId) @ 0x51f450 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLoadPledge(unsigned int nPledgeDbId) */

void __thiscall CDB::RequestLoadPledge(CDB *this,uint nPledgeDbId)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01110ebc & 1) == 0) {
    DAT_01110ebc = DAT_01110ebc | 1;
    _DAT_01110eb8 = FUN_00401500(u_void_CDB__RequestLoadPledge_unsi_009bc520);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestLoadPledge_unsi_009bc520;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_0098d7b8,0x15,nPledgeDbId,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

