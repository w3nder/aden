// void CDB::RequestMngComment( int nMngId, User* pUser, WCHAR* pCharName, int nCharId, WCHAR* pComment ) @ 0x52dda0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestMngComment( int nMngId, User* pUser, WCHAR* pCharName, int nCharId, WCHAR*
   pComment ) */

void __thiscall
CDB::RequestMngComment
          (CDB *this,int nMngId,User *pUser,WCHAR *pCharName,int nCharId,WCHAR *pComment)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  if ((DAT_0111132c & 1) == 0) {
    DAT_0111132c = DAT_0111132c | 1;
    _DAT_01111328 = FUN_00401500(u_void_CDB__RequestMngComment__int_009c3620);
  }
  uVar5 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestMngComment__int_009c3620;
  (**(code **)(*(longlong *)pUser + 8))(pUser,s___db_cpp_009ba210,0x11df,0x15);
  lVar4 = *(longlong *)this;
  uVar2 = (**(code **)(*(longlong *)pUser + 0x780))(pUser);
  uVar3 = (**(code **)(*(longlong *)pUser + 0x2c8))(pUser);
  (**(code **)(lVar4 + 0x78))
            (this,s_cdddSdS_009a1d58,0xc3,nMngId,uVar3,uVar2,pCharName,nCharId,pComment);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar5 * 8) + 0x4c158) *
               4) + -1;
  return;
}

