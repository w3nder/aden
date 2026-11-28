// bool CCreature::ValidateSetItem(SlotType slot) @ 0x516940 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::ValidateSetItem(SlotType slot) */

bool __thiscall CCreature::ValidateSetItem(CCreature *this)

{
  uint uVar1;
  int nIndexIn;
  char cVar2;
  int iVar3;
  CItem *pCVar4;
  longlong lVar5;
  longlong lVar6;
  WCHAR *pWVar7;
  short *psVar8;
  short *psVar9;
  ulonglong uVar10;
  bool bVar11;
  int local_res8 [4];
  uint local_58 [2];
  undefined8 local_50;
  
  local_50 = 0xfffffffffffffffe;
  if ((DAT_01048854 & 1) == 0) {
    DAT_01048854 = DAT_01048854 | 1;
    _DAT_01048850 = FUN_00401500(u_bool_CCreature__ValidateSetItem__009b9960);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar3) * 8) =
       u_bool_CCreature__ValidateSetItem__009b9960;
  iVar3 = CObjectDB::IsItSet((CObjectDB *)&DAT_0bc5d810,this,
                             (int *)(*(longlong *)(this + 0x588) + 0x128));
  cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((cVar2 != '\0') && (0 < iVar3)) {
    FUN_0064dc60(&DAT_06f90a90,3,u_set_item_class_id___d__009b9928,iVar3);
  }
  if (0 < *(int *)(this + 0x608)) {
    local_58[0] = 0;
    local_res8[0] = 0;
    lVar6 = CObjectDB::SetGetObject((CObjectDB *)&DAT_0bc5d810);
    if (lVar6 != 0) {
      bVar11 = *(ulonglong *)(lVar6 + 0x1b8) == 8;
      if (*(ulonglong *)(lVar6 + 0x1b8) < 8) {
        psVar8 = (short *)(lVar6 + 0x1a0);
      }
      else {
        psVar8 = *(short **)(lVar6 + 0x1a0);
      }
      lVar5 = 5;
      psVar9 = &DAT_0099a4e8;
      do {
        if (lVar5 == 0) break;
        lVar5 = lVar5 + -1;
        bVar11 = *psVar8 == *psVar9;
        psVar8 = psVar8 + 1;
        psVar9 = psVar9 + 1;
      } while (bVar11);
      if (bVar11) {
        if (*(ulonglong *)(lVar6 + 0x1b8) < 8) {
          lVar5 = lVar6 + 0x1a0;
        }
        else {
          lVar5 = *(longlong *)(lVar6 + 0x1a0);
        }
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d____Get_skill_name__s___d_009b98e0,
                     s___Creature_server_cpp_009b18b8,0x1c58,lVar5,iVar3);
      }
      else {
        if (*(ulonglong *)(lVar6 + 0x1b8) < 8) {
          pWVar7 = (WCHAR *)(lVar6 + 0x1a0);
        }
        else {
          pWVar7 = *(WCHAR **)(lVar6 + 0x1a0);
        }
        CSkillDB::GetSkillIdLevelByName(&DAT_0e4172c8,pWVar7,local_res8,(int *)local_58);
        DeletecAquireSkill(this,local_res8[0]);
      }
      bVar11 = *(ulonglong *)(lVar6 + 0x1e0) == 8;
      if (*(ulonglong *)(lVar6 + 0x1e0) < 8) {
        psVar8 = (short *)(lVar6 + 0x1c8);
      }
      else {
        psVar8 = *(short **)(lVar6 + 0x1c8);
      }
      lVar5 = 5;
      psVar9 = &DAT_0099a4e8;
      do {
        if (lVar5 == 0) break;
        lVar5 = lVar5 + -1;
        bVar11 = *psVar8 == *psVar9;
        psVar8 = psVar8 + 1;
        psVar9 = psVar9 + 1;
      } while (bVar11);
      if (bVar11) {
        if (*(ulonglong *)(lVar6 + 0x1e0) < 8) {
          lVar5 = lVar6 + 0x1c8;
        }
        else {
          lVar5 = *(longlong *)(lVar6 + 0x1c8);
        }
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d____Get_skill_name__s___d_009b98e0,
                     s___Creature_server_cpp_009b18b8,0x1c61,lVar5,iVar3);
      }
      else {
        if (*(ulonglong *)(lVar6 + 0x1e0) < 8) {
          pWVar7 = (WCHAR *)(lVar6 + 0x1c8);
        }
        else {
          pWVar7 = *(WCHAR **)(lVar6 + 0x1c8);
        }
        CSkillDB::GetSkillIdLevelByName(&DAT_0e4172c8,pWVar7,local_res8,(int *)local_58);
        DeletecAquireSkill(this,local_res8[0]);
      }
      bVar11 = *(ulonglong *)(lVar6 + 0x208) == 8;
      if (*(ulonglong *)(lVar6 + 0x208) < 8) {
        psVar8 = (short *)(lVar6 + 0x1f0);
      }
      else {
        psVar8 = *(short **)(lVar6 + 0x1f0);
      }
      lVar5 = 5;
      psVar9 = &DAT_0099a4e8;
      do {
        if (lVar5 == 0) break;
        lVar5 = lVar5 + -1;
        bVar11 = *psVar8 == *psVar9;
        psVar8 = psVar8 + 1;
        psVar9 = psVar9 + 1;
      } while (bVar11);
      if (!bVar11) {
        if (*(ulonglong *)(lVar6 + 0x208) < 8) {
          pWVar7 = (WCHAR *)(lVar6 + 0x1f0);
        }
        else {
          pWVar7 = *(WCHAR **)(lVar6 + 0x1f0);
        }
        CSkillDB::GetSkillIdLevelByName(&DAT_0e4172c8,pWVar7,local_res8,(int *)local_58);
        DeletecAquireSkill(this,local_res8[0]);
      }
      ValidateSkillList(this);
    }
    *(undefined4 *)(this + 0x608) = 0;
  }
  if (0 < iVar3) {
    local_res8[0] = 0;
    local_58[0] = 0;
    lVar6 = CObjectDB::SetGetObject((CObjectDB *)&DAT_0bc5d810,iVar3);
    if (lVar6 != 0) {
      bVar11 = *(ulonglong *)(lVar6 + 0x1b8) == 8;
      if (*(ulonglong *)(lVar6 + 0x1b8) < 8) {
        psVar8 = (short *)(lVar6 + 0x1a0);
      }
      else {
        psVar8 = *(short **)(lVar6 + 0x1a0);
      }
      lVar5 = 5;
      psVar9 = &DAT_0099a4e8;
      do {
        if (lVar5 == 0) break;
        lVar5 = lVar5 + -1;
        bVar11 = *psVar8 == *psVar9;
        psVar8 = psVar8 + 1;
        psVar9 = psVar9 + 1;
      } while (bVar11);
      if (bVar11) {
        if (*(ulonglong *)(lVar6 + 0x1b8) < 8) {
          lVar5 = lVar6 + 0x1a0;
        }
        else {
          lVar5 = *(longlong *)(lVar6 + 0x1a0);
        }
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d____Get_skill_name__s___d_009b98e0,
                     s___Creature_server_cpp_009b18b8,0x1c82,lVar5,iVar3);
      }
      else {
        if (*(ulonglong *)(lVar6 + 0x1b8) < 8) {
          pWVar7 = (WCHAR *)(lVar6 + 0x1a0);
        }
        else {
          pWVar7 = *(WCHAR **)(lVar6 + 0x1a0);
        }
        CSkillDB::GetSkillIdLevelByName(&DAT_0e4172c8,pWVar7,(int *)local_58,local_res8);
        AcquireSkill(this,local_58[0],local_res8[0]);
      }
      bVar11 = *(ulonglong *)(lVar6 + 0x1e0) == 8;
      if (*(ulonglong *)(lVar6 + 0x1e0) < 8) {
        psVar8 = (short *)(lVar6 + 0x1c8);
      }
      else {
        psVar8 = *(short **)(lVar6 + 0x1c8);
      }
      lVar5 = 5;
      psVar9 = &DAT_0099a4e8;
      do {
        if (lVar5 == 0) break;
        lVar5 = lVar5 + -1;
        bVar11 = *psVar8 == *psVar9;
        psVar8 = psVar8 + 1;
        psVar9 = psVar9 + 1;
      } while (bVar11);
      if (bVar11) {
        if (*(ulonglong *)(lVar6 + 0x1e0) < 8) {
          lVar5 = lVar6 + 0x1c8;
        }
        else {
          lVar5 = *(longlong *)(lVar6 + 0x1c8);
        }
        FUN_0064dc60(&DAT_06f90a90,2,u___S___d____Get_skill_name__s___d_009b98e0,
                     s___Creature_server_cpp_009b18b8,0x1c8b,lVar5,iVar3);
      }
      else {
        if (*(ulonglong *)(lVar6 + 0x1e0) < 8) {
          pWVar7 = (WCHAR *)(lVar6 + 0x1c8);
        }
        else {
          pWVar7 = *(WCHAR **)(lVar6 + 0x1c8);
        }
        CSkillDB::GetSkillIdLevelByName(&DAT_0e4172c8,pWVar7,(int *)local_58,local_res8);
        AcquireSkill(this,local_58[0],local_res8[0]);
      }
      uVar1 = *(uint *)(lVar6 + 0x54);
      if ((uVar1 != 0) &&
         (nIndexIn = *(int *)(*(longlong *)(this + 0x588) + 0x128 + (ulonglong)uVar1 * 4),
         nIndexIn != -1)) {
        pCVar4 = CInventory::GetByIndex(this + 0x5a0,nIndexIn);
        if ((pCVar4 != (CItem *)0x0) &&
           (*(int *)(*(longlong *)(pCVar4 + 0x30) + 0x70) ==
            *(int *)(lVar6 + 0xc + (ulonglong)uVar1 * 4))) {
          bVar11 = *(ulonglong *)(lVar6 + 0x208) == 8;
          if (*(ulonglong *)(lVar6 + 0x208) < 8) {
            psVar8 = (short *)(lVar6 + 0x1f0);
          }
          else {
            psVar8 = *(short **)(lVar6 + 0x1f0);
          }
          lVar5 = 5;
          psVar9 = &DAT_0099a4e8;
          do {
            if (lVar5 == 0) break;
            lVar5 = lVar5 + -1;
            bVar11 = *psVar8 == *psVar9;
            psVar8 = psVar8 + 1;
            psVar9 = psVar9 + 1;
          } while (bVar11);
          if (bVar11) {
            if (*(ulonglong *)(lVar6 + 0x208) < 8) {
              lVar6 = lVar6 + 0x1f0;
            }
            else {
              lVar6 = *(longlong *)(lVar6 + 0x1f0);
            }
            FUN_0064dc60(&DAT_06f90a90,2,u___S___d____Get_skill_name__s___d_009b98e0,
                         s___Creature_server_cpp_009b18b8,0x1c9d,lVar6,iVar3);
          }
          else {
            if (*(ulonglong *)(lVar6 + 0x208) < 8) {
              pWVar7 = (WCHAR *)(lVar6 + 0x1f0);
            }
            else {
              pWVar7 = *(WCHAR **)(lVar6 + 0x1f0);
            }
            CSkillDB::GetSkillIdLevelByName(&DAT_0e4172c8,pWVar7,(int *)local_58,local_res8);
            AcquireSkill(this,local_58[0],local_res8[0]);
          }
        }
      }
      ValidateSkillList(this);
    }
    *(int *)(this + 0x608) = iVar3;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
               4) + -1;
  return iVar3 != 0;
}

