// void CDB::RequestChangePos(WCHAR* szChar, int nWorld, int nX, int nY, int nZ) @ 0x522350 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestChangePos(WCHAR* szChar, int nWorld, int nX, int nY, int nZ) */

void __thiscall CDB::RequestChangePos(CDB *this,WCHAR *szChar,int nWorld,int nX,int nY,int nZ)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  if ((DAT_01110f9c & 1) == 0) {
    DAT_01110f9c = DAT_01110f9c | 1;
    _DAT_01110f98 = FUN_00401500(u_void_CDB__RequestChangePos_WCHAR_009bd8c0);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestChangePos_WCHAR_009bd8c0;
  (**(code **)(*(longlong *)this + 0x78))(this,s_cSdddd_009bd8b8,0x34,szChar,nWorld,nX,nY,nZ,uVar4);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

