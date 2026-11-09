// BossInfoSP BossInfoDB::GetInfo(const WCHAR *sNpcDbName) @ 0x44f3b0 (Cached.exe)

/* WARNING: Removing unreachable block (ram,0x0044f85a) */
/* WARNING: Removing unreachable block (ram,0x0044f6a7) */
/* WARNING: Removing unreachable block (ram,0x0044f889) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* BossInfoSP BossInfoDB::GetInfo(const WCHAR *sNpcDbName) */

void __thiscall BossInfoDB::GetInfo(void *this,undefined4 *param_2,short *param_3)

{
  short sVar1;
  int iVar2;
  char cVar3;
  undefined4 extraout_EAX;
  int iVar4;
  undefined1 *puVar5;
  short *psVar6;
  wchar_t *pwStack_8a4;
  undefined4 local_8a0;
  short *psStack_89c;
  short *psStack_898;
  char *pcStack_894;
  undefined *local_890;
  undefined **local_88c;
  undefined4 uStack_878;
  undefined1 *local_874;
  int iStack_870;
  int *local_86c;
  short *local_868;
  int local_864;
  undefined4 local_860;
  void *local_85c;
  undefined4 local_858;
  undefined4 local_854;
  undefined4 local_850;
  undefined4 local_84c;
  undefined4 local_848;
  undefined4 local_844;
  undefined4 local_840;
  undefined1 local_83c [4];
  undefined4 local_838;
  undefined4 *local_834;
  char local_830 [1028];
  undefined1 auStack_42c [1044];
  void *pvStack_18;
  uint local_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_004f47ee;
  pvStack_c = ExceptionList;
  local_10 = DAT_0056f3e8 ^ (uint)&uStack_878;
  local_860 = 0;
  local_834 = param_2;
  ExceptionList = &pvStack_c;
  local_85c = this;
  if ((DAT_01680618 & 1) == 0) {
    DAT_01680618 = DAT_01680618 | 1;
    local_88c = &PTR_DAT_00519670;
    local_4 = 1;
    local_890 = (undefined *)0x44f41e;
    ExceptionList = &pvStack_c;
    MemoryObject::CastItem(this);
    _DAT_01680614 = extraout_EAX;
  }
  local_864 = *(int *)((int)ThreadLocalStoragePointer + _tls_index * 4);
  iVar4 = *(int *)(local_864 + 8);
  iVar2 = *(int *)(&DAT_008ea678 + iVar4 * 4);
  *(int *)(&DAT_008ea678 + iVar4 * 4) = iVar2 + 1;
  *(undefined ***)(&DAT_008d4db0 + (iVar4 * 1000 + iVar2) * 4) = &PTR_DAT_00519670;
  local_874 = (undefined1 *)&pwStack_8a4;
  local_88c = (undefined **)0x7;
  local_890 = (undefined *)0x0;
  local_4 = 2;
  local_8a0 = (wchar_t *)((uint)local_8a0._2_2_ << 0x10);
  psVar6 = param_3;
  do {
    sVar1 = *psVar6;
    psVar6 = psVar6 + 1;
  } while (sVar1 != 0);
  FUN_00423570();
  FUN_004abc90();
  local_4._0_1_ = 3;
  if (local_86c == (int *)0x0) {
    local_88c = (undefined **)0x44f4fc;
    FUN_00428a80();
    local_88c = (undefined **)&local_854;
    local_4._0_1_ = 4;
    local_838 = 0;
    local_850 = 0;
    local_858 = 0;
    local_84c = 0;
    local_848 = 0;
    local_844 = 0;
    local_840 = 0;
    local_854 = 0;
    local_890 = (undefined *)0x44f532;
    FUN_0042a720();
    local_88c = (undefined **)&local_840;
    local_890 = (undefined *)0x44f540;
    FUN_0042a720();
    local_88c = (undefined **)&local_844;
    local_890 = (undefined *)0x44f54e;
    FUN_0042a720();
    local_88c = (undefined **)&local_848;
    local_890 = (undefined *)0x44f55c;
    FUN_0042a720();
    local_88c = (undefined **)&local_84c;
    local_890 = (undefined *)0x44f56a;
    FUN_0042a720();
    local_88c = (undefined **)&local_858;
    local_890 = (undefined *)0x44f578;
    FUN_0042a720();
    local_88c = (undefined **)&local_850;
    local_890 = (undefined *)0x44f586;
    FUN_0042a720();
    local_88c = (undefined **)&local_838;
    local_890 = (undefined *)0x44f594;
    FUN_0042a720();
    local_88c = (undefined **)local_83c;
    local_890 = (undefined *)0x44f5a2;
    FUN_0042a720();
    local_88c = (undefined **)param_3;
    local_890 = PTR_u_EXEC_lin_LoadNpcBoss_N__s__0056b064;
    pcStack_894 = local_830;
    psStack_898 = (short *)0x44f5b4;
    cVar3 = FUN_0042aff0();
    if (cVar3 == '\0') {
LAB_0044f6c2:
      psStack_898 = param_3;
      psStack_89c = (short *)0x3f8;
      local_8a0 = L".\\NpcDbSocket.cpp";
      pwStack_8a4 = L"[%s][%d] No record in table, npc dbname[%s]";
      FUN_00447150();
      psStack_898 = (short *)0x44f6ed;
      FUN_00428a80();
      psStack_898 = (short *)0x0;
      psStack_89c = (short *)0x0;
      local_8a0 = (wchar_t *)0x0;
      pwStack_8a4 = (wchar_t *)0x0;
      local_10._0_1_ = 7;
      cVar3 = FUN_0042aff0(auStack_42c);
      if (cVar3 == '\0') {
        psStack_898 = param_3;
        psStack_89c = (short *)0x400;
        local_8a0 = L".\\NpcDbSocket.cpp";
        pwStack_8a4 = L"[%s][%d] Save NpcBoss Failed! Npc DBName[%s]";
        FUN_00447150();
        *param_2 = 0;
        param_2[1] = 0;
        local_86c = (int *)0x1;
        local_10 = 4;
        psStack_898 = (short *)0x44f764;
        FUN_00428e00();
        local_10._0_1_ = 3;
        psStack_898 = (short *)0x44f775;
        FUN_00428e00();
        local_10 = CONCAT31(local_10._1_3_,2);
        if (uStack_878 != (undefined4 *)0x0) {
          psStack_898 = (short *)0x0;
          psStack_89c = (short *)local_874;
          local_8a0 = (wchar_t *)0x94;
          pwStack_8a4 = L"d:\\work\\cached\\ThreadSafeLibrary.h";
          (**(code **)*uStack_878)();
        }
        iVar4 = *(int *)(iStack_870 + 8);
        goto LAB_0044f8f2;
      }
      psStack_898 = (short *)0x6c;
      psStack_89c = (short *)0x44f7b1;
      iVar4 = FUN_0044cd60();
      local_10._0_1_ = 8;
      if (iVar4 == 0) {
        puVar5 = (undefined1 *)0x0;
      }
      else {
        psStack_898 = (short *)0x44f7cb;
        puVar5 = (undefined1 *)FUN_0044ea80();
      }
      local_10._0_1_ = 7;
      psVar6 = param_3;
      do {
        sVar1 = *psVar6;
        psVar6 = psVar6 + 1;
      } while (sVar1 != 0);
      psStack_898 = (short *)((int)psVar6 - (int)(param_3 + 1) >> 1);
      psStack_89c = param_3;
      local_8a0 = 
      L"ｪ噗\xec83謜觌⑤唼纉褰㑾纉褸㱾纉襀䑾纉襈䱾㳨﵂诿⑌\xe854陸\xffff粉ᐤ粉ᠤᩪ赖⑌옜⒄ࢌ"
      ;
      FUN_00423570();
      psStack_898 = (short *)0xffffffff;
      psStack_89c = (short *)0x0;
      *(undefined4 *)(puVar5 + 0x30) = 0;
      *(undefined4 *)(puVar5 + 0x34) = 0;
      *(undefined4 *)(puVar5 + 0x38) = 0;
      *(undefined4 *)(puVar5 + 0x3c) = 0;
      *(undefined4 *)(puVar5 + 0x40) = 0;
      *(undefined4 *)(puVar5 + 0x44) = 0;
      *(undefined4 *)(puVar5 + 0x48) = 0;
      *(undefined4 *)(puVar5 + 0x4c) = 0;
      local_8a0 = (wchar_t *)puVar5;
      FUN_00423a60(param_3);
      Insert();
      psStack_898 = (short *)0x1a;
      local_10 = CONCAT31(local_10._1_3_,9);
      local_8a0 = L"璋ᐤ\xf73b沋ᠤ㎉殉琄謔謖т桕§";
      psStack_89c = (short *)puVar5;
      FUN_0044e2a0();
      *param_2 = 0;
      param_2[1] = 0;
      local_86c = (int *)0x1;
      local_10 = 4;
      psStack_898 = (short *)0x44f8b1;
      FUN_00428e00();
    }
    else {
      psStack_898 = (short *)0x44f5c8;
      cVar3 = FUN_0042a140();
      if (cVar3 == '\0') goto LAB_0044f6c2;
      psStack_898 = (short *)0x6c;
      psStack_89c = (short *)0x44f5d7;
      iVar4 = FUN_0044cd60();
      local_10._0_1_ = 5;
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        psStack_898 = (short *)0x44f5f1;
        iVar4 = FUN_0044ea80();
      }
      psStack_898 = param_3;
      local_10._0_1_ = 4;
      psStack_89c = (short *)0x44f608;
      FUN_004325f0();
      *(undefined4 *)(iVar4 + 0x30) = local_860;
      *(undefined4 *)(iVar4 + 0x34) = local_84c;
      *(undefined4 *)(iVar4 + 0x38) = local_850;
      *(undefined4 *)(iVar4 + 0x3c) = local_854;
      *(undefined4 *)(iVar4 + 0x40) = local_858;
      psStack_898 = (short *)0xffffffff;
      *(int *)(iVar4 + 0x44) = local_864;
      psStack_89c = (short *)0x0;
      *(void **)(iVar4 + 0x48) = local_85c;
      *(undefined4 *)(iVar4 + 0x4c) = local_848;
      local_8a0 = (wchar_t *)iVar4;
      FUN_00423a60(param_3);
      Insert();
      psStack_898 = (short *)0x1a;
      local_10 = CONCAT31(local_10._1_3_,6);
      local_8a0 = L"咍ᐤ譒\xe8cb⮌\xfffb䲋ᐤ켻벉萤\b윀⑄Ĩ";
      psStack_89c = (short *)iVar4;
      FUN_0044e2a0();
      psStack_898 = (short *)(local_83c + -0x44);
      psStack_89c = (short *)0x44f684;
      FUN_00402210();
      local_86c = (int *)0x1;
      local_10 = 0;
    }
    local_10 = CONCAT31(local_10._1_3_,3);
    psStack_898 = (short *)0x44f8c2;
    FUN_00428e00();
  }
  else {
    local_88c = (undefined **)local_868;
    param_2[1] = local_868;
    *param_2 = local_86c;
    local_890 = (undefined *)0xa7;
    pcStack_894 = "d:\\work\\cached\\ThreadSafeLibrary.h";
    psStack_898 = (short *)0x44f4df;
    (**(code **)(*local_86c + 4))();
    local_10 = 0;
    local_86c = (int *)0x1;
  }
  local_10 = CONCAT31(local_10._1_3_,2);
  if (uStack_878 != (undefined4 *)0x0) {
    psStack_898 = (short *)0x0;
    psStack_89c = (short *)local_874;
    local_8a0 = (wchar_t *)0x94;
    pwStack_8a4 = L"d:\\work\\cached\\ThreadSafeLibrary.h";
    (**(code **)*uStack_878)();
  }
  iVar4 = *(int *)(iStack_870 + 8);
LAB_0044f8f2:
  *(int *)(&DAT_008ea678 + iVar4 * 4) = *(int *)(&DAT_008ea678 + iVar4 * 4) + -1;
  ExceptionList = pvStack_18;
  FUN_004d7999();
  return;
}

