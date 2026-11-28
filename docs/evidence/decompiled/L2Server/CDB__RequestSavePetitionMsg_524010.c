// CDB::RequestSavePetitionMsg(int nCharDBID, WCHAR * pwsMsg) @ 0x524010 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CDB::RequestSavePetitionMsg(int nCharDBID, WCHAR * pwsMsg) */

void __thiscall CDB::RequestSavePetitionMsg(CDB *this,int nCharDBID,WCHAR *pwsMsg)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_0111103c & 1) == 0) {
    DAT_0111103c = DAT_0111103c | 1;
    _DAT_01111038 = FUN_00401500(u_CDB__RequestSavePetitionMsg_int_n_009be840);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_CDB__RequestSavePetitionMsg_int_n_009be840;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00996048,0x47,nCharDBID,pwsMsg);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

