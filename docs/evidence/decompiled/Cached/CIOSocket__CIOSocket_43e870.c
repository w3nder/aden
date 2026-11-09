// CIOSocket::CIOSocket(SOCKET s) @ 0x43e870 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CIOSocket::CIOSocket(SOCKET s) */

CIOSocket * __thiscall CIOSocket::CIOSocket(CIOSocket *this,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  undefined4 uVar4;
  MemoryObject *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_004f2dc9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  MemoryObject::MemoryObject((MemoryObject *)this);
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_005143bc;
  CIOCriticalSection::CIOCriticalSection(this + 0x1c);
  if ((DAT_008fee30 & 1) == 0) {
    DAT_008fee30 = DAT_008fee30 | 1;
    local_4 = CONCAT31(local_4._1_3_,2);
    MemoryObject::CastItem(this_00);
    _DAT_008fee2c = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = L"CIOSocket::CIOSocket(SOCKET s)";
  *(undefined4 *)(this + 0x14) = param_2;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  local_4 = CONCAT31(local_4._1_3_,3);
  *(undefined4 *)(this + 0x5c) = 0;
  uVar4 = FUN_0043e730();
  *(undefined4 *)(this + 0x60) = uVar4;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return this;
}

