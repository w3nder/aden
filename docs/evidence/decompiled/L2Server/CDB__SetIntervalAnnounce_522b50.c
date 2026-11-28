// void CDB::SetIntervalAnnounce(CUserSocket * pSocket, int nInterval, int nAnnounceId, WCHAR* wszAnnounce) @ 0x522b50 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::SetIntervalAnnounce(CUserSocket * pSocket, int nInterval, int nAnnounceId, WCHAR*
   wszAnnounce) */

void __thiscall
CDB::SetIntervalAnnounce
          (CDB *this,CUserSocket *pSocket,int nInterval,int nAnnounceId,WCHAR *wszAnnounce)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((DAT_01110fcc & 1) == 0) {
    DAT_01110fcc = DAT_01110fcc | 1;
    _DAT_01110fc8 = FUN_00401500(u_void_CDB__SetIntervalAnnounce_CU_009bdcb0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__SetIntervalAnnounce_CU_009bdcb0;
  (**(code **)(**(longlong **)(pSocket + 0x158) + 8))
            (*(longlong **)(pSocket + 0x158),s___db_cpp_009ba210,0x9ab,0x15);
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(**(longlong **)(pSocket + 0x158) + 0x780))();
  (**(code **)(lVar3 + 0x78))(this,s_cdddS_00986e08,0xb7,uVar2,nInterval,nAnnounceId,wszAnnounce);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

