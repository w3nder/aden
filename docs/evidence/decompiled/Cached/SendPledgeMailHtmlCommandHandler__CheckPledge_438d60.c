// void SendPledgeMailHtmlCommandHandler::CheckPledge() @ 0x438d60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void SendPledgeMailHtmlCommandHandler::CheckPledge() */

void __thiscall
SendPledgeMailHtmlCommandHandler::CheckPledge(SendPledgeMailHtmlCommandHandler *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 *local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f25b6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_008fe998 & 1) == 0) {
    DAT_008fe998 = DAT_008fe998 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fe994 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00512c90;
  local_4 = 1;
  CPledgeDb::GetPledge((CPledgeDb *)&DAT_01693908,&local_14,this + 0x2018);
  if (local_14 != (undefined4 *)0x0) {
    (**(code **)*local_14)("d:\\work\\cached\\ThreadSafeLibrary.h",0x94,local_10,0);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

