// void CDB::RequestSaveTimeLimitUsed(WCHAR * wszTargetName, int nUsedSec, int nAccountId, SYSTEMTIME *tmLastSaveTime) @ 0x52f4f0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveTimeLimitUsed(WCHAR * wszTargetName, int nUsedSec, int nAccountId,
   SYSTEMTIME *tmLastSaveTime) */

void __thiscall
CDB::RequestSaveTimeLimitUsed
          (CDB *this,WCHAR *wszTargetName,int nUsedSec,int nAccountId,SYSTEMTIME *tmLastSaveTime)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar4;
  undefined8 in_stack_ffffffffffffff80;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff80 >> 0x20);
  uVar6 = 0xfffffffffffffffe;
  if ((DAT_01111394 & 1) == 0) {
    DAT_01111394 = DAT_01111394 | 1;
    _DAT_01111390 = FUN_00401500(u_void_CDB__RequestSaveTimeLimitUs_009c4230);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CDB__RequestSaveTimeLimitUs_009c4230;
  FUN_0064dc60(&DAT_06f90a90,3,u_save_time_used____S___d___d___d__009c41d0,wszTargetName,nAccountId,
               nUsedSec,CONCAT44(uVar4,(uint)tmLastSaveTime->wYear),
               CONCAT44(uVar5,(uint)tmLastSaveTime->wMonth),tmLastSaveTime->wDay,
               tmLastSaveTime->wHour,tmLastSaveTime->wMinute,tmLastSaveTime->wSecond,uVar6);
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cSddb_009c41c8,0xcc,wszTargetName,nUsedSec,nAccountId,0x10,tmLastSaveTime);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

