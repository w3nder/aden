// void CDB::RequestResetTeamBattleAgitPledge(CTeamBattleAgit *pTeamBattleAgit) @ 0x53b0b0 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0053b229) */
/* WARNING: Removing unreachable block (ram,0x0053b39c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CDB::RequestResetTeamBattleAgitPledge(CTeamBattleAgit *pTeamBattleAgit) */

void __thiscall CDB::RequestResetTeamBattleAgitPledge(CDB *this,CTeamBattleAgit *pTeamBattleAgit)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined4 uVar8;
  CTeamBattleAgit *pCVar9;
  int iVar10;
  int iVar11;
  longlong in_stack_ffffffffffffbf48;
  uint uVar12;
  undefined8 in_stack_ffffffffffffbf50;
  undefined4 uVar13;
  undefined4 uVar14;
  int local_4088;
  int local_4084;
  undefined1 local_4068 [8208];
  undefined1 local_2058 [8232];
  
  if ((DAT_011116e8 & 1) == 0) {
    DAT_011116e8 = DAT_011116e8 | 1;
    _DAT_011116e4 = FUN_00401500(u_void_CDB__RequestResetTeamBattle_009c9a30);
  }
  lVar6 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar10 = *(int *)(&DAT_01579d70 + lVar6 * 4);
  *(int *)(&DAT_01579d70 + lVar6 * 4) = iVar10 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar6 * 1000 + (longlong)iVar10) * 8) =
       u_void_CDB__RequestResetTeamBattle_009c9a30;
  uVar8 = 0;
  local_4084 = 0;
  iVar11 = 0;
  local_4088 = 0;
  iVar10 = 0;
  FUN_00627d10(pTeamBattleAgit + 0x568,u___db_cpp_009c1728,0xc26);
  if (*(int *)(pTeamBattleAgit + 0x5d0) != 0) {
    in_stack_ffffffffffffbf50 = 0;
    in_stack_ffffffffffffbf48 =
         CONCAT44((int)((ulonglong)in_stack_ffffffffffffbf48 >> 0x20),
                  *(undefined4 *)(pTeamBattleAgit + 0x5d4));
    local_4088 = ::Assemble(local_2058,0x2004,&DAT_009812a0,*(undefined4 *)(pTeamBattleAgit + 0x5d0)
                            ,in_stack_ffffffffffffbf48,0,*(undefined4 *)(pTeamBattleAgit + 0x5d8));
    local_4084 = 1;
    plVar7 = (longlong *)**(undefined8 **)(pTeamBattleAgit + 0x5e8);
    while( true ) {
      uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffbf50 >> 0x20);
      uVar12 = (uint)((ulonglong)in_stack_ffffffffffffbf48 >> 0x20);
      if (plVar7 == *(longlong **)(pTeamBattleAgit + 0x5e8)) break;
      if (plVar7 == *(longlong **)(pTeamBattleAgit + 0x5e8)) {
        uVar12 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      if (plVar7 == *(longlong **)(pTeamBattleAgit + 0x5e8)) {
        uVar12 = 0;
        FUN_00912aa0(0,0,0,0,0);
      }
      in_stack_ffffffffffffbf50 = CONCAT44(uVar13,*(undefined4 *)((longlong)plVar7 + 0x1c));
      in_stack_ffffffffffffbf48 = (ulonglong)uVar12 << 0x20;
      iVar4 = ::Assemble();
      iVar10 = iVar10 + iVar4;
      iVar11 = iVar11 + 1;
      if (*(char *)((longlong)plVar7 + 0x21) == '\0') {
        plVar2 = (longlong *)plVar7[2];
        if (*(char *)((longlong)plVar2 + 0x21) == '\0') {
          cVar1 = *(char *)(*plVar2 + 0x21);
          plVar7 = plVar2;
          plVar2 = (longlong *)*plVar2;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*plVar2 + 0x21);
            plVar7 = plVar2;
            plVar2 = (longlong *)*plVar2;
          }
        }
        else {
          cVar1 = *(char *)(plVar7[1] + 0x21);
          plVar3 = (longlong *)plVar7[1];
          plVar2 = plVar7;
          while ((plVar7 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)plVar7[2]))) {
            cVar1 = *(char *)(plVar7[1] + 0x21);
            plVar3 = (longlong *)plVar7[1];
            plVar2 = plVar7;
          }
        }
      }
      else {
        in_stack_ffffffffffffbf48 = 0;
        FUN_00912aa0(0,0,0,0,0,in_stack_ffffffffffffbf50);
      }
    }
  }
  iVar4 = 0;
  pCVar9 = pTeamBattleAgit + 0x610;
  do {
    if (*(int *)(pCVar9 + -0x18) != 0) {
      in_stack_ffffffffffffbf50 =
           CONCAT44((int)((ulonglong)in_stack_ffffffffffffbf50 >> 0x20),iVar4);
      in_stack_ffffffffffffbf48 =
           CONCAT44((int)((ulonglong)in_stack_ffffffffffffbf48 >> 0x20),
                    *(undefined4 *)(pCVar9 + -0x14));
      iVar5 = ::Assemble(local_2058 + local_4088,0x2004 - local_4088,&DAT_009812a0,
                         *(int *)(pCVar9 + -0x18),in_stack_ffffffffffffbf48,
                         in_stack_ffffffffffffbf50,*(undefined4 *)(pCVar9 + -0x10));
      local_4088 = local_4088 + iVar5;
      local_4084 = local_4084 + 1;
      plVar7 = (longlong *)**(undefined8 **)pCVar9;
      while( true ) {
        uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffbf50 >> 0x20);
        uVar12 = (uint)((ulonglong)in_stack_ffffffffffffbf48 >> 0x20);
        if (plVar7 == *(longlong **)pCVar9) break;
        if (plVar7 == *(longlong **)pCVar9) {
          uVar12 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        if (plVar7 == *(longlong **)pCVar9) {
          uVar12 = 0;
          FUN_00912aa0(0,0,0,0,0);
        }
        in_stack_ffffffffffffbf50 = CONCAT44(uVar13,*(undefined4 *)((longlong)plVar7 + 0x1c));
        in_stack_ffffffffffffbf48 = (ulonglong)uVar12 << 0x20;
        iVar5 = ::Assemble();
        iVar10 = iVar10 + iVar5;
        iVar11 = iVar11 + 1;
        if (*(char *)((longlong)plVar7 + 0x21) == '\0') {
          plVar2 = (longlong *)plVar7[2];
          if (*(char *)((longlong)plVar2 + 0x21) == '\0') {
            cVar1 = *(char *)(*plVar2 + 0x21);
            plVar7 = plVar2;
            plVar2 = (longlong *)*plVar2;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*plVar2 + 0x21);
              plVar7 = plVar2;
              plVar2 = (longlong *)*plVar2;
            }
          }
          else {
            cVar1 = *(char *)(plVar7[1] + 0x21);
            plVar3 = (longlong *)plVar7[1];
            plVar2 = plVar7;
            while ((plVar7 = plVar3, cVar1 == '\0' && (plVar2 == (longlong *)plVar7[2]))) {
              cVar1 = *(char *)(plVar7[1] + 0x21);
              plVar3 = (longlong *)plVar7[1];
              plVar2 = plVar7;
            }
          }
        }
        else {
          in_stack_ffffffffffffbf48 = 0;
          FUN_00912aa0(0,0,0,0,0,in_stack_ffffffffffffbf50);
        }
      }
    }
    uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffbf48 >> 0x20);
    uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffbf50 >> 0x20);
    iVar4 = iVar4 + 1;
    pCVar9 = pCVar9 + 0x28;
  } while (iVar4 < 5);
  FUN_00628010(pTeamBattleAgit + 0x568,u___db_cpp_009c1728,0xc48);
  if (*(longlong *)(pTeamBattleAgit + 0x18) != 0) {
    uVar8 = *(undefined4 *)(*(longlong *)(pTeamBattleAgit + 0x18) + 0x50);
  }
  (**(code **)(*(longlong *)this + 0x78))
            (this,s_cddbdb_009c9a28,0xdd,uVar8,CONCAT44(uVar13,local_4084),
             CONCAT44(uVar14,local_4088),local_2058,iVar11,iVar10,local_4068);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)
                         ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x4c158
                       ) * 4) + -1;
  return;
}

