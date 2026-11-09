// bool NpcSpawnDefineEx::SetAIParameter() @ 0x5886d0 (L2NPC.exe)

/* WARNING: Removing unreachable block (ram,0x00588ab6) */
/* WARNING: Removing unreachable block (ram,0x00588abc) */
/* bool NpcSpawnDefineEx::SetAIParameter() */

bool __thiscall NpcSpawnDefineEx::SetAIParameter(NpcSpawnDefineEx *this)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  CNPC *in_RDX;
  WCHAR *pWVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  NpcSpawnDefineEx *value;
  WCHAR *pWVar11;
  longlong lVar12;
  longlong in_R9;
  longlong lVar13;
  undefined2 uVar14;
  undefined1 local_70 [56];
  
  if ((DAT_09d523f8 & 1) == 0) {
    DAT_09d523f8 = DAT_09d523f8 | 1;
    DAT_09d523f4 = FUN_0041abd0(L"bool NpcSpawnDefineEx::SetAIParameter()");
    uVar14 = (undefined2)DAT_09d523f4;
  }
  else {
    uVar14 = (undefined2)DAT_09d523f4;
  }
  lVar13 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar13 * 4);
  *(int *)(&DAT_01b289b0 + lVar13 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar13 * 1000 + (longlong)iVar2) * 8) =
       L"bool NpcSpawnDefineEx::SetAIParameter()";
  lVar12 = DAT_020fc690;
  lVar6 = lVar13 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar6 * 2) = uVar14;
  *(undefined2 *)(*(longlong *)(lVar12 + 0x10) + 2 + lVar6 * 2) = 0;
  *(char *)(lVar13 + 10000 + *(longlong *)(lVar12 + 0x10)) = (char)iVar2;
  if (*(int *)(*(longlong *)(in_RDX + 0x50) + 0x784) == 0) {
    CNPC::SetAI();
  }
  else {
    CNPC::SetAI();
  }
  puVar5 = *(undefined8 **)(in_R9 + 8);
  puVar9 = (undefined8 *)*puVar5;
  while (puVar9 != puVar5) {
    if (puVar9 == *(undefined8 **)(in_R9 + 8)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466fb0();
    }
    if ((ulonglong)puVar9[0xc] < 8) {
      pWVar11 = (WCHAR *)(puVar9 + 9);
    }
    else {
      pWVar11 = (WCHAR *)puVar9[9];
    }
    if ((ulonglong)puVar9[7] < 8) {
      pWVar8 = (WCHAR *)(puVar9 + 4);
    }
    else {
      pWVar8 = (WCHAR *)puVar9[4];
    }
    CNPC::SetParameter(in_RDX,pWVar8,pWVar11);
    if (*(char *)((longlong)puVar9 + 0x69) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_00466fb0();
    }
    puVar5 = (undefined8 *)puVar9[2];
    if (*(char *)((longlong)puVar5 + 0x69) == '\0') {
      cVar1 = *(char *)((longlong)*puVar5 + 0x69);
      puVar9 = puVar5;
      puVar5 = (undefined8 *)*puVar5;
      while (cVar1 == '\0') {
        cVar1 = *(char *)((longlong)*puVar5 + 0x69);
        puVar9 = puVar5;
        puVar5 = (undefined8 *)*puVar5;
      }
    }
    else {
      cVar1 = *(char *)((longlong)puVar9[1] + 0x69);
      puVar4 = (undefined8 *)puVar9[1];
      puVar5 = puVar9;
      while ((puVar9 = puVar4, cVar1 == '\0' && (puVar5 == (undefined8 *)puVar9[2]))) {
        cVar1 = *(char *)((longlong)puVar9[1] + 0x69);
        puVar4 = (undefined8 *)puVar9[1];
        puVar5 = puVar9;
      }
    }
    puVar5 = *(undefined8 **)(in_R9 + 8);
  }
  if (*(int *)(*(longlong *)(in_RDX + 0x50) + 0x784) == 0) {
    if (*(longlong *)(this + 0x1f0) != 0) {
      if (*(ulonglong *)(this + 0x1f8) < 8) {
        value = this + 0x1e0;
      }
      else {
        value = *(NpcSpawnDefineEx **)(this + 0x1e0);
      }
      CNPC::SetParameter(in_RDX,L"Privates",(WCHAR *)value);
    }
    plVar10 = (longlong *)**(undefined8 **)(this + 0x208);
    plVar7 = *(longlong **)(this + 0x208);
    while (plVar10 != plVar7) {
      if (plVar10 == *(longlong **)(this + 0x208)) {
                    /* WARNING: Subroutine does not return */
        FUN_0058fc50();
      }
      FUN_00523d10(local_70,plVar10 + 8);
      if (plVar10 == *(longlong **)(this + 0x208)) {
                    /* WARNING: Subroutine does not return */
        FUN_0058fc50();
      }
      CNPC::SetWayPoints();
      if (*(char *)((longlong)plVar10 + 0x69) != '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_0058fc50();
      }
      plVar7 = (longlong *)plVar10[2];
      if (*(char *)((longlong)plVar7 + 0x69) == '\0') {
        cVar1 = *(char *)(*plVar7 + 0x69);
        plVar10 = plVar7;
        plVar7 = (longlong *)*plVar7;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar7 + 0x69);
          plVar10 = plVar7;
          plVar7 = (longlong *)*plVar7;
        }
      }
      else {
        cVar1 = *(char *)(plVar10[1] + 0x69);
        plVar3 = (longlong *)plVar10[1];
        plVar7 = plVar10;
        while ((plVar10 = plVar3, cVar1 == '\0' && (plVar7 == (longlong *)plVar10[2]))) {
          cVar1 = *(char *)(plVar10[1] + 0x69);
          plVar3 = (longlong *)plVar10[1];
          plVar7 = plVar10;
        }
      }
      plVar7 = *(longlong **)(this + 0x208);
    }
    plVar10 = (longlong *)**(undefined8 **)(this + 0x1a8);
    plVar7 = *(longlong **)(this + 0x1a8);
    while (plVar10 != plVar7) {
      if (plVar10 == *(longlong **)(this + 0x1a8)) {
                    /* WARNING: Subroutine does not return */
        FUN_00466fb0();
      }
      if ((ulonglong)plVar10[0xc] < 8) {
        pWVar11 = (WCHAR *)(plVar10 + 9);
      }
      else {
        pWVar11 = (WCHAR *)plVar10[9];
      }
      if ((ulonglong)plVar10[7] < 8) {
        pWVar8 = (WCHAR *)(plVar10 + 4);
      }
      else {
        pWVar8 = (WCHAR *)plVar10[4];
      }
      CNPC::SetParameter(in_RDX,pWVar8,pWVar11);
      if (*(char *)((longlong)plVar10 + 0x69) != '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_00466fb0();
      }
      plVar7 = (longlong *)plVar10[2];
      if (*(char *)((longlong)plVar7 + 0x69) == '\0') {
        cVar1 = *(char *)(*plVar7 + 0x69);
        plVar10 = plVar7;
        plVar7 = (longlong *)*plVar7;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar7 + 0x69);
          plVar10 = plVar7;
          plVar7 = (longlong *)*plVar7;
        }
      }
      else {
        cVar1 = *(char *)(plVar10[1] + 0x69);
        plVar3 = (longlong *)plVar10[1];
        plVar7 = plVar10;
        while ((plVar10 = plVar3, cVar1 == '\0' && (plVar7 == (longlong *)plVar10[2]))) {
          cVar1 = *(char *)(plVar10[1] + 0x69);
          plVar3 = (longlong *)plVar10[1];
          plVar7 = plVar10;
        }
      }
      plVar7 = *(longlong **)(this + 0x1a8);
    }
  }
  lVar12 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  *(int *)(&DAT_01b289b0 + lVar12 * 4) = *(int *)(&DAT_01b289b0 + lVar12 * 4) + -1;
  *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar12) =
       (char)*(undefined4 *)(&DAT_01b289b0 + lVar12 * 4) + -1;
  FUN_00462f90();
  return true;
}

