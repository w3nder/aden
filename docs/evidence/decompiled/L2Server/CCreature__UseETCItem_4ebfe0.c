// CCreature::UseETCItem() @ 0x4ebfe0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::UseETCItem() */

void __thiscall CCreature::UseETCItem(CCreature *this)

{
  undefined1 uVar1;
  short sVar2;
  char cVar3;
  bool bVar4;
  CObject *pTargetObject;
  double *pdVar5;
  void *this_00;
  User *pUVar6;
  CSummon *pCVar7;
  undefined8 uVar8;
  longlong *in_RDX;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int in_R8D;
  uint uVar13;
  int in_R9D;
  CCreature *this_01;
  ulonglong uVar14;
  short local_res8;
  undefined1 local_resa;
  longlong *local_res10;
  int local_res18;
  undefined8 in_stack_fffffffffffffeb8;
  undefined4 uVar15;
  undefined8 in_stack_fffffffffffffec0;
  undefined8 uVar16;
  undefined4 uVar17;
  undefined8 in_stack_fffffffffffffed0;
  undefined4 uVar18;
  undefined8 in_stack_fffffffffffffed8;
  undefined4 uVar19;
  undefined8 in_stack_fffffffffffffef0;
  undefined4 uVar20;
  undefined8 in_stack_ffffffffffffff00;
  undefined4 uVar21;
  undefined4 local_d8;
  double local_c8;
  double local_c0;
  double local_b8;
  undefined8 local_b0;
  undefined1 local_a8 [24];
  undefined1 local_90 [24];
  undefined1 local_78 [56];
  
  uVar15 = (undefined4)((ulonglong)in_stack_fffffffffffffeb8 >> 0x20);
  uVar17 = (undefined4)((ulonglong)in_stack_fffffffffffffec0 >> 0x20);
  uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
  uVar18 = (undefined4)((ulonglong)in_stack_fffffffffffffed0 >> 0x20);
  uVar19 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  uVar21 = (undefined4)((ulonglong)in_stack_ffffffffffffff00 >> 0x20);
  local_b0 = 0xfffffffffffffffe;
  local_res10 = in_RDX;
  local_res18 = in_R8D;
  if ((DAT_01048608 & 1) == 0) {
    DAT_01048608 = DAT_01048608 | 1;
    _DAT_01048604 = FUN_00401500(u_CCreature__UseETCItem___009b55d0);
  }
  uVar13 = DAT_01048608;
  uVar14 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar10 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar10) * 8) =
       u_CCreature__UseETCItem___009b55d0;
  if ((uVar13 & 2) == 0) {
    DAT_01048608 = uVar13 | 2;
    _DAT_01048600 = FUN_00401500(u_CCreature__UseETCItem_0_009b55a0);
  }
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar10 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar10) * 8) =
       u_CCreature__UseETCItem_0_009b55a0;
  pTargetObject = (CObject *)FUN_007f0320(this + 0xcd0);
  pdVar5 = (double *)(**(code **)(*(longlong *)this + 0xa8))(this,local_90);
  local_c8 = *pdVar5;
  local_c0 = pdVar5[1];
  local_b8 = pdVar5[2];
  lVar9 = in_RDX[7];
  sVar2 = *(short *)(lVar9 + 0x20);
  uVar1 = *(undefined1 *)(lVar9 + 0x22);
  iVar10 = *(int *)(lVar9 + 8);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
               4) + -1;
  if ((DAT_01048608 & 4) == 0) {
    DAT_01048608 = DAT_01048608 | 4;
    _DAT_010485fc = FUN_00401500(u_CCreature__UseETCItem_1_009b5570);
  }
  uVar13 = DAT_01048608;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar11 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar11 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar11) * 8) =
       u_CCreature__UseETCItem_1_009b5570;
  if (sVar2 == 0) goto LAB_004ecabe;
  local_res8 = sVar2;
  local_resa = uVar1;
  this_00 = (void *)CSkillDB::GetSkillInfo(&DAT_0e4172c8,&local_res8);
  if (this_00 == (void *)0x0) {
    in_R8D = local_res18;
    uVar13 = DAT_01048608;
    goto LAB_004ecabe;
  }
  if ((DAT_01048608 & 8) == 0) {
    DAT_01048608 = DAT_01048608 | 8;
    _DAT_010485f8 = FUN_00401500(u_CCreature__UseETCItem_1_1_009b5538);
  }
  uVar13 = DAT_01048608;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar11 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar11 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar11) * 8) =
       u_CCreature__UseETCItem_1_1_009b5538;
  if (*(char *)(in_RDX[7] + 100) != '\0') {
    iVar11 = *(int *)((longlong)this_00 + 8);
    if ((((((iVar11 == 0x7f7) || ((iVar11 < 0x86b && (0x865 < iVar11)))) &&
          (cVar3 = (**(code **)(*(longlong *)this + 0x28))(this), cVar3 != '\0')) &&
         (lVar9 = (**(code **)(*(longlong *)this + 0x58))(this), *(char *)(lVar9 + 0x1a40) == '\0'))
        || ((((iVar11 = *(int *)((longlong)this_00 + 8), iVar11 == 0x7ff || (iVar11 == 0x80d)) ||
             ((iVar11 < 0x875 && (0x86a < iVar11)))) &&
            ((cVar3 = (**(code **)(*(longlong *)this + 0x28))(this), cVar3 != '\0' &&
             (lVar9 = (**(code **)(*(longlong *)this + 0x58))(this),
             *(char *)(lVar9 + 0x1a41) == '\0')))))) ||
       (((((iVar11 = *(int *)((longlong)this_00 + 8), iVar11 == 0x7ff ||
           ((iVar11 == 0x80d || ((iVar11 < 0x875 && (0x86a < iVar11)))))) &&
          (cVar3 = (**(code **)(*(longlong *)this + 0x28))(this), cVar3 != '\0')) &&
         (lVar9 = (**(code **)(*(longlong *)this + 0x58))(this), *(char *)(lVar9 + 0x1a40) == '\0'))
        || (((((*(int *)((longlong)this_00 + 8) == 0x7f1 &&
               (cVar3 = (**(code **)(*(longlong *)this + 0x28))(this), cVar3 != '\0')) &&
              (lVar9 = (**(code **)(*(longlong *)this + 0x58))(this),
              *(char *)(lVar9 + 0x1a42) == '\0')) ||
             (((*(int *)((longlong)this_00 + 8) == 0x7d8 ||
               (*(int *)((longlong)this_00 + 8) == 0x7d9)) &&
              ((cVar3 = (**(code **)(*(longlong *)this + 0x28))(this), cVar3 != '\0' &&
               (lVar9 = (**(code **)(*(longlong *)this + 0x58))(this),
               *(char *)(lVar9 + 0x1a43) == '\0')))))) ||
            (cVar3 = (**(code **)(*(longlong *)this + 0x28))(this), cVar3 == '\0')))))) {
      uVar13 = DAT_01048608;
    }
    else {
      uVar16 = CONCAT44(uVar17,3);
      uVar8 = CONCAT44(uVar15,1);
      CSocket::Send(*(CSocket **)(this + 0x2670),s_cdddd_00977f68,100,0x3a8,uVar8,uVar16,
                    *(undefined4 *)(in_RDX[6] + 0x70));
      uVar15 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar17 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar13 = DAT_01048608;
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
               4) + -1;
  if ((uVar13 & 0x10) == 0) {
    DAT_01048608 = uVar13 | 0x10;
    _DAT_010485f4 = FUN_00401500(u_CCreature__UseETCItem_1_2_009b5500);
  }
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar11 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar11 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar11) * 8) =
       u_CCreature__UseETCItem_1_2_009b5500;
  if (*(int *)((longlong)this_00 + 0x140) == 0) {
    pTargetObject = (CObject *)this;
  }
  bVar4 = CSkillInfo::IsValidTarget(this_00,this,pTargetObject,in_R9D != 0);
  if (bVar4) {
    if ((DAT_01048608 & 0x20) == 0) {
      DAT_01048608 = DAT_01048608 | 0x20;
      _DAT_010485f0 = FUN_00401500(u_CCreature__UseETCItem_1_2_1_009b54c8);
    }
    lVar9 = (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
    iVar11 = *(int *)(&DAT_01579d70 + lVar9 * 4);
    *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar11 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar11) * 8) =
         u_CCreature__UseETCItem_1_2_1_009b54c8;
    if (*(char *)(in_RDX[7] + 100) == '\0') {
      (**(code **)(*(longlong *)this + 0x618))
                (this,*(undefined4 *)((longlong)this_00 + 8),in_R9D != 0,0);
    }
    else {
      iVar11 = *(int *)((longlong)this_00 + 8);
      if ((((iVar11 != 0x7f7) && ((0x86a < iVar11 || (iVar11 < 0x866)))) ||
          ((cVar3 = (**(code **)(*(longlong *)this + 0x28))(this), cVar3 == '\0' ||
           (lVar9 = (**(code **)(*(longlong *)this + 0x58))(this), *(char *)(lVar9 + 0x1a40) != '\0'
           )))) && ((((((iVar11 = *(int *)((longlong)this_00 + 8), iVar11 != 0x7ff &&
                        (iVar11 != 0x80d)) && ((0x874 < iVar11 || (iVar11 < 0x86b)))) ||
                      ((cVar3 = (**(code **)(*(longlong *)this + 0x28))(this), cVar3 == '\0' ||
                       (lVar9 = (**(code **)(*(longlong *)this + 0x58))(this),
                       *(char *)(lVar9 + 0x1a41) != '\0')))) &&
                     ((*(int *)((longlong)this_00 + 8) != 0x7f1 ||
                      ((cVar3 = (**(code **)(*(longlong *)this + 0x28))(this), cVar3 == '\0' ||
                       (lVar9 = (**(code **)(*(longlong *)this + 0x58))(this),
                       *(char *)(lVar9 + 0x1a42) != '\0')))))) &&
                    (((*(int *)((longlong)this_00 + 8) != 0x7d8 &&
                      (*(int *)((longlong)this_00 + 8) != 0x7d9)) ||
                     ((cVar3 = (**(code **)(*(longlong *)this + 0x28))(this), cVar3 == '\0' ||
                      (lVar9 = (**(code **)(*(longlong *)this + 0x58))(this),
                      *(char *)(lVar9 + 0x1a43) != '\0')))))))) {
        cVar3 = (**(code **)(*(longlong *)this + 0x4e8))(this);
        if (cVar3 == '\0') {
          local_d8 = 0x1000;
          cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
          if (cVar3 != '\0') {
            lVar9 = (**(code **)(*(longlong *)this + 0x58))(this);
            local_d8 = 0x1000;
            if (300 < *(int *)(lVar9 + 0x1a14)) {
              local_d8 = 0x578;
            }
          }
          if (((iVar10 == 0x10) || (iVar10 == 0x11)) &&
             (cVar3 = (**(code **)(*(longlong *)this + 0x28))(this), cVar3 != '\0')) {
            pUVar6 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
            pCVar7 = User::GetSummonOrPet(pUVar6);
            if (pCVar7 != (CSummon *)0x0) {
              pUVar6 = (User *)(**(code **)(*(longlong *)this + 0x58))(this);
              pCVar7 = User::GetSummonOrPet(pUVar6);
              pdVar5 = (double *)(**(code **)(*(longlong *)pCVar7 + 0xa8))(pCVar7,local_a8);
              local_c8 = *pdVar5;
              local_c0 = pdVar5[1];
              local_b8 = pdVar5[2];
              iVar10 = (int)local_b8;
              iVar12 = (int)local_c0;
              iVar11 = (int)local_c8;
              uVar17 = *(undefined4 *)(pCVar7 + 0x24);
              uVar8 = (**(code **)(*(longlong *)pCVar7 + 0xa8))(pCVar7,&local_c8);
              BroadcastToNeighborDist
                        (DAT_0e427aa8,uVar17,0x5000,uVar8,CONCAT44(uVar15,local_d8),
                         s_cdddddddddhh_009b5128,0x48,CONCAT44(uVar18,uVar17),
                         CONCAT44(uVar19,uVar17),*(undefined4 *)((longlong)this_00 + 8),
                         *(undefined4 *)((longlong)this_00 + 0xc),0,0,CONCAT44(uVar21,iVar11),iVar12
                         ,iVar10,0,0);
              in_RDX = local_res10;
              goto LAB_004ec9c4;
            }
          }
          iVar10 = (int)local_b8;
          iVar12 = (int)local_c0;
          iVar11 = (int)local_c8;
          uVar17 = *(undefined4 *)(this + 0x24);
          uVar8 = (**(code **)(*(longlong *)this + 0xa8))(this,local_78);
          BroadcastToNeighborDist
                    (DAT_0e427aa8,uVar17,0x5000,uVar8,CONCAT44(uVar15,local_d8),
                     s_cdddddddddhh_009b5128,0x48,CONCAT44(uVar18,uVar17),
                     CONCAT44(uVar19,*(undefined4 *)(pTargetObject + 0x24)),
                     *(undefined4 *)((longlong)this_00 + 8),*(undefined4 *)((longlong)this_00 + 0xc)
                     ,0,0,CONCAT44(uVar21,iVar11),iVar12,iVar10,0,0);
          in_RDX = local_res10;
        }
        else {
          cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
          if (cVar3 != '\0') {
            iVar10 = (int)local_b8;
            iVar12 = (int)local_c0;
            iVar11 = (int)local_c8;
            lVar9 = (**(code **)(*(longlong *)this + 0x58))(this);
            CSocket::Send(*(CSocket **)(lVar9 + 0x2670),s_cdddddddddhh_009b5128,0x48,
                          *(undefined4 *)(this + 0x24),
                          CONCAT44(uVar15,*(undefined4 *)(pTargetObject + 0x24)),
                          CONCAT44(uVar17,*(undefined4 *)((longlong)this_00 + 8)),
                          *(undefined4 *)((longlong)this_00 + 0xc),0,0,iVar11,iVar12,
                          CONCAT44(uVar20,iVar10),0,0);
            in_RDX = local_res10;
          }
        }
LAB_004ec9c4:
        FUN_00799000(this_00,this,pTargetObject,0,0);
      }
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) +
                           0x4c158) * 4) + -1;
  }
  else {
    cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar3 != '\0') {
      lVar9 = (**(code **)(*(longlong *)this + 0x58))(this);
      CSocket::Send(*(CSocket **)(lVar9 + 0x2670),&DAT_00979998,100,0x6d,0);
    }
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
               4) + -1;
  in_R8D = local_res18;
  uVar13 = DAT_01048608;
