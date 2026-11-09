// bool TimeAttackRecord::Create() @ 0x49bf90 (Cached.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool TimeAttackRecord::Create() */

bool __thiscall TimeAttackRecord::Create(void *this)

{
  short sVar1;
  WCHAR WVar2;
  int iVar3;
  char cVar4;
  undefined1 uVar5;
  undefined4 extraout_EAX;
  short *psVar6;
  WCHAR *pWVar7;
  wchar_t *pwVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  short *psVar12;
  uint uVar13;
  undefined1 auStack_7a4 [4];
  int local_7a0;
  undefined4 local_798;
  undefined4 local_788;
  uint local_784;
  undefined4 local_77c;
  undefined4 local_76c;
  uint local_768;
  undefined1 local_764 [1040];
  WCHAR local_354;
  undefined1 local_352 [62];
  wchar_t local_314 [128];
  wchar_t local_214 [258];
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004fa6aa;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)auStack_7a4;
  ExceptionList = &pvStack_c;
  if ((DAT_01e953a0 & 1) == 0) {
    DAT_01e953a0 = DAT_01e953a0 | 1;
    local_4 = 0;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01e9539c = extraout_EAX;
  }
  local_7a0 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar9 = *(int *)(local_7a0 + 8);
  iVar3 = *(int *)(&DAT_008ea678 + iVar9 * 4);
  *(int *)(&DAT_008ea678 + iVar9 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_008d4db0 + (iVar9 * 1000 + iVar3) * 4) = L"bool TimeAttackRecord::Create()";
  local_4 = 1;
  local_768 = 7;
  local_76c = 0;
  local_77c = (wchar_t *)((uint)local_77c._2_2_ << 0x10);
  FUN_00423570(&DAT_00503b38,0);
  local_4._0_1_ = 2;
  if (*(int *)((int)this + 0x1c) == 0) {
    FUN_00423570(&DAT_00503b38,0);
  }
  else {
    iVar9 = 0;
    if (0 < *(int *)((int)this + 0x1c)) {
      psVar12 = (short *)((int)this + 0x24);
      do {
        psVar6 = psVar12;
        do {
          sVar1 = *psVar6;
          psVar6 = psVar6 + 1;
        } while (sVar1 != 0);
        FUN_00439ec0(psVar12,(int)psVar6 - (int)(psVar12 + 1) >> 1);
        if (iVar9 < *(int *)((int)this + 0x1c) + -1) {
          FUN_00439ec0(&DAT_00538bdc,1);
        }
        iVar9 = iVar9 + 1;
        psVar12 = psVar12 + 0x19;
      } while (iVar9 < *(int *)((int)this + 0x1c));
    }
  }
  pwVar8 = local_77c;
  if (local_768 < 8) {
    pwVar8 = (wchar_t *)&local_77c;
  }
  _wcscpy_s(local_214,0x101,pwVar8);
  local_784 = 7;
  local_788 = 0;
  local_798 = (wchar_t *)((uint)local_798._2_2_ << 0x10);
  FUN_00423570(&DAT_00503b38,0);
  local_4._0_1_ = 3;
  if (*(int *)((int)this + 0x1c) == 0) {
    FUN_00423570(&DAT_00503b38,0);
  }
  else {
    iVar9 = 0;
    if (0 < *(int *)((int)this + 0x1c)) {
      puVar11 = (undefined4 *)((int)this + 0x1e8);
      do {
        wsprintfW(&local_354,(LPCWSTR)&PTR_DAT_00538d84,*puVar11);
        pWVar7 = &local_354;
        do {
          WVar2 = *pWVar7;
          pWVar7 = pWVar7 + 1;
        } while (WVar2 != L'\0');
        FUN_00439ec0(&local_354,(int)pWVar7 - (int)local_352 >> 1);
        if (iVar9 < *(int *)((int)this + 0x1c) + -1) {
          FUN_00439ec0(&DAT_00538bdc,1);
        }
        iVar9 = iVar9 + 1;
        puVar11 = puVar11 + 1;
      } while (iVar9 < *(int *)((int)this + 0x1c));
    }
  }
  pwVar8 = local_798;
  if (local_784 < 8) {
    pwVar8 = (wchar_t *)&local_798;
  }
  _wcscpy_s(local_314,0x80,pwVar8);
  uVar13 = 0;
  iVar9 = 0;
  if (0 < *(int *)((int)this + 0x1c)) {
    piVar10 = (int *)((int)this + 0x20c);
    do {
      if (*piVar10 != 0) {
        uVar13 = uVar13 | 1 << ((byte)iVar9 & 0x1f);
      }
      iVar9 = iVar9 + 1;
      piVar10 = piVar10 + 1;
    } while (iVar9 < *(int *)((int)this + 0x1c));
  }
  FUN_00428a80();
  local_4 = CONCAT31(local_4._1_3_,4);
  cVar4 = FUN_0042aff0(local_764,PTR_PTR_0056b310,*(undefined4 *)this,*(undefined4 *)((int)this + 4)
                       ,*(undefined4 *)((int)this + 8),*(undefined4 *)((int)this + 0xc),
                       *(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x14),
                       *(undefined4 *)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c),local_214
                       ,local_314,uVar13,*(undefined4 *)((int)this + 0x20));
  if (cVar4 == '\0') {
    FUN_00447150(&DAT_008ff138,2,
                 L"[%s][%d]Cannot create time attack info. room_no=[%d], record_type=[%d]",
                 ".\\TimeAttackDB.cpp",0xcf,*(undefined4 *)this,*(undefined4 *)((int)this + 4));
  }
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_00428e00();
  if (7 < local_784) {
    thunk_FUN_004d8dc0(local_798);
  }
  local_784 = 7;
  local_788 = 0;
  local_798 = (wchar_t *)((uint)local_798 & 0xffff0000);
  if (7 < local_768) {
    thunk_FUN_004d8dc0(local_77c);
  }
  *(int *)(&DAT_008ea678 + *(int *)(local_7a0 + 8) * 4) =
       *(int *)(&DAT_008ea678 + *(int *)(local_7a0 + 8) * 4) + -1;
  ExceptionList = pvStack_c;
  uVar5 = FUN_004d7999();
  return (bool)uVar5;
}

