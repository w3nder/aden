// void CIOSocket::Read(DWORD dwLeft) @ 0x43f770 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CIOSocket::Read(DWORD dwLeft) */

void __thiscall CIOSocket::Read(CIOSocket *this,DWORD dwLeft)

{
  int iVar1;
  MemoryObject *this_00;
  int iVar2;
  undefined4 extraout_EAX;
  undefined4 extraout_EAX_00;
  undefined4 extraout_EAX_01;
  int iVar3;
  LONG LVar4;
  DWORD DVar5;
  void *pvVar6;
  undefined4 uStack_20;
  int iStack_1c;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f2fd2;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_008feea8 & 1) == 0) {
    DAT_008feea8 = DAT_008feea8 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem((MemoryObject *)this);
    _DAT_008feea4 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  this_00 = *(MemoryObject **)(&DAT_008ea678 + iVar3 * 4);
  *(MemoryObject **)(&DAT_008ea678 + iVar3 * 4) = this_00 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (int)(this_00 + iVar3 * 1000) * 4) =
       L"void CIOSocket::Read(DWORD dwLeft)";
  *(int *)(*(int *)(this + 0x60) + 0x2010) = *(int *)(*(int *)(this + 0x60) + 0x2010) - dwLeft;
  local_4 = 1;
  if ((DAT_008feea8 & 2) == 0) {
    DAT_008feea8 = DAT_008feea8 | 2;
    local_4 = 2;
    MemoryObject::CastItem(this_00);
    _DAT_008feea0 = extraout_EAX_00;
  }
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = L"read_copy";
  if ((int)*(MemoryObject **)(*(int *)(this + 0x60) + 0x2018) < 2) {
    iVar3 = *(int *)(this + 0x60);
    _memmove((void *)(iVar3 + 0x10),(void *)(*(int *)(iVar3 + 0x2010) + 0x10 + iVar3),dwLeft);
  }
  else {
    if ((DAT_008feea8 & 4) == 0) {
      DAT_008feea8 = DAT_008feea8 | 4;
      local_4 = CONCAT31(local_4._1_3_,4);
      MemoryObject::CastItem(*(MemoryObject **)(*(int *)(this + 0x60) + 0x2018));
      _DAT_008fee9c = extraout_EAX_01;
    }
    iVar3 = *(int *)(iVar1 + 8);
    iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
    *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
    *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = &PTR_DAT_00514998;
    local_4 = CONCAT31(local_4._1_3_,5);
    iVar3 = FUN_0043e730();
    _memcpy((void *)(iVar3 + 0x10),
            (void *)(*(int *)(*(int *)(this + 0x60) + 0x2010) + 0x10 + *(int *)(this + 0x60)),dwLeft
           );
    LVar4 = InterlockedDecrement((LONG *)(*(int *)(this + 0x60) + 0x2018));
    if (LVar4 == 0) {
      FUN_0043e830();
    }
    *(int *)(this + 0x60) = iVar3;
    *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
         *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  }
  *(DWORD *)(*(int *)(this + 0x60) + 0x2010) = dwLeft;
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  pvVar6 = (void *)0x3;
  local_4 = CONCAT31(local_4._1_3_,1);
  (**(code **)(*(int *)this + 4))(".\\ioc.cpp",899);
  iStack_1c = *(int *)(this + 0x60);
  uStack_20 = 0x2000 - *(int *)(iStack_1c + 0x2010);
  iStack_1c = *(int *)(iStack_1c + 0x2010) + 0x10 + iStack_1c;
  iVar3 = WSARecv(*(undefined4 *)(this + 0x14),&uStack_20,1,(int)register0x00000010 + -0x24,
                  (int)register0x00000010 + -0x28,this + 0x38,0);
  if (iVar3 != 0) {
    DVar5 = GetLastError();
    if (DVar5 != 0x3e5) {
      DVar5 = GetLastError();
      if (((DVar5 != 0x2736) && (DVar5 != 0x2746)) && (DVar5 != 0x2745)) {
        AddLog("CIOSocket::Read %x(%x) err = %d");
      }
      Close(this);
      (*(code *)**(undefined4 **)this)(".\\ioc.cpp",0x393,3,0);
    }
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvVar6;
  return;
}

