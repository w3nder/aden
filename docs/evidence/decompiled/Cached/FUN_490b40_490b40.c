// FUN_490b40() @ 0x490b40 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00490b40(MemoryObject *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined1 auStack_6c [4];
  int local_68;
  int local_64;
  undefined1 local_60 [80];
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f9c36;
  local_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_6c;
  ExceptionList = &local_c;
  if ((DAT_01e951f4 & 1) == 0) {
    DAT_01e951f4 = DAT_01e951f4 | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_01e951f0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00536af0;
  local_4 = 1;
  Disassemble(param_3,&DAT_00505ae0,&local_68);
  FID_conflict__sscanf("$Revision: 447 $","%s %d",local_60,0x50,&local_64);
  CSocket::Send();
  if (local_68 == local_64) {
    DAT_01e94948 = param_2;
    RequestBuilderAccountList(param_2,0);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  else {
    FUN_00447150(&DAT_008ff138,2,L"Cache protocol [SERVER:%d] [CACHED:%d], ",local_68,local_64);
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  ExceptionList = local_c;
  FUN_004d7999();
  return;
}

