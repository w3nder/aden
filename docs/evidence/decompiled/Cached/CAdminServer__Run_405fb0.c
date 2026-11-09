// void CAdminServer::Run(int port, CSocket* (*anAllocator)(SOCKET s), bool aRestrict, int nReader, int nWorker) @ 0x405fb0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CAdminServer::Run(int port, CSocket* (*anAllocator)(SOCKET s), bool aRestrict, int nReader,
   int nWorker) */

void __thiscall
CAdminServer::Run(CAdminServer *this,undefined4 param_2,undefined4 param_3,CAdminServer param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_EAX;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004ee3d6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00570904 & 1) == 0) {
    DAT_00570904 = DAT_00570904 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_00570900 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = &PTR_DAT_00504fe0;
  local_4 = 1;
  this[0x48] = param_4;
  *(undefined4 *)(this + 0x44) = param_3;
  iVar3 = FUN_00441f60(param_2);
  if (iVar3 != 0) {
    FUN_00447150(&DAT_008ff138,0,L"admin server ready on port %d",param_2);
  }
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(this + 0x14);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

