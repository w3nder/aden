// void CDB::RequestSaveAcquiredSkills(User *pUser, AcquiredSkillMap &mapAcquired) @ 0x53b8e0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestSaveAcquiredSkills(User *pUser, AcquiredSkillMap &mapAcquired) */

void __thiscall CDB::RequestSaveAcquiredSkills(CDB *this,longlong *param_2,longlong param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong *plVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  longlong in_stack_ffffffffffffdf88;
  uint uVar13;
  undefined8 in_stack_ffffffffffffdf90;
  undefined1 local_2048 [8232];
  
  if ((DAT_011116f8 & 1) == 0) {
    DAT_011116f8 = DAT_011116f8 | 1;
    _DAT_011116f4 = FUN_00401500(u_void_CDB__RequestSaveAcquiredSki_009c9b90);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar10 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar10) * 8) =
       u_void_CDB__RequestSaveAcquiredSki_009c9b90;
  iVar10 = 0;
  iVar11 = 0;
  plVar9 = (longlong *)**(undefined8 **)(param_3 + 8);
  while( true ) {
    uVar13 = (uint)((ulonglong)in_stack_ffffffffffffdf88 >> 0x20);
    uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffdf90 >> 0x20);
    if (plVar9 == *(longlong **)(param_3 + 8)) break;
    if (plVar9 == *(longlong **)(param_3 + 8)) {
      uVar13 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    if (plVar9 == *(longlong **)(param_3 + 8)) {
      uVar13 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
    in_stack_ffffffffffffdf88 = (ulonglong)uVar13 << 0x20;
    iVar5 = ::Assemble();
    iVar11 = iVar11 + iVar5;
    iVar10 = iVar10 + 1;
    if (*(char *)((longlong)plVar9 + 0x21) == '\0') {
      plVar2 = (longlong *)plVar9[2];
      if (*(char *)((longlong)plVar2 + 0x21) == '\0') {
        cVar1 = *(char *)(*plVar2 + 0x21);
        plVar9 = plVar2;
        plVar2 = (longlong *)*plVar2;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x21);
          plVar9 = plVar2;
          plVar2 = (longlong *)*plVar2;
        }
      }
      else {
        cVar1 = *(char *)(plVar9[1] + 0x21);
        plVar4 = (longlong *)plVar9[1];
        plVar2 = plVar9;
        while ((plVar9 = plVar4, cVar1 == '\0' && (plVar2 == (longlong *)plVar9[2]))) {
          cVar1 = *(char *)(plVar9[1] + 0x21);
          plVar4 = (longlong *)plVar9[1];
          plVar2 = plVar9;
        }
      }
    }
    else {
      in_stack_ffffffffffffdf88 = 0;
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  if (iVar10 == 0) {
    lVar8 = *(longlong *)this;
    lVar3 = param_2[0xb1];
    uVar7 = (**(code **)(*param_2 + 0x2c8))(param_2);
    (**(code **)(lVar8 + 0x78))
              (this,&DAT_00985390,0xf6,uVar7,CONCAT44(uVar13,*(undefined4 *)(lVar3 + 0x98)),0);
  }
  else {
    lVar8 = *(longlong *)this;
    lVar3 = param_2[0xb1];
    uVar6 = (**(code **)(*param_2 + 0x2c8))(param_2);
    (**(code **)(lVar8 + 0x78))
              (this,s_cdddb_009bce68,0xf6,uVar6,CONCAT44(uVar13,*(undefined4 *)(lVar3 + 0x98)),
               CONCAT44(uVar7,iVar10),iVar11,local_2048);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) *
               4) + -1;
  return;
}

