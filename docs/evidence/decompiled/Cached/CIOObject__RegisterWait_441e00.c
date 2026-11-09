// BOOL CIOObject::RegisterWait(HANDLE handle) @ 0x441e00 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* BOOL CIOObject::RegisterWait(HANDLE handle) */

BOOL __thiscall CIOObject::RegisterWait(CIOObject *this,HANDLE handle)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3136;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008feef4 & 1) == 0) {
    DAT_008feef4 = DAT_008feef4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008feef0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"BOOL CIOObject::RegisterWait(HANDLE handle)";
  local_4 = 1;
  FUN_004422f0(L".\\ioc.cpp",0xdb);
  if ((DAT_008feba0 == 0) || ((uint)(DAT_008feba4 - DAT_008feba0 >> 2) < 0x40)) {
    DeleteFriendBatchHtmlCommandHandler::DisassemblePacket
              ((DeleteFriendBatchHtmlCommandHandler *)&DAT_008feb9c);
    DeleteFriendBatchHtmlCommandHandler::DisassemblePacket
              ((DeleteFriendBatchHtmlCommandHandler *)&DAT_008fee04);
    FUN_004425e0(0,0);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = local_c;
    return 1;
  }
  FUN_00447150(&DAT_008ff138,2,L"[%s][%d] CIOObject::RegisterWait failed. count of handle >= %d",
               L".\\ioc.cpp",0xdf,0x40);
  FUN_004425e0(0,0);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return 0;
}

