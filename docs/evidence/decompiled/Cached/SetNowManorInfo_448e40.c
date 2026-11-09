// void SetNowManorInfo(CSocket* pSocket, const unsigned char* packet) @ 0x448e40 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void SetNowManorInfo(CSocket* pSocket, const unsigned char* packet) */

void __thiscall SetNowManorInfo(MemoryObject *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  MemoryObject local_2d;
  int local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f3cc6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_009003ac & 1) == 0) {
    DAT_009003ac = DAT_009003ac | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(param_1);
    _DAT_009003a8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00517818;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 1;
  local_2c = 0;
  local_28 = 0;
  local_20 = 0;
  local_24 = 0;
  local_2d = (MemoryObject)0x0;
  Disassemble(param_3,"ddddcb",&local_2c,&local_28,&local_20,&local_24,&local_2d,0x10,&local_1c);
  if (local_2c == *(int *)(param_1 + 0x38)) {
    *(undefined4 *)(param_1 + 0xc1c) = local_28;
    CManor::SetAdena((CManor *)param_1,local_20,local_24);
    *(undefined4 *)(param_1 + 0xc28) = local_1c;
    param_1[0xc38] = local_2d;
    *(undefined4 *)(param_1 + 0xc2c) = local_18;
    *(undefined4 *)(param_1 + 0xc30) = local_14;
    *(undefined4 *)(param_1 + 0xc34) = local_10;
    CManor::SaveInfo((CManor *)param_1);
  }
  else {
    FUN_00447150(&DAT_008ff138,2,L"[%S][%d]Manor id is mismatch. [%d]-[%d]",".\\ManorDb.cpp",0xfa,
                 *(int *)(param_1 + 0x38),local_2c);
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

