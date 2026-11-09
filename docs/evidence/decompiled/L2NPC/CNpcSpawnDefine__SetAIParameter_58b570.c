// bool CNpcSpawnDefine::SetAIParameter() @ 0x58b570 (L2NPC.exe)

/* bool CNpcSpawnDefine::SetAIParameter() */

bool __thiscall CNpcSpawnDefine::SetAIParameter(CNpcSpawnDefine *this)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  bool bVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  CNPC *in_RDX;
  WCHAR *pWVar8;
  undefined8 *puVar9;
  WCHAR *pWVar10;
  longlong in_R9;
  longlong lVar11;
  undefined2 uVar12;
  undefined1 local_90 [8];
  void *local_88;
  ulonglong local_70;
  undefined1 local_68 [48];
  
  if ((DAT_09d52620 & 1) == 0) {
    DAT_09d52620 = DAT_09d52620 | 1;
    DAT_09d5261c = FUN_0041abd0(L"bool CNpcSpawnDefine::SetAIParameter()");
    uVar12 = (undefined2)DAT_09d5261c;
  }
  else {
    uVar12 = (undefined2)DAT_09d5261c;
  }
  lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
  iVar2 = *(int *)(&DAT_01b289b0 + lVar11 * 4);
  *(int *)(&DAT_01b289b0 + lVar11 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_01b0d430 + (lVar11 * 1000 + (longlong)iVar2) * 8) =
       L"bool CNpcSpawnDefine::SetAIParameter()";
  lVar7 = DAT_020fc690;
  lVar6 = lVar11 * 100 + (longlong)iVar2;
  *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar6 * 2) = uVar12;
  *(undefined2 *)(*(longlong *)(lVar7 + 0x10) + 2 + lVar6 * 2) = 0;
  *(char *)(lVar11 + 10000 + *(longlong *)(lVar7 + 0x10)) = (char)iVar2;
  if (*(int *)(*(longlong *)(in_RDX + 0x50) + 0x784) == 0) {
    lVar7 = (**(code **)(*(longlong *)this + 0x118))(this);
    if (lVar7 != 0) {
      (**(code **)(*(longlong *)this + 0x118))(this);
    }
    CNPC::SetAI();
  }
  else {
    CNPC::SetAI();
  }
  puVar5 = *(undefined8 **)(in_R9 + 8);
  puVar9 = (undefined8 *)*puVar5;
  while( true ) {
    if (puVar9 == puVar5) {
      if (*(int *)(*(longlong *)(in_RDX + 0x50) + 0x784) == 0) {
        if ((DAT_09d4fccc & 1) == 0) {
          DAT_09d4fccc = DAT_09d4fccc | 1;
          DAT_09d4fcc8 = FUN_0041abd0(L"bool HavePrivates()");
          uVar12 = (undefined2)DAT_09d4fcc8;
        }
        else {
          uVar12 = (undefined2)DAT_09d4fcc8;
        }
        lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        iVar2 = *(int *)(&DAT_01b289b0 + lVar11 * 4);
        *(int *)(&DAT_01b289b0 + lVar11 * 4) = iVar2 + 1;
        *(wchar_t **)(&DAT_01b0d430 + (lVar11 * 1000 + (longlong)iVar2) * 8) =
             L"bool HavePrivates()";
        lVar6 = DAT_020fc690;
        lVar7 = lVar11 * 100 + (longlong)iVar2;
        *(undefined2 *)(*(longlong *)(DAT_020fc690 + 0x10) + lVar7 * 2) = uVar12;
        *(undefined2 *)(*(longlong *)(lVar6 + 0x10) + 2 + lVar7 * 2) = 0;
        *(char *)(lVar11 + 10000 + *(longlong *)(lVar6 + 0x10)) = (char)iVar2;
        lVar7 = *(longlong *)(this + 0x120);
        lVar11 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
        *(int *)(&DAT_01b289b0 + lVar11 * 4) = *(int *)(&DAT_01b289b0 + lVar11 * 4) + -1;
        *(char *)(lVar11 + 10000 + *(longlong *)(lVar6 + 0x10)) =
             (char)*(undefined4 *)(&DAT_01b289b0 + lVar11 * 4) + -1;
        if (lVar7 != 0) {
          lVar7 = GetPrivates(this,local_90);
          if (*(ulonglong *)(lVar7 + 0x20) < 8) {
            pWVar10 = (WCHAR *)(lVar7 + 8);
          }
          else {
            pWVar10 = *(WCHAR **)(lVar7 + 8);
          }
          CNPC::SetParameter(in_RDX,L"Privates",pWVar10);
          if (7 < local_70) {
            free(local_88);
          }
        }
        bVar4 = HaveWayPoint();
        if ((bVar4) && (bVar4 = HaveWayPointDelay(), bVar4)) {
          GetWayPointDelays(this,local_90);
          GetWayPoints(this,local_68);
          CNPC::SetParameter();
        }
        if (*(longlong *)(this + 0x228) != 0) {
          puVar5 = *(undefined8 **)(this + 0x220);
          puVar9 = (undefined8 *)*puVar5;
          while (puVar9 != puVar5) {
            if (puVar9 == *(undefined8 **)(this + 0x220)) {
                    /* WARNING: Subroutine does not return */
              FUN_00466fb0();
            }
            if ((ulonglong)puVar9[0xc] < 8) {
              pWVar10 = (WCHAR *)(puVar9 + 9);
            }
            else {
              pWVar10 = (WCHAR *)puVar9[9];
            }
            if ((ulonglong)puVar9[7] < 8) {
              pWVar8 = (WCHAR *)(puVar9 + 4);
            }
            else {
              pWVar8 = (WCHAR *)puVar9[4];
            }
            CNPC::SetParameter(in_RDX,pWVar8,pWVar10);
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
              puVar3 = (undefined8 *)puVar9[1];
              puVar5 = puVar9;
              while ((puVar9 = puVar3, cVar1 == '\0' && (puVar5 == (undefined8 *)puVar9[2]))) {
                cVar1 = *(char *)((longlong)puVar9[1] + 0x69);
                puVar3 = (undefined8 *)puVar9[1];
                puVar5 = puVar9;
              }
            }
            puVar5 = *(undefined8 **)(this + 0x220);
          }
        }
      }
      lVar7 = (longlong)*(int *)(*(longlong *)ThreadLocalStoragePointer + 8);
      *(int *)(&DAT_01b289b0 + lVar7 * 4) = *(int *)(&DAT_01b289b0 + lVar7 * 4) + -1;
      *(char *)(*(longlong *)(DAT_020fc690 + 0x10) + 10000 + lVar7) =
           (char)*(undefined4 *)(&DAT_01b289b0 + lVar7 * 4) + -1;
      FUN_00462f90();
      return true;
    }
    if (puVar9 == *(undefined8 **)(in_R9 + 8)) {
                    /* WARNING: Subroutine does not return */
      FUN_00466fb0();
    }
    if ((ulonglong)puVar9[0xc] < 8) {
      pWVar10 = (WCHAR *)(puVar9 + 9);
    }
    else {
      pWVar10 = (WCHAR *)puVar9[9];
    }
    if ((ulonglong)puVar9[7] < 8) {
      pWVar8 = (WCHAR *)(puVar9 + 4);
    }
    else {
      pWVar8 = (WCHAR *)puVar9[4];
    }
    CNPC::SetParameter(in_RDX,pWVar8,pWVar10);
    if (*(char *)((longlong)puVar9 + 0x69) != '\0') break;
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
      puVar3 = (undefined8 *)puVar9[1];
      puVar5 = puVar9;
      while ((puVar9 = puVar3, cVar1 == '\0' && (puVar5 == (undefined8 *)puVar9[2]))) {
        cVar1 = *(char *)((longlong)puVar9[1] + 0x69);
        puVar3 = (undefined8 *)puVar9[1];
        puVar5 = puVar9;
      }
    }
    puVar5 = *(undefined8 **)(in_R9 + 8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00466fb0();
}

