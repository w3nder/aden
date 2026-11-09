// void CNpcMakerDB::AddNpcMakerEx(const std::xwstring& key, NpcMakerEx *) @ 0x5582f0 (L2NPC.exe)

/* WARNING: Removing unreachable block (ram,0x005586af) */
/* void CNpcMakerDB::AddNpcMakerEx(const std::xwstring& key, NpcMakerEx *) */

ulonglong __thiscall CNpcMakerDB::AddNpcMakerEx(CNpcMakerDB *this,longlong param_2)

{
  wchar_t wVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  wchar_t *pwVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined2 uVar15;
  longlong local_res10;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_b8 [8];
  ushort local_b0;
  undefined6 uStack_ae;
  undefined8 local_a0;
  ulonglong local_98;
  CNpcMakerDB *local_88;
  undefined8 *puStack_80;
  undefined1 local_78 [8];
  undefined2 local_70;
  undefined6 uStack_6e;
  undefined8 local_60;
  ulonglong local_58;
  longlong local_50;
  undefined8 local_48;
  undefined1 local_40 [24];
  
  local_48 = 0xfffffffffffffffe;
  local_res10 = param_2;
  if ((DAT_09d51af4 & 1) == 0) {
    DAT_09d51af4 = DAT_09d51af4 | 1;
    DAT_09d51af0 = FUN_0041abd0(
                               L"void CNpcMakerDB::AddNpcMakerEx(const std::xwstring& key, NpcMakerEx *)"
                               );
    uVar15 = (undefined2)DAT_09d51af0;
  }
  else {
    uVar15 = (undefined2)DAT_09d51af0;
  }
  lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar4 = *(int *)(&DAT_01b289b0 + lVar11 * 4);
  *(int *)(&DAT_01b289b0 + lVar11 * 4) = iVar4 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar11 * 1000 + (longlong)iVar4) * 8) =
       L"void CNpcMakerDB::AddNpcMakerEx(const std::xwstring& key, NpcMakerEx *)";
  uVar10 = DAT_020fc690;
  lVar9 = lVar11 * 100 + (longlong)iVar4;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar9 * 2) = uVar15;
  *(undefined2 *)(*(longlong *)(uVar10 + 0x10) + 2 + lVar9 * 2) = 0;
  *(char *)(lVar11 + 10000 + *(longlong *)(uVar10 + 0x10)) = (char)iVar4;
  if (param_2 == 0) {
    lVar9 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar9 * 4) = *(int *)(&DAT_01b289b0 + lVar9 * 4) + -1;
    uVar10 = *(ulonglong *)(uVar10 + 0x10);
    *(char *)(lVar9 + 10000 + uVar10) = (char)*(undefined4 *)(&DAT_01b289b0 + lVar9 * 4) + -1;
    uVar10 = uVar10 & 0xffffffffffffff00;
  }
  else {
    local_98 = 7;
    local_a0 = 0;
    local_b0 = 0;
    uVar10 = 0xffffffffffffffff;
    pwVar12 = (wchar_t *)(param_2 + 0x28);
    do {
      if (uVar10 == 0) break;
      uVar10 = uVar10 - 1;
      wVar1 = *pwVar12;
      pwVar12 = pwVar12 + 1;
    } while (wVar1 != L'\0');
    FID_conflict_assign(local_b8,(wchar_t *)(param_2 + 0x28),~uVar10 - 1);
    puVar14 = (undefined8 *)(*(undefined8 **)(this + 0x20))[1];
    puVar5 = (ushort *)CONCAT62(uStack_ae,local_b0);
    cVar2 = *(char *)((longlong)puVar14 + 0x49);
    puStack_80 = *(undefined8 **)(this + 0x20);
    while (cVar2 == '\0') {
      puVar7 = &local_b0;
      if (7 < local_98) {
        puVar7 = puVar5;
      }
      if ((ulonglong)puVar14[7] < 8) {
        puVar6 = (ushort *)(puVar14 + 4);
      }
      else {
        puVar6 = (ushort *)puVar14[4];
      }
      lVar9 = (longlong)puVar7 - (longlong)puVar6;
      do {
        uVar3 = *puVar6;
        uVar8 = (uint)*(ushort *)((longlong)puVar6 + lVar9);
        if (uVar3 != uVar8) break;
        puVar6 = puVar6 + 1;
      } while (uVar8 != 0);
      if ((int)(uVar3 - uVar8) < 0) {
        puVar13 = (undefined8 *)puVar14[2];
        puVar14 = puStack_80;
      }
      else {
        puVar13 = (undefined8 *)*puVar14;
      }
      puStack_80 = puVar14;
      puVar14 = puVar13;
      cVar2 = *(char *)((longlong)puVar13 + 0x49);
    }
    local_88 = this + 0x18;
    if (puStack_80 != *(undefined8 **)(this + 0x20)) {
      if (puStack_80 == *(undefined8 **)(this + 0x20)) {
                    /* WARNING: Subroutine does not return */
        FUN_0056a080();
      }
      if ((ulonglong)puStack_80[7] < 8) {
        puVar14 = puStack_80 + 4;
      }
      else {
        puVar14 = (undefined8 *)puStack_80[4];
      }
      puVar7 = &local_b0;
      if (7 < local_98) {
        puVar7 = puVar5;
      }
      lVar9 = (longlong)puVar14 - (longlong)puVar7;
      do {
        uVar3 = *puVar7;
        uVar8 = (uint)*(ushort *)((longlong)puVar7 + lVar9);
        if (uVar3 != uVar8) break;
        puVar7 = puVar7 + 1;
      } while (uVar8 != 0);
      if (-1 < (int)(uVar3 - uVar8)) {
        puVar7 = &local_b0;
        if (7 < local_98) {
          puVar7 = puVar5;
        }
        FUN_004aaae0(&DAT_0638c7d0,2,L"[%s][%d] Duplicated npcmaker name[%s]",L".\\NpcMaker.cpp",
                     0x7ee,puVar7);
        if (7 < local_98) {
          free((void *)CONCAT62(uStack_ae,local_b0));
        }
        lVar9 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar9 * 4) = *(int *)(&DAT_01b289b0 + lVar9 * 4) + -1;
        uVar10 = DAT_020fc690;
        *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar9) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar9 * 4) + -1;
        return uVar10 & 0xffffffffffffff00;
      }
    }
    local_58 = 7;
    local_60 = 0;
    local_70 = 0;
    FID_conflict_assign(local_78,local_b8,0,0xffffffffffffffff);
    local_50 = param_2;
    FUN_0055cb70(this + 0x18,local_40,&local_88,local_78);
    if (7 < local_58) {
      free((void *)CONCAT62(uStack_6e,local_70));
    }
    FUN_0055cf40(this + 0x50,&local_res10);
    if (7 < local_98) {
      free((void *)CONCAT62(uStack_ae,local_b0));
    }
    lVar9 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
    *(int *)(&DAT_01b289b0 + lVar9 * 4) = *(int *)(&DAT_01b289b0 + lVar9 * 4) + -1;
    uVar10 = DAT_020fc690;
    *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar9) =
         (char)*(undefined4 *)(&DAT_01b289b0 + lVar9 * 4) + -1;
    uVar10 = CONCAT71((int7)(uVar10 >> 8),1);
  }
  return uVar10;
}