LAB_004ecabe:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
               4) + -1;
  if ((uVar13 & 0x40) == 0) {
    DAT_01048608 = uVar13 | 0x40;
    _DAT_010485ec = FUN_00401500(u_CCreature__UseETCItem_2_009b5498);
  }
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  iVar10 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar10) * 8) =
       u_CCreature__UseETCItem_2_009b5498;
  if (*(char *)(in_RDX[7] + 100) != '\0') {
    this_01 = this + 0x5a0;
    lVar9 = lVar9 * 0x4e208;
    if (9999 < *(int *)(&DAT_01160390 + lVar9)) {
      FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
    }
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + lVar9) = 0;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 8 + lVar9) =
         0;
    *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x10 + lVar9) =
         u___Creature_server_cpp_009b19a8;
    *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x18 + lVar9)
         = 0x11fb;
    LOCK();
    *(int *)(&DAT_01160390 + lVar9) = *(int *)(&DAT_01160390 + lVar9) + 1;
    UNLOCK();
    CSharedRWLock::WriteLock(*(void **)(this + 0x5a8));
    if (in_R8D == 0) {
      if (-1 < (char)DAT_01048608) {
        DAT_01048608 = DAT_01048608 | 0x80;
        _DAT_010485e8 = FUN_00401500(u_CCreature__UseETCItem_2_1_009b5460);
      }
      lVar9 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
      iVar10 = *(int *)(&DAT_01579d70 + lVar9 * 4);
      *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar10 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar10) * 8) =
           u_CCreature__UseETCItem_2_1_009b5460;
      if (*(int *)(in_RDX[6] + 0x80) != 1) {
        CInventory::Pop(this_01,*(int *)(in_RDX[6] + 0x28));
        CInventory::SetInventoryChanged(this_01,in_RDX,3);
        (**(code **)(*in_RDX + 200))(in_RDX);
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    else {
      if ((DAT_01048608 >> 8 & 1) == 0) {
        DAT_01048608 = DAT_01048608 | 0x100;
        _DAT_010485e4 = FUN_00401500(u_CCreature__UseETCItem_2_2_009b5428);
      }
      lVar9 = (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
      iVar10 = *(int *)(&DAT_01579d70 + lVar9 * 4);
      *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar10 + 1;
      *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar10) * 8) =
           u_CCreature__UseETCItem_2_2_009b5428;
      lVar9 = lVar9 * 0x4e208;
      if (9999 < *(int *)(&DAT_01160390 + lVar9)) {
        FUN_0064dc60(&DAT_06f90a90,2,u_Lock_stack_is_small__________kuo_0097f680);
      }
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + lVar9) = 0;
      *(undefined8 *)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 8 + lVar9)
           = 0;
      *(wchar_t **)(&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x10 + lVar9)
           = u___Creature_server_cpp_009b19a8;
      *(undefined8 *)
       (&DAT_01112190 + (longlong)*(int *)(&DAT_01160390 + lVar9) * 0x20 + 0x18 + lVar9) = 0x1214;
      LOCK();
      *(int *)(&DAT_01160390 + lVar9) = *(int *)(&DAT_01160390 + lVar9) + 1;
      UNLOCK();
      FUN_00627d10(in_RDX[8],0,0);
      *(int *)(in_RDX[6] + 0x68) = in_R8D;
      FUN_004319d0(in_RDX);
      CInventory::SetInventoryChanged(this_01,in_RDX,2);
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158) *
              4) = *(int *)(&DAT_01579d70 +
                           (longlong)
                           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8)
                                   + 0x4c158) * 4) + -1;
    }
    FUN_004438d0(this_01);
  }
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar14 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = *(int *)(&DAT_01579d70 + lVar9 * 4) + -1;
  *(int *)(&DAT_01579d70 + lVar9 * 4) = *(int *)(&DAT_01579d70 + lVar9 * 4) + -1;
  return;
}

