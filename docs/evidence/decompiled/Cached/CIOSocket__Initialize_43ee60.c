// void CIOSocket::Initialize() @ 0x43ee60 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CIOSocket::Initialize() */

void __thiscall CIOSocket::Initialize(CIOSocket *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_EAX;
  HANDLE pvVar4;
  void *pvVar5;
  undefined **ppuStack_24;
  undefined4 local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f2eb6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_008fee68 & 1) == 0) {
    DAT_008fee68 = DAT_008fee68 | 1;
    ppuStack_24 = &PTR_DAT_00514664;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008fee64 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) = &PTR_DAT_00514664;
  pvVar5 = *(void **)(this + 0x14);
  ppuStack_24 = (undefined **)0x4;
  local_4 = 1;
  local_10 = 0;
  Ordinal_21(pvVar5,0xffff,0x1002,&local_10);
  ppuStack_24 = (undefined **)0x0;
  Ordinal_21(*(undefined4 *)(this + 0x14),0xffff,0x1001,&ppuStack_24,4);
  pvVar4 = CreateIoCompletionPort(*(HANDLE *)(this + 0x14),DAT_008feae4,(ULONG_PTR)this,0);
  if (pvVar4 == (HANDLE)0x0) {
    Close(this);
  }
  else {
    (**(code **)(*(int *)this + 0x54))();
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvVar5;
  return;
}

