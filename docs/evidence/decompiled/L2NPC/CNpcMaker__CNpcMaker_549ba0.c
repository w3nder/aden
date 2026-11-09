// CNpcMaker::CNpcMaker(const CNpcMaker &other) @ 0x549ba0 (L2NPC.exe)

/* WARNING: Removing unreachable block (ram,0x0054a1f5) */
/* WARNING: Removing unreachable block (ram,0x0054a200) */
/* WARNING: Removing unreachable block (ram,0x0054a46f) */
/* WARNING: Removing unreachable block (ram,0x0054a20e) */
/* WARNING: Removing unreachable block (ram,0x0054a221) */
/* WARNING: Removing unreachable block (ram,0x0054a2b8) */
/* WARNING: Removing unreachable block (ram,0x0054a233) */
/* WARNING: Removing unreachable block (ram,0x0054a263) */
/* WARNING: Removing unreachable block (ram,0x0054a270) */
/* WARNING: Removing unreachable block (ram,0x0054a276) */
/* WARNING: Removing unreachable block (ram,0x0054a283) */
/* WARNING: Removing unreachable block (ram,0x0054a23d) */
/* WARNING: Removing unreachable block (ram,0x0054a250) */
/* WARNING: Removing unreachable block (ram,0x0054a25c) */
/* WARNING: Removing unreachable block (ram,0x0054a28b) */
/* CNpcMaker::CNpcMaker(const CNpcMaker &other) */

