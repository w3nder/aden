// bool User::SendCoolTime() @ 0x82aa70 (L2Server.exe)

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Removing unreachable block (ram,0x0082ab79) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* bool User::SendCoolTime() */

bool __thiscall User::SendCoolTime(User *this)

{
  undefined1 uVar1;
  char cVar2;
  longlong *plVar3;
  longlong *plVar4;
  DWORD DVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_2048;
  undefined1 local_2038 [8216];
  
  if ((DAT_0e6c79d0 & 1) == 0) {
    DAT_0e6c79d0 = DAT_0e6c79d0 | 1;
    _DAT_0e6c79cc = FUN_00401500(u_bool_User__SendCoolTime___00a833c8);
  }
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar11 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar11 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar11) * 8) =
       u_bool_User__SendCoolTime___00a833c8;
  local_2048 = 0;
  FUN_00912310(local_2038,0,0x2000);
  iVar11 = 0;
  plVar8 = (longlong *)**(undefined8 **)(this + 0xdd0);
  while (plVar8 != *(longlong **)(this + 0xdd0)) {
    if (plVar8 == *(longlong **)(this + 0xdd0)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    lVar7 = plVar8[3];
    if (plVar8 == *(longlong **)(this + 0xdd0)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    uVar1 = *(undefined1 *)((longlong)plVar8 + 0x1a);
    lVar6 = CSkillDB::GetSkillInfo();
    if (plVar8 == *(longlong **)(this + 0xdd0)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    iVar10 = *(int *)((longlong)plVar8 + 0x1c);
    _time32((__time32_t *)0x0);
    if (lVar6 != 0) {
      if (*(int *)(lVar6 + 0x14) == 1) {
        iVar9 = (int)((*(double *)(this + 0x800) * *(double *)(lVar6 + 0x90)) /
                     *(double *)(*(longlong *)(this + 0x588) + 0x5f0));
      }
      else if (*(int *)(lVar6 + 0x14) == 0) {
        iVar9 = (int)((*(double *)(this + 0x7f8) * *(double *)(lVar6 + 0x90)) /
                     *(double *)(*(longlong *)(this + 0x588) + 0x5e8));
      }
      else {
        iVar9 = (int)(*(double *)(this + 0x808) * *(double *)(lVar6 + 0x90));
      }
      DVar5 = GetTickCount();
      iVar10 = iVar10 - DVar5;
      if (1000 < iVar10) {
        FUN_0064dc60(&DAT_06f90a90,3,u_skillid__d___skill_lev__d___time_00a83340,(short)lVar7,uVar1,
                     iVar9,iVar10);
        iVar10 = ::Assemble();
        if (0 < iVar10) {
          local_2048 = local_2048 + iVar10;
          iVar11 = iVar11 + 1;
        }
      }
    }
    if (*(char *)((longlong)plVar8 + 0x21) == '\0') {
      plVar3 = (longlong *)plVar8[2];
      if (*(char *)((longlong)plVar3 + 0x21) == '\0') {
        cVar2 = *(char *)(*plVar3 + 0x21);
        plVar8 = plVar3;
        plVar3 = (longlong *)*plVar3;
        while (cVar2 == '\0') {
          cVar2 = *(char *)(*plVar3 + 0x21);
          plVar8 = plVar3;
          plVar3 = (longlong *)*plVar3;
        }
      }
      else {
        cVar2 = *(char *)(plVar8[1] + 0x21);
        plVar4 = (longlong *)plVar8[1];
        plVar3 = plVar8;
        while ((plVar8 = plVar4, cVar2 == '\0' && (plVar3 == (longlong *)plVar8[2]))) {
          cVar2 = *(char *)(plVar8[1] + 0x21);
          plVar4 = (longlong *)plVar8[1];
          plVar3 = plVar8;
        }
      }
    }
    else {
      FUN_00912aa0(0,0,0,0,0);
    }
  }
  if (0 < iVar11) {
    CSocket::Send(*(CSocket **)(this + 0x2670),&DAT_00978d50,0xc1,iVar11,local_2048,local_2038);
  }
  iVar11 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x4c158);
  *(int *)(&DAT_01579d70 + (longlong)iVar11 * 4) =
       *(int *)(&DAT_01579d70 + (longlong)iVar11 * 4) + -1;
  return SUB41(iVar11,0);
}

