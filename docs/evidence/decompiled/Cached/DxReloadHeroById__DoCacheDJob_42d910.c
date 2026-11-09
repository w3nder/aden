// bool DxReloadHeroById::DoCacheDJob() @ 0x42d910 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxReloadHeroById::DoCacheDJob() */

bool __thiscall DxReloadHeroById::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  undefined1 auStack_424 [4];
  undefined1 local_420 [1040];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1754;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_424;
  ExceptionList = &pvStack_c;
  if ((DAT_008d4a6c & 1) == 0) {
    DAT_008d4a6c = DAT_008d4a6c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_008d4a68 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool DxReloadHeroById::DoCacheDJob()";
  local_4 = 1;
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,2);
  FUN_0042a4e0((int)this + 4,0x18);
  FUN_0042a720((int)this + 0x36);
  FUN_0042a720((int)this + 0x3a);
  FUN_0042a720((int)this + 0x3e);
  FUN_0042a4e0((int)this + 0x42,0x18);
  FUN_0042a720((int)this + 0x74);
  FUN_0042a720((int)this + 0x78);
  FUN_0042a4e0((int)this + 0x7c,0x18);
  FUN_0042a720((int)this + 0xae);
  FUN_0042a720((int)this + 0xb2);
  FUN_0042a4e0((int)this + 0xb6,0x80);
  FUN_0042a720((int)this + 0x1b8);
  cVar4 = FUN_0042aff0(local_420,&PTR_DAT_0050fb2c,*(undefined4 *)this);
  if (cVar4 != '\0') {
    cVar4 = FUN_0042a140();
    if (cVar4 != '\0') {
      uVar5 = 1;
      goto LAB_0042da9e;
    }
  }
  uVar5 = 0;
LAB_0042da9e:
  *(undefined1 *)((int)this + 0x1bc) = uVar5;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

