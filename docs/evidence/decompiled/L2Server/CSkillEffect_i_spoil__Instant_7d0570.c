// CSkillEffect_i_spoil::Instant() @ 0x7d0570 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CSkillEffect_i_spoil::Instant() */

void __thiscall CSkillEffect_i_spoil::Instant(CSkillEffect_i_spoil *this)

{
  longlong *plVar1;
  double dVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  longlong *plVar6;
  undefined4 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong *in_RDX;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  longlong *in_R8;
  longlong in_R9;
  double dVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  undefined4 local_c8;
  int local_c4;
  longlong local_c0;
  undefined8 local_b8;
  longlong *local_b0;
  longlong local_a8;
  undefined1 local_a0 [96];
  
  local_b8 = 0xfffffffffffffffe;
  if ((DAT_0e418e00 & 1) == 0) {
    DAT_0e418e00 = DAT_0e418e00 | 1;
    _DAT_0e418dfc = FUN_00401500(u_CSkillEffect_i_spoil__Instant___00a71920);
  }
  uVar11 = (ulonglong)_tls_index;
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158);
  iVar5 = *(int *)(&DAT_01579d70 + lVar10 * 4);
  *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar5 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar5) * 8) =
       u_CSkillEffect_i_spoil__Instant___00a71920;
  if ((in_RDX == (longlong *)0x0) || (cVar4 = (**(code **)(*in_RDX + 0x28))(), cVar4 == '\0')) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if ((in_R8 == (longlong *)0x0) ||
          ((cVar4 = (**(code **)(*in_R8 + 0xe0))(), cVar4 == '\0' ||
           (cVar4 = (**(code **)(*in_R8 + 0x250))(), cVar4 == '\0')))) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (in_R9 == 0) {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    plVar6 = (longlong *)(**(code **)(*in_R8 + 0x120))();
    if (*(int *)(plVar6[0xb1] + 0xc0) == 0x51) {
      lVar10 = (**(code **)(*in_RDX + 0x58))();
      FUN_00410920(*(undefined8 *)(lVar10 + 0x2670),0x295);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    else if (*(char *)(plVar6[0xb1] + 0x7f4) == '\0') {
      iVar5 = (**(code **)(*plVar6 + 0x678))(plVar6);
      if (iVar5 - *(int *)(in_R9 + 0x10) < 1) {
        iVar5 = 0;
      }
      else {
        iVar5 = (**(code **)(*plVar6 + 0x678))(plVar6);
        iVar5 = iVar5 - *(int *)(in_R9 + 0x10);
      }
      if ((0x14 - iVar5) * 5 < 5) {
        iVar5 = 5;
      }
      else {
        iVar5 = (**(code **)(*plVar6 + 0x678))(plVar6);
        if (iVar5 - *(int *)(in_R9 + 0x10) < 1) {
          iVar5 = 0;
        }
        else {
          iVar5 = (**(code **)(*plVar6 + 0x678))(plVar6);
          iVar5 = iVar5 - *(int *)(in_R9 + 0x10);
        }
        iVar5 = (0x14 - iVar5) * 5;
      }
      dVar2 = DAT_0098e5a0;
      dVar13 = (double)FUN_004434a0(0,DAT_0098e5a0);
      if (dVar13 < (double)iVar5) {
        uVar14 = FUN_004292f0(plVar6,u___SkillFxFunc_cpp_00a63e18,0xca7);
        *(undefined1 *)(plVar6[0xb1] + 0x7f4) = 1;
        *(undefined4 *)(plVar6[0xb1] + 0x7f8) = 2;
        puVar7 = (undefined4 *)FUN_006f2710(uVar14,&local_c8);
        *(undefined4 *)(plVar6[0xb1] + 0x7fc) = *puVar7;
        *(int *)(plVar6[0xb1] + 0x7f0) = *(int *)(plVar6[0xb1] + 0x7f0) + 10;
        FUN_00429f10(plVar6);
        lVar10 = (**(code **)(*in_RDX + 0x58))();
        iVar5 = *(int *)(plVar6[0xb1] + 0x444) - *(int *)(*(longlong *)(lVar10 + 0x588) + 0x444);
        lVar10 = plVar6[0x33a] + 0xc0;
        if (iVar5 < -5) {
          if (iVar5 < -10) {
            dVar13 = DAT_00988780;
          }
          else {
            dVar13 = (double)((float)iVar5 * DAT_00a2a6c4 + DAT_00a2a6c0);
          }
        }
        else {
          dVar13 = dVar2;
        }
        local_c0 = lVar10;
        iVar5 = rand();
        if ((double)(iVar5 % 100) <= dVar13) {
          iVar5 = 0;
          lVar8 = FUN_0061f7e0(lVar10);
          dVar13 = DAT_0097e8d0;
          if (lVar8 != 0) {
            uVar11 = 0;
            do {
              puVar7 = (undefined4 *)FUN_00443250(lVar10,uVar11);
              dVar15 = (double)FUN_004434a0(0,dVar2);
              dVar16 = DAT_00bef270 * *(double *)(puVar7 + 4);
              iVar12 = 0;
              if (dVar2 < dVar16) {
                iVar12 = (int)dVar16 / 100;
                dVar16 = (double)((int)dVar16 % 100);
              }
              if (dVar15 <= dVar16) {
                dVar15 = (double)FUN_004434a0((double)(int)puVar7[1],(double)(int)puVar7[2]);
                iVar12 = (int)(dVar15 + dVar13) + iVar12;
                if (0 < iVar12) {
                  plVar1 = plVar6 + 0x267;
                  FUN_00474570(plVar1,&local_b0,puVar7);
                  plVar3 = local_b0;
                  lVar10 = plVar6[0x268];
                  if ((local_b0 == (longlong *)0x0) || (local_b0 != plVar1)) {
                    FUN_00912aa0(0,0,0,0,0);
                  }
                  lVar8 = local_a8;
                  if (local_a8 == lVar10) {
                    local_c8 = *puVar7;
                    local_c4 = iVar12;
                    FUN_004f3760(plVar1,local_a0,&local_c8);
                  }
                  else {
                    if (plVar3 == (longlong *)0x0) {
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    if (lVar8 == plVar3[1]) {
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    if (lVar8 == plVar3[1]) {
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    *(int *)(lVar8 + 0x1c) = iVar12 + *(int *)(lVar8 + 0x1c);
                  }
                }
              }
              lVar10 = local_c0;
              iVar5 = iVar5 + 1;
              uVar11 = (ulonglong)iVar5;
              uVar9 = FUN_0061f7e0(local_c0);
            } while (uVar11 < uVar9);
            uVar11 = (ulonglong)_tls_index;
          }
        }
        lVar10 = (**(code **)(*in_RDX + 0x58))(in_RDX);
        FUN_00410920(*(undefined8 *)(lVar10 + 0x2670),0x264);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    else {
      lVar10 = (**(code **)(*in_RDX + 0x58))();
      FUN_00410920(*(undefined8 *)(lVar10 + 0x2670),0x165);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar11 * 8)
                                   + 0x4c158) * 4) + -1;
    }
  }
  return;
}

