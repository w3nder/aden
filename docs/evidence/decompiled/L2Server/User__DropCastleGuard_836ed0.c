// int User::DropCastleGuard(CItem* pItem, unsigned int nAmount) @ 0x836ed0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* int User::DropCastleGuard(CItem* pItem, unsigned int nAmount) */

int __thiscall User::DropCastleGuard(User *this,CItem *pItem,uint nAmount)

{
  undefined4 uVar1;
  CResidence *pCVar2;
  CResidence *pCVar3;
  int *piVar4;
  CResidence *pCVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  CResidence *this_00;
  SSQSystem *pSVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  CResidence **ppCVar12;
  longlong lVar13;
  undefined4 uVar14;
  undefined4 in_register_00000084;
  ulonglong uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  int *local_res8;
  CItem *local_res10;
  CResidence *local_b0;
  undefined8 *local_a8;
  CResidence *local_a0;
  CResidence *local_98;
  double local_90;
  int local_88;
  CResidence *local_80;
  CResidence *local_78;
  double local_70;
  CResidence *local_68;
  double local_60;
  double local_58;
  
  local_res10 = pItem;
  if ((DAT_0e6c7ae8 & 1) == 0) {
    DAT_0e6c7ae8 = DAT_0e6c7ae8 | 1;
    _DAT_0e6c7ae4 =
         FUN_00401500(u_int_User__DropCastleGuard_CItem__00a84b10,pItem,
                      CONCAT44(in_register_00000084,nAmount));
  }
  uVar15 = (ulonglong)_tls_index;
  lVar13 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar13 * 4);
  *(int *)(&DAT_01579d70 + lVar13 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar13 * 1000 + (longlong)iVar7) * 8) =
       u_int_User__DropCastleGuard_CItem__00a84b10;
  lVar13 = *(longlong *)(this + 0x588);
  local_68 = *(CResidence **)(lVar13 + 8);
  local_60 = *(double *)(lVar13 + 0x10);
  local_58 = *(double *)(lVar13 + 0x18);
  uVar1 = *(undefined4 *)(lVar13 + 0x20);
  lVar13 = GetPledge(this);
  if (((lVar13 == 0) || (lVar13 = GetPledge(this), *(longlong *)(lVar13 + 0x78) == 0)) ||
     ((*(char *)(*(longlong *)(this + 0x588) + 800) == '\0' &&
      ((*(byte *)(*(longlong *)(this + 0x588) + 0x8e9) & 1) == 0)))) {
    FUN_00410920(*(undefined8 *)(this + 0x2670),0x28d);
    iVar7 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
    *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) =
         *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) + -1;
    iVar7 = (int)(int3)((uint)iVar7 >> 8) << 8;
  }
  else {
    lVar13 = GetPledge(this);
    this_00 = (CResidence *)(**(code **)(**(longlong **)(lVar13 + 0x78) + 0xb0))();
    local_a0 = this_00 + 0x458;
    local_98 = *(CResidence **)(this_00 + 0x460);
    if (*(char *)((longlong)*(undefined8 **)((longlong)local_98 + 8) + 0x29) == '\0') {
      puVar11 = *(undefined8 **)((longlong)local_98 + 8);
      do {
        if (*(uint *)(puVar11 + 3) < *(uint *)(pItem + 0x28)) {
          puVar10 = (undefined8 *)puVar11[2];
        }
        else {
          puVar10 = (undefined8 *)*puVar11;
          local_98 = (CResidence *)puVar11;
        }
        puVar11 = puVar10;
      } while (*(char *)((longlong)puVar10 + 0x29) == '\0');
    }
    if ((local_98 == (CResidence *)*(undefined8 **)(this_00 + 0x460)) ||
       (*(uint *)(pItem + 0x28) < *(uint *)((longlong)local_98 + 0x18))) {
      local_a8 = *(undefined8 **)(this_00 + 0x460);
      local_b0 = local_a0;
      ppCVar12 = &local_b0;
    }
    else {
      ppCVar12 = &local_a0;
    }
    pCVar2 = *ppCVar12;
    local_80 = pCVar2;
    local_78 = ppCVar12[1];
    pCVar3 = *(CResidence **)(this_00 + 0x460);
    uVar14 = 0;
    if ((pCVar2 == (CResidence *)0x0) || (pCVar2 != local_a0)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    pCVar5 = local_78;
    if (local_78 == pCVar3) {
      FUN_00410920(*(undefined8 *)(this + 0x2670),0x28f);
      iVar7 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
      *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) =
           *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) + -1;
      iVar7 = (int)(int3)((uint)iVar7 >> 8) << 8;
    }
    else {
      if (pCVar2 == (CResidence *)0x0) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (pCVar5 == *(CResidence **)(pCVar2 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      piVar4 = *(int **)(pCVar5 + 0x20);
      local_res8 = piVar4;
      cVar6 = CTerritory::IsInside((CTerritory *)(this_00 + 0x128),&local_68,1);
      if (cVar6 == '\0') {
        cVar6 = CResidence::IsInResidence(this_00,&local_68,0);
        if (cVar6 == '\0') {
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x28f);
          iVar7 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158
                          );
          *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) =
               *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) + -1;
          iVar7 = (int)(int3)((uint)iVar7 >> 8) << 8;
        }
        else if ((*(int *)(*(longlong *)(this_00 + 0x18) + 0x68) == 3) ||
                (*(int *)(*(longlong *)(this_00 + 0x18) + 0x68) == 4)) {
          FUN_00410920(*(undefined8 *)(this + 0x2670),0x2ac);
          iVar7 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158
                          );
          *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) =
               *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) + -1;
          iVar7 = (int)(int3)((uint)iVar7 >> 8) << 8;
        }
        else {
          lVar13 = FUN_007d6130();
          if (((**(int **)(lVar13 + 0x58) == 0) ||
              (lVar13 = FUN_007d6130(), *(int *)(*(longlong *)(lVar13 + 0x58) + 0xcc) != 0)) ||
             ((*(longlong *)(this_00 + 0x18) != 0 &&
              (*(int *)(*(longlong *)(this_00 + 0x18) + 0x68) == 2)))) {
            CResidence::WriteLock(this_00);
            cVar6 = (char)piVar4[4];
            pSVar9 = (SSQSystem *)FUN_007d6130();
            uVar8 = SSQSystem::GetSealOwner(pSVar9,3);
            if (((uint)(int)cVar6 >> (uVar8 & 0x1f) & 1) == 0) {
              FUN_00410920(*(undefined8 *)(this + 0x2670),0x4ab);
              CResidence::WriteUnlock(this_00);
              iVar7 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                              0x4c158);
              *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) =
                   *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) + -1;
              iVar7 = (int)(int3)((uint)iVar7 >> 8) << 8;
            }
            else if ((((cVar6 < '\0') || ('\a' < cVar6)) || (*piVar4 < 0)) || (5 < *piVar4)) {
              FUN_00410920(*(undefined8 *)(this + 0x2670),0x4ab);
              CResidence::WriteUnlock(this_00);
              iVar7 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                              0x4c158);
              *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) =
                   *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) + -1;
              iVar7 = (int)(int3)((uint)iVar7 >> 8) << 8;
            }
            else {
              local_80 = this_00 + 0x4a0;
              puVar11 = (undefined8 *)(*(undefined8 **)(this_00 + 0x4a8))[1];
              cVar6 = *(char *)((longlong)puVar11 + 0x21);
              local_78 = (CResidence *)*(undefined8 **)(this_00 + 0x4a8);
              while (cVar6 == '\0') {
                if (*(int *)(puVar11 + 3) < *(int *)(local_res10 + 0x28)) {
                  puVar10 = (undefined8 *)puVar11[2];
                  puVar11 = (undefined8 *)local_78;
                }
                else {
                  puVar10 = (undefined8 *)*puVar11;
                }
                local_78 = (CResidence *)puVar11;
                puVar11 = puVar10;
                cVar6 = *(char *)((longlong)puVar10 + 0x21);
              }
              if ((local_78 == (CResidence *)*(undefined8 **)(this_00 + 0x4a8)) ||
                 (*(int *)(local_res10 + 0x28) < *(int *)((longlong)local_78 + 0x18))) {
                local_a8 = *(undefined8 **)(this_00 + 0x4a8);
                local_b0 = local_80;
                ppCVar12 = &local_b0;
              }
              else {
                ppCVar12 = &local_80;
              }
              pCVar2 = *ppCVar12;
              local_a0 = pCVar2;
              local_98 = ppCVar12[1];
              pCVar3 = *(CResidence **)(this_00 + 0x4a8);
              if ((pCVar2 == (CResidence *)0x0) || (pCVar2 != local_80)) {
                FUN_00912aa0(0,0,0,0,0);
              }
              pCVar5 = local_98;
              if (local_98 == pCVar3) {
                FUN_00410920(*(undefined8 *)(this + 0x2670),0x290);
                CResidence::WriteUnlock(this_00);
                iVar7 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                0x4c158);
                *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) =
                     *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) + -1;
                iVar7 = (int)(int3)((uint)iVar7 >> 8) << 8;
              }
              else {
                if (pCVar2 == (CResidence *)0x0) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                if (pCVar5 == *(CResidence **)(pCVar2 + 8)) {
                  FUN_00912aa0(0,0,0,0,0);
                }
                if ((uint)local_res8[3] < *(int *)(pCVar5 + 0x1c) + 1U) {
                  FUN_00410920(*(undefined8 *)(this + 0x2670),0x290);
                  CResidence::WriteUnlock(this_00);
                  iVar7 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                                  0x4c158);
                  *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) =
                       *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) + -1;
                  iVar7 = (int)(int3)((uint)iVar7 >> 8) << 8;
                }
                else {
                  pCVar2 = this_00 + 0x488;
                  local_a8 = (undefined8 *)**(longlong **)(this_00 + 0x490);
                  local_b0 = pCVar2;
                  while( true ) {
                    puVar11 = local_a8;
                    pCVar3 = local_b0;
                    lVar13 = *(longlong *)(this_00 + 0x490);
                    if ((local_b0 == (CResidence *)0x0) || (local_b0 != pCVar2)) {
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    pCVar5 = local_98;
                    if (puVar11 == (undefined8 *)lVar13) {
                      if (local_98 == *(CResidence **)(local_a0 + 8)) {
                        FUN_00912aa0(0,0,0,0,0);
                      }
                      piVar4 = local_res8;
                      *(int *)(pCVar5 + 0x1c) = *(int *)(pCVar5 + 0x1c) + 1;
                      local_a0 = local_68;
                      local_98 = (CResidence *)local_60;
                      local_90 = local_58;
                      local_88 = *local_res8;
                      FUN_00583530(pCVar2,&local_80,&local_a0);
                      CResidence::WriteUnlock(this_00);
                      if (*(longlong *)(this_00 + 0x18) != 0) {
                        uVar14 = *(undefined4 *)(*(longlong *)(this_00 + 0x18) + 0x50);
                      }
                      local_res8 = (int *)CONCAT44(local_res8._4_4_,uVar1);
                      local_80 = local_68;
                      local_78 = (CResidence *)local_60;
                      local_70 = local_58;
                      CDB::RequestDropItem
                                ((CDB *)&DAT_010488e0,local_res10,this,&local_80,&local_res8,uVar14,
                                 piVar4);
                      iVar7 = *(int *)(*(longlong *)
                                        ((longlong)ThreadLocalStoragePointer +
                                        (ulonglong)_tls_index * 8) + 0x4c158);
                      *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) =
                           *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) + -1;
                      return (int)CONCAT71((int7)(int3)((uint)iVar7 >> 8),1);
                    }
                    if (pCVar3 == (CResidence *)0x0) {
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    if (puVar11 == (undefined8 *)*(longlong *)(pCVar3 + 8)) {
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    dVar17 = local_60 - *(double *)((longlong)puVar11 + 0x20);
                    dVar18 = (double)local_68 - *(double *)((longlong)puVar11 + 0x18);
                    dVar16 = local_58 - *(double *)((longlong)puVar11 + 0x28);
                    if (puVar11 == (undefined8 *)*(longlong *)(pCVar3 + 8)) {
                      FUN_00912aa0(0,0,0,0,0);
                    }
                    iVar7 = 0x9c4;
                    if (*(int *)((longlong)puVar11 + 0x30) < 3) {
                      iVar7 = 10000;
                    }
                    if (dVar18 * dVar18 + dVar17 * dVar17 + dVar16 * dVar16 < (double)iVar7) break;
                    FUN_00779770();
                  }
                  FUN_00410920(*(undefined8 *)(this + 0x2670),0x291);
                  CResidence::WriteUnlock(this_00);
                  iVar7 = *(int *)(*(longlong *)
                                    ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8
                                    ) + 0x4c158);
                  *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) =
                       *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) + -1;
                  iVar7 = (int)(int3)((uint)iVar7 >> 8) << 8;
                }
              }
            }
          }
          else {
            FUN_00410920(*(undefined8 *)(this + 0x2670),0x4aa);
            iVar7 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) +
                            0x4c158);
            *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) =
                 *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) + -1;
            iVar7 = (int)(int3)((uint)iVar7 >> 8) << 8;
          }
        }
      }
      else {
        FUN_00410920(*(undefined8 *)(this + 0x2670),0x28f);
        iVar7 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar15 * 8) + 0x4c158);
        *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) =
             *(int *)(&DAT_01579d70 + (longlong)iVar7 * 4) + -1;
        iVar7 = (int)(int3)((uint)iVar7 >> 8) << 8;
      }
    }
  }
  return iVar7;
}