CNpcMaker * __thiscall CNpcMaker::CNpcMaker(CNpcMaker *this,longlong param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  ulonglong uVar3;
  longlong lVar4;
  CNpcSpawnDefine *pCVar5;
  ulonglong uVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined2 uVar12;
  int iVar13;
  bool bVar14;
  undefined1 local_148 [8];
  undefined8 *local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined1 *local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 local_f8 [8];
  longlong local_f0;
  longlong local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 *local_c8;
  undefined8 uStack_c0;
  undefined1 *local_b8;
  undefined8 *local_b0;
  undefined8 local_98;
  undefined1 *local_90;
  undefined8 local_88;
  undefined1 *local_80;
  undefined8 *local_78;
  
  local_98 = 0xfffffffffffffffe;
  FUN_00590b80();
  *(undefined ***)this = &PTR_FUN_006b8c68;
  CIOCriticalSection::CIOCriticalSection(this + 0x38);
  lVar4 = FUN_00577af0(this + 0x68);
  *(longlong *)(this + 0x70) = lVar4;
  *(undefined1 *)(lVar4 + 0x21) = 1;
  *(longlong *)(*(longlong *)(this + 0x70) + 8) = *(longlong *)(this + 0x70);
  *(undefined8 *)*(undefined8 *)(this + 0x70) = *(undefined8 *)(this + 0x70);
  *(longlong *)(*(longlong *)(this + 0x70) + 0x10) = *(longlong *)(this + 0x70);
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  lVar4 = FUN_00570f60(this + 200);
  *(longlong *)(this + 0xd0) = lVar4;
  *(undefined1 *)(lVar4 + 0x49) = 1;
  *(longlong *)(*(longlong *)(this + 0xd0) + 8) = *(longlong *)(this + 0xd0);
  *(undefined8 *)*(undefined8 *)(this + 0xd0) = *(undefined8 *)(this + 0xd0);
  *(longlong *)(*(longlong *)(this + 0xd0) + 0x10) = *(longlong *)(this + 0xd0);
  *(undefined8 *)(this + 0xd8) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x160) = 0;
  *(undefined8 *)(this + 0x168) = 0;
  *(undefined8 *)(this + 0x170) = 0;
  this[0x150] = (CNpcMaker)0x0;
  lVar4 = FUN_0044db20(this + 400);
  *(longlong *)(this + 0x198) = lVar4;
  *(undefined1 *)(lVar4 + 0x21) = 1;
  *(longlong *)(*(longlong *)(this + 0x198) + 8) = *(longlong *)(this + 0x198);
  *(undefined8 *)*(undefined8 *)(this + 0x198) = *(undefined8 *)(this + 0x198);
  *(longlong *)(*(longlong *)(this + 0x198) + 0x10) = *(longlong *)(this + 0x198);
  *(undefined8 *)(this + 0x1a0) = 0;
  *(undefined8 *)(this + 0x1e8) = 7;
  *(undefined8 *)(this + 0x1e0) = 0;
  *(undefined2 *)(this + 0x1d0) = 0;
  if ((DAT_09d52688 & 1) == 0) {
    DAT_09d52688 = DAT_09d52688 | 1;
    DAT_09d52684 = FUN_0041abd0(L"CNpcMaker::CNpcMaker(const CNpcMaker &other)");
    uVar12 = (undefined2)DAT_09d52684;
  }
  else {
    uVar12 = (undefined2)DAT_09d52684;
  }
  lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar9 = *(int *)(&DAT_01b289b0 + lVar11 * 4);
  *(int *)(&DAT_01b289b0 + lVar11 * 4) = iVar9 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar11 * 1000 + (longlong)iVar9) * 8) =
       L"CNpcMaker::CNpcMaker(const CNpcMaker &other)";
  lVar4 = lVar11 * 100 + (longlong)iVar9;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar4 * 2) = uVar12;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + 2 + lVar4 * 2) = 0;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar11) = (char)iVar9;
  FUN_00559e70(this + 0x100,param_2 + 0x100);
  *(undefined8 *)(this + 0x120) = *(undefined8 *)(param_2 + 0x120);
  FUN_00559e70(this + 0x128,param_2 + 0x128);
  *(undefined8 *)(this + 0x148) = *(undefined8 *)(param_2 + 0x148);
  this[0x150] = *(CNpcMaker *)(param_2 + 0x150);
  FUN_00559610(this + 0x158,param_2 + 0x158);
  *(undefined8 *)(this + 0x178) = *(undefined8 *)(param_2 + 0x178);
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_140 = (undefined8 *)FUN_00570f60(local_148);
  *(undefined1 *)((longlong)local_140 + 0x49) = 1;
  local_140[1] = local_140;
  *local_140 = local_140;
  local_140[2] = local_140;
  local_138 = 0;
  FUN_0055b680(local_f8,param_2 + 0xa0);
  local_d8 = *(undefined8 *)(param_2 + 0xc0);
  FUN_0055c020(local_148);
  local_130 = *(undefined8 *)(param_2 + 0xe0);
  local_128 = *(undefined8 *)(param_2 + 0xe8);
  local_120 = *(undefined8 *)(param_2 + 0xf0);
  local_118 = *(undefined8 *)(param_2 + 0xf8);
  if (local_f0 == 0) {
    iVar9 = 0;
  }
  else {
    iVar9 = (int)(local_e8 - local_f0 >> 3);
  }
  uVar6 = 0;
  if (0 < iVar9) {
    do {
      uVar10 = 0;
      if (DAT_020fc788 == 0) {
        lVar4 = FUN_00619790(0x201d8);
        if (lVar4 == 0) {
          DAT_020fc788 = uVar10;
        }
        else {
          DAT_020fc788 = FUN_004ba1c0(lVar4);
        }
      }
      uVar3 = DAT_020fc788;
      LOCK();
      *(int *)(DAT_020fc788 + 0x2018c) = *(int *)(DAT_020fc788 + 0x2018c) + 1;
      UNLOCK();
      lVar4 = *(longlong *)(uVar3 + (longlong)*(int *)(uVar3 + 0xaf8) * 8);
      piVar7 = *(int **)(lVar4 + 8);
      LOCK();
      bVar14 = *piVar7 == 0;
      if (bVar14) {
        *piVar7 = 1;
      }
      UNLOCK();
      while (!bVar14) {
        uVar8 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar8;
        if (uVar8 == ((int)uVar8 / 0x14) * 0x14) {
          Sleep(10);
        }
        LOCK();
        bVar14 = *piVar7 == 0;
        if (bVar14) {
          *piVar7 = 1;
        }
        UNLOCK();
      }
      if (piVar7[7] == 0) {
        FUN_004bb180(piVar7);
        iVar13 = piVar7[8];
      }
      else {
        iVar13 = 0;
      }
      uVar8 = piVar7[5];
      piVar7[5] = uVar8 + 1;
      puVar1 = *(undefined4 **)
                (*(longlong *)(piVar7 + 2) + (longlong)(int)(uVar8 % (uint)piVar7[4]) * 8);
      piVar7[7] = piVar7[7] + -1;
      *piVar7 = 0;
      LOCK();
      *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + iVar13;
      UNLOCK();
      LOCK();
      *(int *)(lVar4 + 0x14) = *(int *)(lVar4 + 0x14) + 1;
      UNLOCK();
      *puVar1 = 0x25c;
      pCVar5 = (CNpcSpawnDefine *)(puVar1 + 1);
      LOCK();
      (&DAT_020fc790)[DAT_0638e1c0] = (&DAT_020fc790)[DAT_0638e1c0] + 1;
      UNLOCK();
      lVar4 = (longlong)DAT_0638e1c0;
      (&DAT_0213c790)[lVar4] = "CNpcSpawnDefine";
      (&DAT_021bc790)[lVar4] = 600;
      if (pCVar5 == (CNpcSpawnDefine *)0x0) {
        pCVar5 = (CNpcSpawnDefine *)0x0;
      }
      else {
        if ((local_f0 == 0) || ((ulonglong)(local_e8 - local_f0 >> 3) <= uVar6)) {
          FUN_00560890();
          break;
        }
        pCVar5 = (CNpcSpawnDefine *)
                 CNpcSpawnDefine::CNpcSpawnDefine(pCVar5,*(undefined8 *)(local_f0 + uVar6 * 8));
      }
      AddNpcSpawnDefine(this,pCVar5);
      uVar6 = uVar6 + 1;
    } while ((longlong)uVar6 < (longlong)iVar9);
  }
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(this + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(this + 0x180) = *(undefined4 *)(param_2 + 0x180);
  *(undefined4 *)(this + 0x184) = *(undefined4 *)(param_2 + 0x184);
  this[0x188] = *(CNpcMaker *)(param_2 + 0x188);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_2 + 0x34);
  local_78 = local_140;
  local_80 = local_148;
  local_88 = *local_140;
  local_c8 = local_148;
  uStack_c0._0_4_ = (undefined4)local_88;
  uStack_c0._4_4_ = (undefined4)((ulonglong)local_88 >> 0x20);
  uStack_100 = (undefined4)uStack_c0;
  uStack_fc = uStack_c0._4_4_;
  local_90 = local_148;
  local_b0 = local_140;
  local_b8 = local_148;
  uStack_c0 = local_88;
  local_108 = local_c8;
  FUN_00570d60(local_148);
  local_140[1] = local_140;
  local_138 = 0;
  *local_140 = local_140;
  local_140[2] = local_140;
  uVar6 = DAT_020fc788;
  if (local_140 != (undefined8 *)0x0) {
    piVar7 = (int *)((longlong)local_140 + -4);
    iVar9 = *piVar7;
    LOCK();
    *(int *)(DAT_020fc788 + 0x2018c) = *(int *)(DAT_020fc788 + 0x2018c) + -1;
    UNLOCK();
    if ((ulonglong)(longlong)iVar9 < 0x8001) {
      piVar2 = *(int **)(*(longlong *)
                          (uVar6 + (longlong)*(int *)(uVar6 + 0x188 + (longlong)iVar9 * 4) * 8) + 8)
      ;
      iVar9 = 0;
      LOCK();
      bVar14 = *piVar2 == 0;
      if (bVar14) {
        *piVar2 = 1;
      }
      UNLOCK();
      while (!bVar14) {
        iVar9 = iVar9 + 1;
        if (iVar9 == (iVar9 / 0x14) * 0x14) {
          Sleep(10);
        }
        LOCK();
        bVar14 = *piVar2 == 0;
        if (bVar14) {
          *piVar2 = 1;
        }
        UNLOCK();
      }
      uVar8 = piVar2[6];
      piVar2[6] = uVar8 + 1;
      *(int **)(*(longlong *)(piVar2 + 2) + (longlong)(int)(uVar8 % (uint)piVar2[4]) * 8) = piVar7;
      piVar2[7] = piVar2[7] + 1;
      *piVar2 = 0;
    }
    else {
      free(piVar7);
    }
  }
  uVar6 = DAT_020fc788;
  local_140 = (undefined8 *)0x0;
  local_138 = 0;
  if (local_f0 != 0) {
    piVar7 = (int *)(local_f0 + -4);
    iVar9 = *piVar7;
    LOCK();
    *(int *)(DAT_020fc788 + 0x2018c) = *(int *)(DAT_020fc788 + 0x2018c) + -1;
    UNLOCK();
    if ((ulonglong)(longlong)iVar9 < 0x8001) {
      piVar2 = *(int **)(*(longlong *)
                          (uVar6 + (longlong)*(int *)(uVar6 + 0x188 + (longlong)iVar9 * 4) * 8) + 8)
      ;
      iVar9 = 0;
      LOCK();
      bVar14 = *piVar2 == 0;
      if (bVar14) {
        *piVar2 = 1;
      }
      UNLOCK();
      while (!bVar14) {
        iVar9 = iVar9 + 1;
        if (iVar9 == (iVar9 / 0x14) * 0x14) {
          Sleep(10);
        }
        LOCK();
        bVar14 = *piVar2 == 0;
        if (bVar14) {
          *piVar2 = 1;
        }
        UNLOCK();
      }
      uVar8 = piVar2[6];
      piVar2[6] = uVar8 + 1;
      *(int **)(*(longlong *)(piVar2 + 2) + (longlong)(int)(uVar8 % (uint)piVar2[4]) * 8) = piVar7;
      piVar2[7] = piVar2[7] + 1;
      *piVar2 = 0;
    }
    else {
      free(piVar7);
    }
  }
  lVar4 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar4 * 4) = *(int *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar4) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar4 * 4) + -1;
  return this;
}

