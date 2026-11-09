// CWorld::ReportUser() @ 0x8be410 (L2Server.exe)

/* WARNING: Removing unreachable block (ram,0x008be59b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CWorld::ReportUser() */

void __thiscall CWorld::ReportUser(CWorld *this)

{
  int *piVar1;
  char cVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  HANDLE hFileMappingObject;
  LPVOID pvVar6;
  undefined4 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  int iVar11;
  longlong *plVar12;
  int local_2e8;
  longlong *local_2e0;
  undefined1 local_2b8 [24];
  undefined1 local_2a0 [24];
  undefined1 local_288 [24];
  undefined1 local_270 [24];
  undefined1 local_258 [32];
  undefined2 local_238 [264];
  
  if ((DAT_198e7d1c & 1) == 0) {
    DAT_198e7d1c = DAT_198e7d1c | 1;
    _DAT_198e7d18 = FUN_00401500(u_CWorld__ReportUser___00a9f1a0);
  }
  uVar9 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar11 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar11 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar11) * 8) =
       u_CWorld__ReportUser___00a9f1a0;
  FUN_0064db10(&DAT_06f90a90,0,s______________User_Report_________00a9f178);
  if ((DAT_198e7d1c & 2) == 0) {
    DAT_198e7d1c = DAT_198e7d1c | 2;
    _DAT_198e7d14 = FUN_00401500(u_FOR_ALL_OBJECT_IN_OBJECT_MAP_00a34fa0);
  }
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  iVar11 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar11 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar11) * 8) =
       u_FOR_ALL_OBJECT_IN_OBJECT_MAP_00a34fa0;
  local_2e8 = 0;
  if (0 < DAT_0e4e7150) {
    local_2e0 = &DAT_0e4471a8;
    do {
      FUN_00781880(&DAT_0e477188 + (longlong)local_2e8 * 0x38,0,0);
      plVar12 = *(longlong **)*local_2e0;
      while (puVar10 = (undefined8 *)0x0, plVar12 != (longlong *)*local_2e0) {
        if (plVar12 == (longlong *)*local_2e0) {
          FUN_00912aa0(0,0,0,0,0);
        }
        if (plVar12 == (longlong *)*local_2e0) {
          FUN_00912aa0(0,0,0,0,0);
        }
        plVar3 = (longlong *)plVar12[4];
        if ((DAT_198e7d1c & 4) == 0) {
          DAT_198e7d1c = DAT_198e7d1c | 4;
          if (DAT_01557e30 == (undefined8 *)0x0) {
            puVar5 = (undefined8 *)FUN_00912d80(0x20);
            if (puVar5 != (undefined8 *)0x0) {
              hFileMappingObject =
                   CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,
                                      0x2ae1f0,u_L2SERVER_SHARED_GUARD_00977230);
              *puVar5 = hFileMappingObject;
              pvVar6 = MapViewOfFile(hFileMappingObject,2,0,0,0);
              puVar5[1] = pvVar6;
              FUN_00912310(pvVar6,0,0x2ae1f0);
              puVar5[2] = puVar5[1] + 0x2ab9e4;
              *(undefined4 *)(puVar5 + 3) = 0;
              puVar10 = puVar5;
            }
            DAT_01557e30 = puVar10;
          }
          puVar10 = DAT_01557e30;
          LOCK();
          piVar1 = (int *)(DAT_01557e30 + 3);
          iVar11 = *piVar1;
          *piVar1 = *piVar1 + 1;
          UNLOCK();
          iVar11 = iVar11 + 1;
          FUN_00912bd0((longlong)iVar11 * 400 + puVar10[1],200);
          *(undefined2 *)((longlong)iVar11 * 400 + 0xe + puVar10[1]) = 0;
          _DAT_198e7d10 = iVar11;
        }
        lVar8 = (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
        iVar11 = *(int *)(&DAT_01579d70 + lVar8 * 4);
        *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar11 + 1;
        *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar11) * 8) = u_in_code_00a33bd0;
        if (plVar3 != (longlong *)0x0) {
          if (plVar3[0xb1] == 0) {
            local_238[0] = 0;
          }
          else {
            FUN_00915dd0(local_238,0x100,plVar3[0xb1] + 200);
          }
          plVar4 = (longlong *)plVar3[0x4ce];
          if (plVar4 == (longlong *)0x0) {
            FUN_0064dc60(&DAT_06f90a90);
          }
          else {
            (**(code **)(*plVar3 + 0xa8))(plVar3,local_258);
            (**(code **)(*plVar3 + 0xa8))(plVar3,local_288);
            (**(code **)(*plVar3 + 0xa8))(plVar3,local_2b8);
            (**(code **)(*plVar3 + 0xa8))(plVar3,local_2a0);
            (**(code **)(*plVar3 + 0xa8))(plVar3,local_270);
            puVar7 = (undefined4 *)(**(code **)(*plVar4 + 0xd0))(plVar4);
            Ordinal_12(*puVar7);
            FUN_0064dc60(&DAT_06f90a90);
            uVar9 = (ulonglong)_tls_index;
          }
        }
        *(int *)(&DAT_01579d70 +
                (longlong)
                *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158) *
                4) = *(int *)(&DAT_01579d70 +
                             (longlong)
                             *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8)
                                     + 0x4c158) * 4) + -1;
        if (*(char *)((longlong)plVar12 + 0x29) == '\0') {
          plVar3 = (longlong *)plVar12[2];
          if (*(char *)((longlong)plVar3 + 0x29) == '\0') {
            cVar2 = *(char *)(*plVar3 + 0x29);
            plVar12 = plVar3;
            plVar3 = (longlong *)*plVar3;
            while (cVar2 == '\0') {
              cVar2 = *(char *)(*plVar3 + 0x29);
              plVar12 = plVar3;
              plVar3 = (longlong *)*plVar3;
            }
          }
          else {
            cVar2 = *(char *)(plVar12[1] + 0x29);
            plVar4 = (longlong *)plVar12[1];
            plVar3 = plVar12;
            while ((plVar12 = plVar4, cVar2 == '\0' && (plVar3 == (longlong *)plVar12[2]))) {
              cVar2 = *(char *)(plVar12[1] + 0x29);
              plVar4 = (longlong *)plVar12[1];
              plVar3 = plVar12;
            }
          }
        }
        else {
          FUN_00912aa0(0);
        }
      }
      FUN_00781cf0(&DAT_0e477188 + (longlong)local_2e8 * 0x38);
      local_2e8 = local_2e8 + 1;
      local_2e0 = local_2e0 + 3;
    } while (local_2e8 < DAT_0e4e7150);
  }
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar9 * 8) + 0x4c158);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = *(int *)(&DAT_01579d70 + lVar8 * 4) + -1;
  *(int *)(&DAT_01579d70 + lVar8 * 4) = *(int *)(&DAT_01579d70 + lVar8 * 4) + -1;
  return;
}

