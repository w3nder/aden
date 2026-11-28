// void CDB::RequestBBSClanList ( User * pUser, int nWorldId, int nPage, int nMaxPage, int nSearchOption, WCHAR * sSearch, int nListCount, int nBufLen, const unsigned char * pBuf) @ 0x5328f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestBBSClanList ( User * pUser, int nWorldId, int nPage, int nMaxPage, int
   nSearchOption, WCHAR * sSearch, int nListCount, int nBufLen, const unsigned char * pBuf) */

void __thiscall
CDB::RequestBBSClanList
          (CDB *this,longlong *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined8 param_7,undefined4 param_8,undefined4 param_9,
          undefined8 param_10)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_0111148c & 1) == 0) {
    DAT_0111148c = DAT_0111148c | 1;
    _DAT_01111488 = FUN_00401500(u_void_CDB__RequestBBSClanList___U_009c6160);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestBBSClanList___U_009c6160;
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*param_2 + 0x780))(param_2);
  uVar3 = (**(code **)(*param_2 + 0x2c8))(param_2);
  (**(code **)(lVar4 + 0x78))
            (this,s_cdddddddSdb_009c6148,0xec,uVar3,uVar2,param_3,1,param_4,param_5,param_6,param_7,
             param_8,param_9,param_10,uVar6);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

