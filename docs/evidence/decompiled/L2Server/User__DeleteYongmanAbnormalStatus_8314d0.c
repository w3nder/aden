// void User::DeleteYongmanAbnormalStatus(bool bNowYongma) @ 0x8314d0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void User::DeleteYongmanAbnormalStatus(bool bNowYongma) */

void __thiscall User::DeleteYongmanAbnormalStatus(User *this,bool bNowYongma)

{
  User *pUVar1;
  int iVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  HANDLE hFileMappingObject;
  LPVOID pvVar7;
  longlong lVar8;
  int *piVar9;
  undefined7 in_register_00000011;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  longlong lVar17;
  ulonglong uVar18;
  
  if ((DAT_0e6c7a94 & 1) == 0) {
    DAT_0e6c7a94 = DAT_0e6c7a94 | 1;
    _DAT_0e6c7a90 =
         FUN_00401500(u_void_User__DeleteYongmanAbnormal_00a841e0,
                      CONCAT71(in_register_00000011,bNowYongma));
  }
  uVar18 = (ulonglong)_tls_index;
  lVar10 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar10 * 4);
  *(int *)(&DAT_01579d70 + lVar10 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar10 * 1000 + (longlong)iVar2) * 8) =
       u_void_User__DeleteYongmanAbnormal_00a841e0;
  FUN_00627d10(this + 0xde0,u___User_cpp_00a7b5c8,0x42ba);
  do {
    uVar12 = 0;
    if (*(longlong *)(this + 0xe48) == 0) {
      uVar11 = uVar12;
    }
    else {
      uVar11 = (*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18;
    }
    if ((int)uVar11 < 1) {
LAB_008319d2:
      FUN_00628010(this + 0xde0,u___User_cpp_00a7b5c8,0x42df);
      CCreature::CheckAbnormalVisualEffect((CCreature *)this);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8)
                                   + 0x4c158) * 4) + -1;
      return;
    }
    uVar13 = uVar12;
    uVar15 = uVar12;
    while( true ) {
      if ((*(longlong *)(this + 0xe48) == 0) ||
         ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar12)
         ) {
        FUN_00912aa0(0,0,0,0,0);
      }
      bVar4 = CSkillInfo::CanUsedBy
                        (*(void **)(uVar15 + *(longlong *)(this + 0xe48)),(CCreature *)this);
      if (!bVar4) break;
      uVar13 = (ulonglong)((int)uVar13 + 1);
      uVar12 = uVar12 + 1;
      uVar15 = uVar15 + 0x18;
      if ((longlong)(int)uVar11 <= (longlong)uVar12) goto LAB_008319d2;
    }
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar12))
    {
      FUN_00912aa0(0,0,0,0,0);
    }
    iVar2 = *(int *)(*(longlong *)(*(longlong *)(this + 0xe48) + uVar12 * 0x18) + 0xd0);
    if (iVar2 - 0x40U < 0xe) {
      pUVar1 = this + 0xbb4;
      *(int *)pUVar1 = *(int *)pUVar1 + -1;
      uVar5 = *(undefined4 *)(this + 0xbb4);
      if (*(int *)pUVar1 < 0) {
        uVar5 = 0;
      }
      *(undefined4 *)(this + 0xbb4) = uVar5;
    }
    else if (iVar2 - 0x4eU < 0xd) {
      pUVar1 = this + 3000;
      *(int *)pUVar1 = *(int *)pUVar1 + -1;
      uVar5 = *(undefined4 *)(this + 3000);
      if (*(int *)pUVar1 < 0) {
        uVar5 = 0;
      }
      *(undefined4 *)(this + 3000) = uVar5;
    }
    uVar12 = *(ulonglong *)(this + 0xe48);
    if (*(ulonglong *)(this + 0xe50) < uVar12) {
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar6 = (undefined8 *)(uVar12 + (longlong)(int)uVar13 * 0x18);
    if ((*(undefined8 **)(this + 0xe50) < puVar6) || (puVar6 < *(undefined8 **)(this + 0xe48))) {
      FUN_00912aa0(0,0,0,0,0);
    }
    puVar3 = *(undefined8 **)(this + 0xe50);
    puVar16 = puVar6 + 3;
    if (puVar16 != puVar3) {
      do {
        if (this == (User *)0xfffffffffffff1c0) {
          FUN_00912aa0(0,0,0,0,0);
        }
        if (*(undefined8 **)(this + 0xe50) <= puVar6) {
          FUN_00912aa0(0,0,0,0,0);
        }
        *puVar6 = *puVar16;
        puVar6[1] = puVar16[1];
        puVar6[2] = puVar16[2];
        if (*(undefined8 **)(this + 0xe50) <= puVar6) {
          FUN_00912aa0(0,0,0,0,0);
        }
        puVar6 = puVar6 + 3;
        puVar16 = puVar16 + 3;
      } while (puVar16 != puVar3);
      uVar18 = (ulonglong)_tls_index;
    }
    *(longlong *)(this + 0xe50) = *(longlong *)(this + 0xe50) + -0x18;
    lVar10 = *(longlong *)(this + 0x588);
    if ((DAT_010482f8 & 1) == 0) {
      DAT_010482f8 = DAT_010482f8 | 1;
      if (DAT_01557e30 == (undefined8 *)0x0) {
        puVar6 = (undefined8 *)FUN_00912d80(0x20);
        if (puVar6 == (undefined8 *)0x0) {
          puVar6 = (undefined8 *)0x0;
        }
        else {
          hFileMappingObject =
               CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x2ae1f0
                                  ,u_L2SERVER_SHARED_GUARD_00977230);
          *puVar6 = hFileMappingObject;
          pvVar7 = MapViewOfFile(hFileMappingObject,2,0,0,0);
          puVar6[1] = pvVar7;
          FUN_00912310(pvVar7,0,0x2ae1f0);
          puVar6[2] = puVar6[1] + 0x2ab9e4;
          *(undefined4 *)(puVar6 + 3) = 0;
        }
        DAT_01557e30 = puVar6;
      }
      puVar6 = DAT_01557e30;
      LOCK();
      piVar9 = (int *)(DAT_01557e30 + 3);
      iVar14 = *piVar9;
      *piVar9 = *piVar9 + 1;
      UNLOCK();
      iVar14 = iVar14 + 1;
      FUN_00912bd0((longlong)iVar14 * 400 + puVar6[1],200,
                   u_void_DeleteAbnormalStatus_Abnorm_009b1660);
      *(undefined2 *)((longlong)iVar14 * 400 + 0x6c + puVar6[1]) = 0;
      _DAT_010482f4 = iVar14;
    }
    lVar17 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158);
    iVar14 = *(int *)(&DAT_01579d70 + lVar17 * 4);
    *(int *)(&DAT_01579d70 + lVar17 * 4) = iVar14 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar17 * 1000 + (longlong)iVar14) * 8) =
         u_void_DeleteAbnormalStatus_Abnorm_009b1660;
    lVar8 = 0;
    piVar9 = (int *)(lVar10 + 0x82c);
    do {
      if (*piVar9 == iVar2) {
        *(undefined4 *)(lVar10 + 0x82c + lVar8 * 8) = 0xffffffff;
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar18 * 8) + 0x4c158)
                * 4) = *(int *)(&DAT_01579d70 +
                               (longlong)
                               *(int *)(*(longlong *)
                                         ((longlong)ThreadLocalStoragePointer + uVar18 * 8) +
                                       0x4c158) * 4) + -1;
        goto LAB_008319aa;
      }
      lVar8 = lVar8 + 1;
      piVar9 = piVar9 + 2;
    } while (lVar8 < 0x14);
    *(int *)(&DAT_01579d70 + lVar17 * 4) = *(int *)(&DAT_01579d70 + lVar17 * 4) + -1;
LAB_008319aa:
    (**(code **)(*(longlong *)this + 0x300))();
  } while( true );
}

