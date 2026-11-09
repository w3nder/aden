// void CNpcServer::Send( const char* format, ... ) @ 0x450820 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CNpcServer::Send( const char* format, ... ) */

void __thiscall CNpcServer::Send(CNpcServer *this,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f4966;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01680674 & 1) == 0) {
    DAT_01680674 = DAT_01680674 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_01680670 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00519de0;
  local_4 = 1;
  if (*(CNpcDbSocket **)(param_2 + 0x4c) == (CNpcDbSocket *)0x0) {
    FUN_00447150(&DAT_008ff138,2,L"[%s][%d] No connection to npcserver.",&PTR_DAT_00519dbc,0x30);
  }
  else {
    CNpcDbSocket::SendBuffer(*(CNpcDbSocket **)(param_2 + 0x4c),param_3,&param_4);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

