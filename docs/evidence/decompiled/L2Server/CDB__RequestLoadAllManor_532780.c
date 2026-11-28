// void CDB::RequestLoadAllManor(int nCount, int nBufLen, char* pBuf) @ 0x532780 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLoadAllManor(int nCount, int nBufLen, char* pBuf) */

void __thiscall CDB::RequestLoadAllManor(CDB *this,int nCount,int nBufLen,char *pBuf)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01111484 & 1) == 0) {
    DAT_01111484 = DAT_01111484 | 1;
    _DAT_01111480 = FUN_00401500(u_void_CDB__RequestLoadAllManor_in_009c6090);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestLoadAllManor_in_009c6090;
  (**(code **)(*(longlong *)this + 0x78))(this,&DAT_00978d50,0xe9,nCount,nBufLen,pBuf,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

