// CDB::RequestSavePetitionMsgForceGetDBID(WCHAR *pwsCharName, WCHAR * pwsMsg) @ 0x52d9a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CDB::RequestSavePetitionMsgForceGetDBID(WCHAR *pwsCharName, WCHAR * pwsMsg) */

void __thiscall CDB::RequestSavePetitionMsgForceGetDBID(CDB *this,WCHAR *pwsCharName,WCHAR *pwsMsg)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if ((DAT_01111314 & 1) == 0) {
    DAT_01111314 = DAT_01111314 | 1;
    _DAT_01111310 = FUN_00401500(u_CDB__RequestSavePetitionMsgForce_009c34b0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_CDB__RequestSavePetitionMsgForce_009c34b0;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_009c34a8,0xbf,pwsCharName,(int)pwsMsg);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

