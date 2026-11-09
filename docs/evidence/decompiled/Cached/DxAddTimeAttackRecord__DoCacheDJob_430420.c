// bool DxAddTimeAttackRecord::DoCacheDJob() @ 0x430420 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool DxAddTimeAttackRecord::DoCacheDJob() */

bool __thiscall DxAddTimeAttackRecord::DoCacheDJob(void *this)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 extraout_EAX;
  undefined4 uVar5;
  void *pvVar6;
  uint uVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  wchar_t *local_20;
  uint local_18;
  undefined4 *local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f1a26;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((DAT_008d4ae4 & 1) == 0) {
    DAT_008d4ae4 = DAT_008d4ae4 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_008d4ae0 = extraout_EAX;
  }
  iVar1 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar2 = *(int *)(iVar1 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar2 * 4);
  *(int *)(&DAT_008ea678 + iVar2 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar2 * 1000 + iVar3) * 4) =
       L"bool DxAddTimeAttackRecord::DoCacheDJob()";
  uVar10 = *(undefined4 *)((int)this + 4);
  uVar11 = 0;
  local_4 = 1;
  uVar5 = FUN_0049d3c0(uVar10,0);
  pvVar6 = (void *)TimeAttackDB::GetRecord(uVar5,uVar10,uVar11);
  if (pvVar6 != (void *)0x0) {
    FUN_0045d000(0,0);
    if (*(int *)((int)pvVar6 + 0x10) < *(int *)((int)this + 0xc)) {
      *(undefined4 *)((int)pvVar6 + 0xc) = *(undefined4 *)((int)this + 8);
      *(undefined4 *)((int)pvVar6 + 0x10) = *(undefined4 *)((int)this + 0xc);
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)pvVar6 + 0x18) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)pvVar6 + 0x1c) = *(undefined4 *)((int)this + 0x18);
      local_18 = 0;
      if (0 < *(int *)((int)this + 0x18)) {
        local_14 = (undefined4 *)((int)this + 0x1de);
        local_20 = (wchar_t *)((int)this + 0x1c);
        puVar9 = (undefined4 *)((int)pvVar6 + 0x20c);
        puVar8 = (undefined2 *)((int)pvVar6 + 0x54);
        do {
          if (local_18 < 9) {
            _wcsncpy_s(puVar8 + -0x18,0x19,local_20,0x18);
            *puVar8 = 0;
          }
          local_20 = local_20 + 0x19;
          puVar9[-9] = *local_14;
          *puVar9 = 0;
          local_18 = local_18 + 1;
          local_14 = local_14 + 1;
          puVar8 = puVar8 + 0x19;
          puVar9 = puVar9 + 1;
        } while ((int)local_18 < *(int *)((int)this + 0x18));
      }
      bVar4 = TimeAttackRecord::Save(pvVar6);
      if (bVar4) {
        TimeAttackRecord::LogForAudit(pvVar6);
      }
      *(undefined4 *)((int)this + 0x202) = 1;
    }
    else {
      *(undefined4 *)((int)this + 0x202) = 0;
    }
    FUN_0045d230();
  }
  uVar10 = *(undefined4 *)((int)this + 8);
  uVar5 = *(undefined4 *)((int)this + 4);
  uVar11 = FUN_0049d3c0(uVar5,uVar10);
  pvVar6 = (void *)TimeAttackDB::GetRecord(uVar11,uVar5,uVar10);
  uVar7 = 0;
  if (pvVar6 != (void *)0x0) {
    FUN_0045d000(0,0);
    if (*(int *)((int)pvVar6 + 0x10) < *(int *)((int)this + 0xc)) {
      *(undefined4 *)((int)pvVar6 + 0xc) = *(undefined4 *)((int)this + 8);
      *(undefined4 *)((int)pvVar6 + 0x10) = *(undefined4 *)((int)this + 0xc);
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)pvVar6 + 0x18) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)pvVar6 + 0x1c) = *(undefined4 *)((int)this + 0x18);
      if (0 < *(int *)((int)this + 0x18)) {
        local_14 = (undefined4 *)((int)this + 0x1de);
        local_20 = (wchar_t *)((int)this + 0x1c);
        puVar9 = (undefined4 *)((int)pvVar6 + 0x20c);
        puVar8 = (undefined2 *)((int)pvVar6 + 0x54);
        do {
          if (uVar7 < 9) {
            _wcsncpy_s(puVar8 + -0x18,0x19,local_20,0x18);
            *puVar8 = 0;
          }
          local_20 = local_20 + 0x19;
          puVar9[-9] = *local_14;
          *puVar9 = 0;
          uVar7 = uVar7 + 1;
          local_14 = local_14 + 1;
          puVar8 = puVar8 + 0x19;
          puVar9 = puVar9 + 1;
        } while ((int)uVar7 < *(int *)((int)this + 0x18));
      }
      bVar4 = TimeAttackRecord::Save(pvVar6);
      if (bVar4) {
        TimeAttackRecord::LogForAudit(pvVar6);
      }
      *(undefined4 *)((int)this + 0x206) = 1;
    }
    else {
      *(undefined4 *)((int)this + 0x206) = 0;
    }
    FUN_0045d230();
  }
  *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(iVar1 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  return true;
}

