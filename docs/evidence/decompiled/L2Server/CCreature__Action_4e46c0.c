// CCreature::Action() @ 0x4e46c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::Action() */

void __thiscall CCreature::Action(CCreature *this)

{
  int iVar1;
  char cVar2;
  char cVar3;
  longlong *plVar4;
  CCreature *pCVar5;
  double *pdVar6;
  undefined8 uVar7;
  CCreature *in_RDX;
  longlong lVar8;
  undefined8 in_R8;
  undefined8 in_R9;
  ulonglong uVar9;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  double dVar10;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined **local_70 [2];
  char local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  
  cVar3 = (char)in_R8;
  if ((DAT_01048534 & 1) == 0) {
    DAT_01048534 = DAT_01048534 | 1;
    _DAT_01048530 =
         FUN_00401500(u_CCreature__Action___009b4420,in_RDX,in_R8,in_R9,0xfffffffffffffffe);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       u_CCreature__Action___009b4420;
  if ((DAT_00c6b8ac != '\0') &&
     (cVar2 = (**(code **)(*(longlong *)this + 0x28))(this), cVar2 != '\0')) {
    cVar3 = '\0';
  }
  if ((in_RDX != this) && (cVar2 = (**(code **)(*(longlong *)in_RDX + 0x38))(), cVar2 != '\0')) {
    plVar4 = (longlong *)(**(code **)(*(longlong *)in_RDX + 0x50))();
    cVar2 = (**(code **)(*plVar4 + 0x6d0))(plVar4,0);
    if (cVar2 != '\0') {
      cVar3 = (**(code **)(*(longlong *)in_RDX + 0x28))();
      if (((cVar3 != '\0') &&
          ((lVar8 = (**(code **)(*(longlong *)in_RDX + 0x58))(), *(char *)(lVar8 + 0x2948) != '\0'
           || (lVar8 = (**(code **)(*(longlong *)in_RDX + 0x58))(),
              *(char *)(lVar8 + 0x2cad) != '\0')))) &&
         ((*(int *)(this + 0xcd0) == 0 ||
          ((cVar3 = FUN_007f06d0(this + 0xcd0), cVar3 == '\0' ||
           (*(int *)(this + 0xcd0) != *(int *)(in_RDX + 0x24))))))) {
        (**(code **)(*(longlong *)this + 0x630))(this);
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8)
                                     + 0x4c158) * 4) + -1;
        return;
      }
      (**(code **)(*(longlong *)this + 0x628))(this);
      cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
      if (cVar3 != '\0') {
        lVar8 = (**(code **)(*(longlong *)this + 0x58))(this);
        if (*(longlong *)(lVar8 + 0x2670) != 0) {
          FUN_00410920(*(longlong *)(lVar8 + 0x2670),0x2b4);
        }
      }
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
  }
  pCVar5 = (CCreature *)FUN_007f0320(this + 0xcd0);
  cVar2 = (**(code **)(*(longlong *)this + 0x6d0))(this,1);
  if ((cVar2 != '\0') ||
     (((in_RDX == (CCreature *)0x0 ||
       (cVar2 = (**(code **)(*(longlong *)in_RDX + 0x30))(), cVar2 == '\0')) &&
      ((pCVar5 == (CCreature *)0x0 || (pCVar5 != in_RDX)))))) {
    if (((*(int *)(this + 0xcd0) == 0) || (cVar3 = FUN_007f06d0(this + 0xcd0), cVar3 == '\0')) ||
       (*(int *)(this + 0xcd0) != *(int *)(in_RDX + 0x24))) {
      (**(code **)(*(longlong *)this + 0x630))(this);
    }
    else {
      (**(code **)(*(longlong *)this + 0x628))(this);
    }
    goto LAB_004e4c02;
  }
  cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
  if ((cVar2 == '\0') || (this[0x780] != (CCreature)0x0)) {
    cVar2 = (**(code **)(*(longlong *)this + 0xe0))(this);
    if ((cVar2 != '\0') && (this[0x780] == (CCreature)0x0)) {
      cVar2 = (**(code **)(*(longlong *)in_RDX + 0x38))();
      if (cVar2 == '\0') {
        uVar7 = extraout_XMM0_Qa;
        dVar11 = DAT_00995518;
      }
      else {
        lVar8 = (**(code **)(*(longlong *)in_RDX + 0x50))();
        uVar7 = extraout_XMM0_Qa_00;
        dVar11 = *(double *)(*(longlong *)(lVar8 + 0x588) + 0x100);
      }
      pdVar6 = (double *)(**(code **)(*(longlong *)in_RDX + 0xa8))(uVar7,local_70);
      lVar8 = *(longlong *)(this + 0x588);
      dVar13 = *(double *)(lVar8 + 0x10) - pdVar6[1];
      dVar10 = *(double *)(lVar8 + 8) - *pdVar6;
      dVar12 = *(double *)(lVar8 + 0x18) - pdVar6[2];
      dVar10 = (double)FUN_00916c50(dVar10 * dVar10 + dVar13 * dVar13 + dVar12 * dVar12);
      if (dVar10 < (double)*(int *)(*(longlong *)(this + 0x588) + 0x57c) +
                   *(double *)(*(longlong *)(this + 0x588) + 0x100) + dVar11) goto LAB_004e4a0e;
    }
    if ((char)in_R9 == '\0') {
      cVar2 = (**(code **)(*(longlong *)this + 0x28))(this);
      if ((cVar2 == '\0') ||
         (pdVar6 = (double *)(**(code **)(*(longlong *)in_RDX + 0xa8))(extraout_XMM0_Qa_02,local_70)
         , dVar10 = *(double *)(*(longlong *)(this + 0x588) + 0x10) - pdVar6[1],
         dVar11 = *(double *)(*(longlong *)(this + 0x588) + 8) - *pdVar6,
         dVar11 * dVar11 + dVar10 * dVar10 <= DAT_009b4418)) {
        local_70[0] = &PTR_LAB_009b17d0;
        local_5c = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        local_60 = cVar3;
        AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                      CCreatureController::MoveToTarget,local_70);
      }
      else {
        (**(code **)(*(longlong *)this + 0x628))(this);
      }
      goto LAB_004e4c02;
    }
  }
LAB_004e4a0e:
  cVar2 = (**(code **)(*(longlong *)this + 0xe0))(this);
  if (cVar2 == '\0') {
    if ((cVar3 == '\0') &&
       (cVar3 = (**(code **)(*(longlong *)in_RDX + 0x238))(extraout_XMM0_Qa_01,this), cVar3 == '\0')
       ) {
      cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
      if ((cVar3 == '\0') || (cVar3 = (**(code **)(*(longlong *)in_RDX + 0xe0))(), cVar3 == '\0')) {
        (**(code **)(*(longlong *)this + 0x628))(this);
      }
      else {
        uVar7 = (**(code **)(*(longlong *)in_RDX + 0x50))();
        FUN_004e23c0(*(undefined8 *)(this + 0xcd8),uVar7);
      }
    }
    else {
      local_70[0] = &PTR_LAB_009b17e8;
      local_60 = 1;
      AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                    CCreatureController::Attack,local_70);
    }
  }
  else {
    local_70[0] = &PTR_LAB_009b17e8;
    local_60 = 1;
    AddExecutable(*(longlong *)(this + 0xcd8) + 0xb18,*(longlong *)(this + 0xcd8),
                  CCreatureController::Attack,local_70);
  }
LAB_004e4c02:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
               4) + -1;
  return;
}

