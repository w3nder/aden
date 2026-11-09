// bool CSetAgitDeco::DoCacheDJob() @ 0x42b8f0 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CSetAgitDeco::DoCacheDJob() */

bool __thiscall CSetAgitDeco::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  short sVar4;
  undefined4 extraout_EAX;
  short *psVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_628 [4];
  int local_624;
  undefined4 local_620;
  undefined1 auStack_250 [24];
  undefined1 auStack_238 [476];
  void *pvStack_5c;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f12a9;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_628;
  ExceptionList = &pvStack_c;
  if ((DAT_008d498c & 1) == 0) {
    DAT_008d498c = DAT_008d498c | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_008d4988 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar6 = *(int *)(iVar1 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar6 * 4);
  *(int *)(&DAT_008ea678 + iVar6 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar6 * 1000 + iVar2) * 4) = L"bool CSetAgitDeco::DoCacheDJob()";
  local_4 = 1;
  FUN_00428a80();
  psVar5 = (short *)((int)this + 0x20);
  do {
    sVar4 = *psVar5;
    psVar5 = psVar5 + 1;
  } while (sVar4 != 0);
  iVar6 = (int)psVar5 - ((int)this + 0x22) >> 1;
  local_624 = iVar6;
  Ordinal_72(local_620,1,1,0xfffffff8,0xfffffff7,iVar6,0,(short *)((int)this + 0x20),iVar6,
             &local_624);
  FUN_0042b340(auStack_238,&PTR_DAT_0050ed98,*(undefined4 *)((int)this + 8),
               *(undefined4 *)((int)this + 0xc),*(undefined4 *)((int)this + 0x10),
               *(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18));
  uVar9 = 0;
  uVar8 = 4;
  uVar7 = 1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  Ordinal_4(iVar6,1,4,(undefined4 *)((int)this + 0x1c),4,0);
  Ordinal_119(uVar9,auStack_250,0xfffffffd);
  sVar4 = Ordinal_12(uVar8);
  if ((sVar4 == 0) || (sVar4 == 1)) {
    Ordinal_13(uVar7);
  }
  FUN_00428e00();
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_5c;
  uVar3 = FUN_004d7999();
  return (bool)uVar3;
}

