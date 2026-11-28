// void CCreature::FearAction() @ 0x4e56a0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::FearAction() */

void __thiscall CCreature::FearAction(CCreature *this)

{
  undefined **ppuVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  char cVar6;
  short sVar7;
  User *pUVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined **ppuVar22;
  double dVar23;
  undefined **ppuVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  undefined **local_128;
  double local_120;
  double local_118;
  double local_110;
  undefined **local_108;
  undefined4 local_100;
  double local_f8;
  undefined8 local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  
  local_f0 = 0xfffffffffffffffe;
  if ((DAT_0104854c & 1) == 0) {
    DAT_0104854c = DAT_0104854c | 1;
    _DAT_01048548 = FUN_00401500(u_void_CCreature__FearAction___009b4718);
  }
  uVar16 = (ulonglong)_tls_index;
  lVar12 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar12 * 4);
  *(int *)(&DAT_01579d70 + lVar12 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar12 * 1000 + (longlong)iVar2) * 8) =
       u_void_CCreature__FearAction___009b4718;
  cVar6 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((((cVar6 == '\0') || (lVar12 = (**(code **)(*(longlong *)this + 0x58))(this), lVar12 == 0)) ||
      (*(longlong *)(lVar12 + 0x1a48) == 0)) ||
     (*(int *)(*(longlong *)(lVar12 + 0x1a48) + 0xa88) == 0)) {
    lVar12 = *(longlong *)(this + 0x588);
    if (*(int *)(lVar12 + 0x1a8) == 0) {
      local_108 = &PTR_LAB_009b17a0;
      local_100 = 0x9f6;
      AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                    CCreatureController::Stand,&local_108);
    }
    else if (*(int *)(lVar12 + 0x1a8) == 2) {
      cVar6 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar6 != '\0') {
        iVar2 = *(int *)(*(longlong *)(this + 0x588) + 0x34c);
        if ((iVar2 == 1) || (iVar2 == 2)) {
          pUVar8 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
          User::QuitPrivateStore(pUVar8);
        }
        else if ((iVar2 == 3) || (iVar2 == 4)) {
          pUVar8 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
          User::QuitPrivateStoreBuy(pUVar8);
        }
        else if ((iVar2 == 5) || (iVar2 == 6)) {
          pUVar8 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
          User::QuitRecipeStore(pUVar8);
        }
      }
    }
    else {
      dVar23 = *(double *)(lVar12 + 8);
      ppuVar24 = *(undefined ***)(lVar12 + 0x10);
      ppuVar1 = *(undefined ***)(lVar12 + 0x18);
      local_120 = *(double *)(this + 0xaf8);
      local_118 = *(double *)(this + 0xb00);
      local_110 = *(double *)(this + 0xb08);
      dVar25 = (double)ppuVar1 - local_110;
      dVar26 = (double)ppuVar24 - local_118;
      dVar27 = dVar23 - local_120;
      local_128 = ppuVar1;
      local_108 = ppuVar24;
      local_f8 = dVar23;
      dVar17 = (double)FUN_00916c50(dVar27 * dVar27 + dVar26 * dVar26 + dVar25 * dVar25);
      dVar5 = DAT_009b1448;
      dVar4 = DAT_009b1440;
      dVar3 = _DAT_0097e8d8;
      iVar15 = 1;
      iVar2 = (int)(double)ppuVar1 + 300;
      ppuVar22 = ppuVar1;
      do {
        if ((dVar17 <= dVar5) || (dVar4 <= dVar17)) {
          dVar18 = dVar25 / dVar17;
          dVar21 = dVar26 / dVar17;
          dVar19 = dVar27 / dVar17;
        }
        else {
          dVar18 = dVar3;
          dVar19 = dVar3;
          dVar21 = dVar3;
        }
        dVar20 = (double)(int)(400 / (longlong)iVar15);
        local_110 = (double)ppuVar22 + dVar20 * dVar18;
        local_118 = (double)ppuVar24 + dVar20 * dVar21;
        local_120 = dVar20 * dVar19 + dVar23;
        lVar12 = *(longlong *)(&DAT_0b03d338 + *(longlong *)(this + 0x18));
        local_e8 = local_120;
        local_e0 = local_118;
        local_d8 = local_110;
        if (lVar12 == 0) {
          FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                       s_d__work_l2server_world_h_0097e680,0x7d);
          lVar12 = 0;
        }
        dVar18 = local_e0;
        dVar23 = local_e8;
        iVar14 = (int)local_e0;
        iVar13 = (int)local_e8;
        sVar7 = FUN_005cc860(lVar12,iVar13,iVar14,(int)(double)iVar2);
        iVar9 = (int)sVar7;
        if (((int)(double)ppuVar1 + -300 <= iVar9) && (iVar9 <= iVar2)) {
          lVar12 = DAT_198e7b78;
          if (DAT_198e7b78 == 0) {
            FUN_0064db10(&DAT_06f90a90,2,s_NULL_m_geo_at_file__s___line__d__0097e658,
                         s_d__work_l2server_world_h_0097e680,0x7d);
            lVar12 = 0;
          }
          uVar11 = iVar14 + 0x40000 >> 0xf;
          uVar10 = iVar13 + 0x50000 >> 0xf;
          if (((uVar10 < 0x14) && (uVar11 < 0x10)) &&
             (*(longlong *)
               (lVar12 + 0x4c0 +
               ((longlong)(int)(uVar10 + 10) * 0x10 + (longlong)(int)(uVar11 + 10)) * 8) != 0)) {
            (**(code **)(*(longlong *)this + 0x590))
                      (this,(int)dVar23,(int)dVar18,(int)(double)iVar9,1);
            break;
          }
        }
        iVar15 = iVar15 + 1;
        ppuVar22 = local_128;
        dVar23 = local_f8;
        ppuVar24 = local_108;
      } while (iVar15 < 6);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    local_128 = &PTR_FUN_009b1830;
    AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                  CCreatureController::OnStopMove,&local_128);
    (**(code **)(*(longlong *)this + 0x628))(this);
    CFishingController::SetNoEndingAction(*(CFishingController **)(lVar12 + 0x1a48));
    CFishingController::EndFishing(*(CFishingController **)(lVar12 + 0x1a48));
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar16 * 8) +
                           0x4c158) * 4) + -1;
  }
  return;
}

