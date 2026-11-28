// bool CCreature::SaveSkillUsedTime() @ 0x4f19c0 (L2Server.exe)

/* WARNING: Removing unreachable block (ram,0x004f1ae0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool CCreature::SaveSkillUsedTime() */

bool __thiscall CCreature::SaveSkillUsedTime(CCreature *this)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  char cVar4;
  bool bVar5;
  __time32_t _Var6;
  DWORD DVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  undefined1 local_438 [1048];
  
  if ((DAT_01048698 & 1) == 0) {
    DAT_01048698 = DAT_01048698 | 1;
    _DAT_01048694 = FUN_00401500(u_bool_CCreature__SaveSkillUsedTim_009b6390);
  }
  uVar12 = (ulonglong)_tls_index;
  lVar9 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158);
  iVar13 = *(int *)(&DAT_01579d70 + lVar9 * 4);
  *(int *)(&DAT_01579d70 + lVar9 * 4) = iVar13 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar9 * 1000 + (longlong)iVar13) * 8) =
       u_bool_CCreature__SaveSkillUsedTim_009b6390;
  cVar4 = (**(code **)(*(longlong *)this + 0x28))(this);
  if (cVar4 == '\0') {
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) + 0x4c158) * 4)
         = *(int *)(&DAT_01579d70 +
                   (longlong)
                   *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar12 * 8) +
                           0x4c158) * 4) + -1;
    bVar5 = false;
  }
  else {
    iVar13 = 0;
    FUN_00912310(local_438,0,0x400);
    iVar14 = 0;
    FUN_00627d10(this + 0xd98,u___Creature_server_cpp_009b19a8,0x259d);
    plVar10 = (longlong *)**(undefined8 **)(this + 0xdd0);
    while (plVar10 != *(longlong **)(this + 0xdd0)) {
      if (plVar10 == *(longlong **)(this + 0xdd0)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (plVar10 == *(longlong **)(this + 0xdd0)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (plVar10 == *(longlong **)(this + 0xdd0)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      iVar11 = *(int *)((longlong)plVar10 + 0x1c);
      _Var6 = _time32((__time32_t *)0x0);
      DVar7 = GetTickCount();
      iVar11 = iVar11 - DVar7;
      iVar2 = iVar11 / 1000;
      if (0 < iVar11) {
        FUN_0064dc60(&DAT_06f90a90,3,u_remain_delay___d_s__timeToEnd__d_009b6340,iVar2,_Var6 + iVar2
                    );
        iVar11 = ::Assemble();
        if (0 < iVar11) {
          iVar13 = iVar13 + iVar11;
          iVar14 = iVar14 + 1;
        }
      }
      if (*(char *)((longlong)plVar10 + 0x21) == '\0') {
        plVar1 = (longlong *)plVar10[2];
        if (*(char *)((longlong)plVar1 + 0x21) == '\0') {
          cVar4 = *(char *)(*plVar1 + 0x21);
          plVar10 = plVar1;
          plVar1 = (longlong *)*plVar1;
          while (cVar4 == '\0') {
            cVar4 = *(char *)(*plVar1 + 0x21);
            plVar10 = plVar1;
            plVar1 = (longlong *)*plVar1;
          }
        }
        else {
          cVar4 = *(char *)(plVar10[1] + 0x21);
          plVar3 = (longlong *)plVar10[1];
          plVar1 = plVar10;
          while ((plVar10 = plVar3, cVar4 == '\0' && (plVar1 == (longlong *)plVar10[2]))) {
            cVar4 = *(char *)(plVar10[1] + 0x21);
            plVar3 = (longlong *)plVar10[1];
            plVar1 = plVar10;
          }
        }
      }
      else {
        FUN_00912aa0(0,0,0,0,0);
      }
    }
    FUN_00628010(this + 0xd98,u___Creature_server_cpp_009b19a8,0x25c4);
    if (0 < iVar14) {
      uVar8 = (**(code **)(*(longlong *)this + 0x2c8))(this);
      CDB::SaveSkillUse((CDB *)&DAT_010488e0,uVar8,iVar14,iVar13,local_438);
    }
    *(int *)(&DAT_01579d70 +
            (longlong)
            *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8)
                    + 0x4c158) * 4) =
         *(int *)(&DAT_01579d70 +
                 (longlong)
                 *(int *)(*(longlong *)
                           ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                         0x4c158) * 4) + -1;
    bVar5 = true;
  }
  return bVar5;
}

