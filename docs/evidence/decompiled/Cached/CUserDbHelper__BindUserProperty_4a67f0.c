// void CUserDbHelper::BindUserProperty() @ 0x4a67f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CUserDbHelper::BindUserProperty() */

void __thiscall CUserDbHelper::BindUserProperty(void *this)

{
  int iVar1;
  undefined4 extraout_EAX;
  int iVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fbab6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_01e957dc & 1) == 0) {
    DAT_01e957dc = DAT_01e957dc | 1;
    local_4 = 0;
    ExceptionList = &local_c;
    MemoryObject::CastItem(this);
    _DAT_01e957d8 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar3 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar3 * 4);
  *(int *)(&DAT_008ea678 + iVar3 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar3 * 1000 + iVar2) * 4) = &PTR_DAT_0053c150;
  local_4 = 1;
  FUN_0042a4e0((int)this + 0x410,0x30);
  FUN_0042a660((int)this + 0x474);
  FUN_0042a4e0((int)this + 0x440,0x30);
  FUN_0042a720((int)this + 0x470);
  FUN_0042a660((int)this + 0x478);
  FUN_0042a720((int)this + 0x47c);
  FUN_0042a720((int)this + 0x480);
  FUN_0042a720((int)this + 0x484);
  FUN_0042a720((int)this + 0x488);
  FUN_0042a720((int)this + 0x48c);
  FUN_0042a720((int)this + 0x490);
  FUN_0042a720((int)this + 0x494);
  FUN_0042a720((int)this + 0x498);
  FUN_0042a720((int)this + 0x49c);
  FUN_0042a8a0((int)this + 0x4a0);
  FUN_0042a8a0((int)this + 0x4a8);
  FUN_0042a8a0((int)this + 0x4b0);
  FUN_0042a8a0((int)this + 0x4b8);
  FUN_0042a8a0((int)this + 0x4c0);
  FUN_0042a8a0((int)this + 0x4c8);
  FUN_0042a660((int)this + 0x4d0);
  FUN_0042a660((int)this + 0x4d4);
  FUN_0042a720((int)this + 0x4d8);
  FUN_0042a720((int)this + 0x4e0);
  FUN_0042a660((int)this + 0x4e4);
  FUN_0042a660((int)this + 0x4e8);
  FUN_0042a660((int)this + 0x4ec);
  FUN_0042a720((int)this + 0x4f0);
  FUN_0042a720((int)this + 0x4f4);
  FUN_0042a720((int)this + 0x4f8);
  FUN_0042a720((int)this + 0x4fc);
  FUN_0042a720((int)this + 0x500);
  FUN_0042a720((int)this + 0x504);
  FUN_0042a720((int)this + 0x508);
  FUN_0042a720((int)this + 0x50c);
  FUN_0042a720((int)this + 0x510);
  FUN_0042a720((int)this + 0x514);
  FUN_0042a720((int)this + 0x518);
  FUN_0042a720((int)this + 0x51c);
  FUN_0042a720((int)this + 0x520);
  FUN_0042a720((int)this + 0x524);
  FUN_0042a720((int)this + 0x528);
  FUN_0042a720((int)this + 0x52c);
  FUN_0042a720((int)this + 0x530);
  FUN_0042a720((int)this + 0x534);
  FUN_0042a720((int)this + 0x538);
  FUN_0042a720((int)this + 0x53c);
  FUN_0042a720((int)this + 0x540);
  FUN_0042a720((int)this + 0x544);
  iVar3 = (int)this + 0x584;
  iVar2 = 0x14;
  do {
    FUN_0042a720(iVar3 + -4);
    FUN_0042a720(iVar3);
    FUN_0042a720(iVar3 + 4);
    FUN_0042a720(iVar3 + 8);
    iVar3 = iVar3 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_0042a960((int)this + 0x720,0x20);
  FUN_0042a720((int)this + 0x548);
  FUN_0042a720((int)this + 0x54c);
  FUN_0042a720((int)this + 0x550);
  DBConn::BindNullable(this,(int)this + 0x6c0,0x30,(int)this + 0x57c);
  FUN_0042a960((int)this + 0x6f0,0x20);
  FUN_0042a660((int)this + 0x710);
  FUN_0042a660((int)this + 0x714);
  FUN_0042a660((int)this + 0x718);
  FUN_0042a660((int)this + 0x71c);
  FUN_0042a660((int)this + 0x554);
  FUN_0042a720((int)this + 0x4dc);
  FUN_0042a720((int)this + 0x558);
  FUN_0042a720((int)this + 0x55c);
  FUN_0042a720((int)this + 0x560);
  FUN_0042a720((int)this + 0x564);
  FUN_0042a720((int)this + 0x568);
  FUN_0042a720((int)this + 0x56c);
  FUN_0042a720((int)this + 0x570);
  FUN_0042a720((int)this + 0x574);
  FUN_0042a720((int)this + 0x578);
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = local_c;
  return;
}

