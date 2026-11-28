// void CDB::DelIntervalAnnounce(CUserSocket * pSocket, int nInterval, int nAnnounceId) @ 0x522d00 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::DelIntervalAnnounce(CUserSocket * pSocket, int nInterval, int nAnnounceId) */

void __thiscall
CDB::DelIntervalAnnounce(CDB *this,CUserSocket *pSocket,int nInterval,int nAnnounceId)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  if ((DAT_01110fd4 & 1) == 0) {
    DAT_01110fd4 = DAT_01110fd4 | 1;
    _DAT_01110fd0 = FUN_00401500(u_void_CDB__DelIntervalAnnounce_CU_009bddc0);
  }
  uVar4 = (ulonglong)_tls_index;
  lVar3 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar3 * 4);
  *(int *)(&DAT_01579d70 + lVar3 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar3 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__DelIntervalAnnounce_CU_009bddc0;
  (**(code **)(**(longlong **)(pSocket + 0x158) + 8))
            (*(longlong **)(pSocket + 0x158),s___db_cpp_009ba210,0x9ba,0x15);
  lVar3 = *(longlong *)this;
  uVar2 = (**(code **)(**(longlong **)(pSocket + 0x158) + 0x780))();
  (**(code **)(lVar3 + 0x78))(this,&DAT_00985390,0xb8,uVar2,nInterval,nAnnounceId,uVar5);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar4 * 8) + 0x4c158) *
               4) + -1;
  return;
}

