// CIOServer::~CIOServer() @ 0x43fe70 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CIOServer::~CIOServer() */

void __thiscall CIOServer::_CIOServer(CIOServer *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f301e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_LAB_00514514;
  local_4 = 0;
  if ((DAT_008feeb8 & 1) == 0) {
    DAT_008feeb8 = DAT_008feeb8 | 1;
    local_4 = 1;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008feeb4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CIOServer::~CIOServer()";
  local_4 = CONCAT31(local_4._1_3_,2);
  Close(this);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  *(undefined ***)this = &PTR_LAB_00503bac;
  ExceptionList = local_c;
  return;
}

