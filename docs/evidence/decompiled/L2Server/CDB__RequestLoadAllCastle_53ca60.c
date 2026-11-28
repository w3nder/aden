// void CDB::RequestLoadAllCastle() @ 0x53ca60 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestLoadAllCastle() */

void __thiscall CDB::RequestLoadAllCastle(CDB *this)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  longlong in_stack_ffffffffffffdf98;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined1 local_2048 [8232];
  
  uVar12 = 0xfffffffffffffffe;
  if ((DAT_01111728 & 1) == 0) {
    DAT_01111728 = DAT_01111728 | 1;
    _DAT_01111724 = FUN_00401500(u_void_CDB__RequestLoadAllCastle___009c9e90);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar8 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar8 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar8) * 8) =
       u_void_CDB__RequestLoadAllCastle___009c9e90;
  iVar9 = 0;
  iVar8 = 0;
  FUN_00627d10(&DAT_0e285bf0,u___db_cpp_009c1728,0x73a);
  puVar7 = (undefined8 *)*DAT_0e285be0;
  while (uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffdf98 >> 0x20), puVar7 != DAT_0e285be0
        ) {
    plVar1 = (longlong *)puVar7[4];
    cVar4 = (**(code **)(*plVar1 + 0xa8))(plVar1);
    if (cVar4 != '\0') {
      in_stack_ffffffffffffdf98 = plVar1[3];
      iVar5 = ::Assemble(local_2048 + iVar9,0x2004 - iVar9,&DAT_009ab0a0,
                         *(undefined4 *)(in_stack_ffffffffffffdf98 + 0x50),in_stack_ffffffffffffdf98
                        );
      iVar9 = iVar9 + iVar5;
      iVar8 = iVar8 + 1;
    }
    if (*(char *)((longlong)puVar7 + 0x29) == '\0') {
      puVar2 = (undefined8 *)puVar7[2];
      if (*(char *)((longlong)puVar2 + 0x29) == '\0') {
        cVar4 = *(char *)((longlong)*puVar2 + 0x29);
        puVar7 = puVar2;
        puVar2 = (undefined8 *)*puVar2;
        while (cVar4 == '\0') {
          cVar4 = *(char *)((longlong)*puVar2 + 0x29);
          puVar7 = puVar2;
          puVar2 = (undefined8 *)*puVar2;
        }
      }
      else {
        cVar4 = *(char *)((longlong)puVar7[1] + 0x29);
        puVar3 = (undefined8 *)puVar7[1];
        puVar2 = puVar7;
        while ((puVar7 = puVar3, cVar4 == '\0' && (puVar2 == (undefined8 *)puVar7[2]))) {
          cVar4 = *(char *)((longlong)puVar7[1] + 0x29);
          puVar3 = (undefined8 *)puVar7[1];
          puVar2 = puVar7;
        }
      }
    }
    else {
      in_stack_ffffffffffffdf98 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  FUN_00628010(&DAT_0e285bf0,u___db_cpp_009c1728,0x748);
  DAT_01110d20 = iVar8;
  if (iVar8 == 0) {
    (**(code **)(*(longlong *)this + 0x78))(this,&DAT_0098d7b8,0x1b);
  }
  else {
    (**(code **)(*(longlong *)this + 0x78))
              (this,&DAT_00978d50,0x1b,iVar8,CONCAT44(uVar11,iVar9),local_2048,uVar12);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
               4) + -1;
  return;
}

