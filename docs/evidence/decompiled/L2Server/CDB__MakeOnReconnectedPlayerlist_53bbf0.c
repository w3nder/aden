// void CDB::MakeOnReconnectedPlayerlist() @ 0x53bbf0 (L2Server.exe)

/* WARNING: Removing unreachable block (ram,0x0053bdc9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::MakeOnReconnectedPlayerlist() */

void __thiscall CDB::MakeOnReconnectedPlayerlist(CDB *this)

{
  int *piVar1;
  longlong lVar2;
  char cVar3;
  longlong *plVar4;
  uint uVar5;
  longlong *plVar6;
  int iVar7;
  undefined8 *puVar8;
  HANDLE pvVar9;
  LPVOID pvVar10;
  longlong lVar11;
  CDB *pCVar12;
  ulonglong uVar13;
  longlong *plVar14;
  int iVar15;
  int iVar16;
  longlong *plVar17;
  int local_78;
  int local_74;
  int local_70;
  longlong local_68;
  CDB *local_60;
  undefined1 local_48 [8];
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  if ((DAT_01111708 & 1) == 0) {
    DAT_01111708 = DAT_01111708 | 1;
    _DAT_01111704 = FUN_00401500(u_void_CDB__MakeOnReconnectedPlaye_009c9ce0);
  }
  uVar5 = DAT_01111708;
  uVar13 = (ulonglong)_tls_index;
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
  iVar7 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar7 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar7) * 8) =
       u_void_CDB__MakeOnReconnectedPlaye_009c9ce0;
  FUN_00912310(this + 0x41,0,0xc8000);
  FUN_00912310(this + 0xc8044,0,400);
  FUN_00912310(this + 0xc81d4,0,400);
  iVar16 = 0;
  iVar7 = 0;
  local_78 = 0;
  *(undefined4 *)(this + 0x20) = 1;
  *(undefined4 *)(this + 0x18) = 0;
  local_74 = 0;
  if ((uVar5 & 2) == 0) {
    DAT_01111708 = uVar5 | 2;
    _DAT_01111700 = FUN_00401500(u_FOR_ALL_OBJECT_IN_OBJECT_MAP_00a34fa0);
  }
  lVar11 = (longlong)
           *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
  iVar15 = *(int *)(&DAT_01579d70 + lVar11 * 4);
  *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar15 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar15) * 8) =
       u_FOR_ALL_OBJECT_IN_OBJECT_MAP_00a34fa0;
  local_70 = 0;
  lVar11 = 0;
  local_68 = 0;
  if (0 < DAT_0e808500) {
    plVar17 = &DAT_0e768558;
    do {
      lVar2 = (longlong)local_70 * 0x38 + 0xe798538;
      FUN_00781880(lVar2,0,0);
      plVar14 = *(longlong **)*plVar17;
      pCVar12 = this + lVar11 * 4 + 0xc81d4;
      local_60 = pCVar12;
      while (plVar14 != (longlong *)*plVar17) {
        if (plVar14 == (longlong *)*plVar17) {
          FUN_00912aa0(0,0,0,0,0);
        }
        if (plVar14 == (longlong *)*plVar17) {
          FUN_00912aa0(0,0,0,0,0);
        }
        plVar4 = (longlong *)plVar14[4];
        if ((DAT_01111708 & 4) == 0) {
          DAT_01111708 = DAT_01111708 | 4;
          if (DAT_01557e30 == (undefined8 *)0x0) {
            puVar8 = (undefined8 *)FUN_00912d80(0x20);
            if (puVar8 == (undefined8 *)0x0) {
              puVar8 = (undefined8 *)0x0;
            }
            else {
              pvVar9 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                          0x2ae1f0,u_L2SERVER_SHARED_GUARD_00977230);
              *puVar8 = pvVar9;
              pvVar10 = MapViewOfFile(pvVar9,2,0,0,0);
              puVar8[1] = pvVar10;
              FUN_00912310(pvVar10,0,0x2ae1f0);
              puVar8[2] = puVar8[1] + 0x2ab9e4;
              *(undefined4 *)(puVar8 + 3) = 0;
            }
            DAT_01557e30 = puVar8;
          }
          puVar8 = DAT_01557e30;
          LOCK();
          piVar1 = (int *)(DAT_01557e30 + 3);
          iVar15 = *piVar1;
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          iVar15 = iVar15 + 1;
          FUN_00912bd0((longlong)iVar15 * 400 + puVar8[1],200,u_in_code_00a33bd0,7);
          *(undefined2 *)((longlong)iVar15 * 400 + 0xe + puVar8[1]) = 0;
          pCVar12 = local_60;
          iVar7 = local_78;
          _DAT_011116fc = iVar15;
        }
        lVar11 = (longlong)
                 *(int *)(*(longlong *)
                           ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                         0x4c158);
        iVar15 = *(int *)(&DAT_01579d70 + lVar11 * 4);
        *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar15 + 1;
        *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar15) * 8) = u_in_code_00a33bd0;
        if (iVar7 < 100) {
          (**(code **)(*plVar4 + 0xd0))(plVar4,local_48);
          iVar7 = ::Assemble(this + (longlong)*(int *)(pCVar12 + -400) + 0x41 +
                                    (longlong)local_78 * 0x2000);
          if (iVar7 < 1) {
            iVar7 = local_78;
          }
          else {
            *(int *)(pCVar12 + -400) = *(int *)(pCVar12 + -400) + iVar7;
            *(int *)pCVar12 = *(int *)pCVar12 + 1;
            local_74 = local_74 + 1;
            (**(code **)(*plVar4 + 0xd0))(plVar4);
            FUN_0064dc60(&DAT_06f90a90);
            if (*(int *)pCVar12 < 100) {
              iVar7 = local_78;
            }
            else {
              local_78 = local_78 + 1;
              local_68 = local_68 + 1;
              pCVar12 = pCVar12 + 4;
              *(int *)(this + 0x20) = *(int *)(this + 0x20) + 1;
              iVar7 = local_78;
              local_60 = pCVar12;
            }
          }
        }
        else {
          FUN_0064dc60(&DAT_06f90a90);
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)
                          ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                        0x4c158) * 4) =
             *(int *)(&DAT_01579d70 +
                     (longlong)
                     *(int *)(*(longlong *)
                               ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                             0x4c158) * 4) + -1;
        lVar11 = local_68;
        if (*(char *)((longlong)plVar14 + 0x29) == '\0') {
          plVar4 = (longlong *)plVar14[2];
          if (*(char *)((longlong)plVar4 + 0x29) == '\0') {
            cVar3 = *(char *)(*plVar4 + 0x29);
            plVar14 = plVar4;
            plVar4 = (longlong *)*plVar4;
            while (cVar3 == '\0') {
              cVar3 = *(char *)(*plVar4 + 0x29);
              plVar14 = plVar4;
              plVar4 = (longlong *)*plVar4;
            }
          }
          else {
            cVar3 = *(char *)(plVar14[1] + 0x29);
            plVar6 = (longlong *)plVar14[1];
            plVar4 = plVar14;
            while ((plVar14 = plVar6, cVar3 == '\0' && (plVar4 == (longlong *)plVar14[2]))) {
              cVar3 = *(char *)(plVar14[1] + 0x29);
              plVar6 = (longlong *)plVar14[1];
              plVar4 = plVar14;
            }
          }
        }
        else {
          FUN_00912aa0(0);
        }
      }
      FUN_00781cf0(lVar2);
      local_70 = local_70 + 1;
      plVar17 = plVar17 + 3;
    } while (local_70 < DAT_0e808500);
    uVar13 = (ulonglong)_tls_index;
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
               4) + -1;
  if (local_74 < 1) {
    if ((DAT_01110d8c & 1) == 0) {
      DAT_01110d8c = DAT_01110d8c | 1;
      if (DAT_01557e30 == (undefined8 *)0x0) {
        puVar8 = (undefined8 *)FUN_00912d80(0x20);
        if (puVar8 == (undefined8 *)0x0) {
          puVar8 = (undefined8 *)0x0;
        }
        else {
          pvVar9 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                      0x2ae1f0,u_L2SERVER_SHARED_GUARD_00977230);
          *puVar8 = pvVar9;
          pvVar10 = MapViewOfFile(pvVar9,2,0,0,0);
          puVar8[1] = pvVar10;
          FUN_00912310(pvVar10,0,0x2ae1f0);
          puVar8[2] = puVar8[1] + 0x2ab9e4;
          *(undefined4 *)(puVar8 + 3) = 0;
        }
        DAT_01557e30 = puVar8;
      }
      puVar8 = DAT_01557e30;
      LOCK();
      piVar1 = (int *)(DAT_01557e30 + 3);
      iVar7 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      iVar7 = iVar7 + 1;
      FUN_00912bd0((longlong)iVar7 * 400 + puVar8[1],200,u_bool_CDB__SendAuthConnected___009ba478,
                   0x1d);
      *(undefined2 *)((longlong)iVar7 * 400 + 0x3a + puVar8[1]) = 0;
      _DAT_01110d88 = iVar7;
    }
    lVar11 = (longlong)
             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
    iVar7 = *(int *)(&DAT_01579d70 + lVar11 * 4);
    *(int *)(&DAT_01579d70 + lVar11 * 4) = iVar7 + 1;
    *(wchar_t **)(&DAT_0155e7f0 + (lVar11 * 1000 + (longlong)iVar7) * 8) =
         u_bool_CDB__SendAuthConnected___009ba478;
    CDBSocket::Send(*(CDBSocket **)(this + 0x38),&DAT_009951d8,10);
    DAT_00c6b87a = 1;
    this[0x40] = (CDB)0x1;
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) +
                           0x4c158) * 4) + -1;
  }
  else if (0 < *(int *)(this + 0x20)) {
    do {
      if (*(longlong *)(this + 0x38) == 0) break;
      SendOnReconnectedPlayerlist(this);
      iVar16 = iVar16 + 1;
    } while (iVar16 < *(int *)(this + 0x20));
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
               4) + -1;
  return;
}

