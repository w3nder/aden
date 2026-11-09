// CIOSocket* CServer::CreateSocket(SOCKET newSocket, LPSOCKADDR_IN pAddress) @ 0x45d660 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CIOSocket* CServer::CreateSocket(SOCKET newSocket, LPSOCKADDR_IN pAddress) */

int * __thiscall CServer::CreateSocket(CServer *this,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  int *piVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f5e56;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e946ac & 1) == 0) {
    DAT_01e946ac = DAT_01e946ac | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01e946a8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"CIOSocket* CServer::CreateSocket(SOCKET newSocket, LPSOCKADDR_IN pAddress)";
  local_4 = 1;
  if ((this[0x48] == (CServer)0x0) ||
     ((*(char *)(param_3 + 4) == '\n' && (*(char *)(param_3 + 5) == '\n')))) {
    piVar4 = (int *)(**(code **)(this + 0x44))(param_2);
    (**(code **)(*piVar4 + 100))(*(undefined4 *)(param_3 + 4));
    FUN_00447090(&DAT_008ff138,0,"*new connection from %d.%d.%d.%d",*(undefined1 *)(param_3 + 4),
                 *(undefined1 *)(param_3 + 5),*(undefined1 *)(param_3 + 6),
                 *(undefined1 *)(param_3 + 7));
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
    ExceptionList = this;
    return piVar4;
  }
  FUN_00447090(&DAT_008ff138,2,"%d.%d.%d.%d: denied",*(char *)(param_3 + 4),
               *(undefined1 *)(param_3 + 5),*(undefined1 *)(param_3 + 6),
               *(undefined1 *)(param_3 + 7));
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return (int *)0x0;
}

