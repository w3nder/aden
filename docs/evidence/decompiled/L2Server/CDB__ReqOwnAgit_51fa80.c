// void CDB::ReqOwnAgit(int nAgit_id, int nPledgeDbId) @ 0x51fa80 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::ReqOwnAgit(int nAgit_id, int nPledgeDbId) */

void __thiscall CDB::ReqOwnAgit(CDB *this,int nAgit_id,int nPledgeDbId)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01110edc & 1) == 0) {
    DAT_01110edc = DAT_01110edc | 1;
    _DAT_01110ed8 = FUN_00401500(u_void_CDB__ReqOwnAgit_int_nAgit_i_009bc910);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__ReqOwnAgit_int_nAgit_i_009bc910;
  FUN_0064dc60(&DAT_06f90a90,3,u_Send_Agit_owner__Agit_id_____d___009bc8a0,nAgit_id,nPledgeDbId);
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00979998,0x19,nAgit_id,nPledgeDbId);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

