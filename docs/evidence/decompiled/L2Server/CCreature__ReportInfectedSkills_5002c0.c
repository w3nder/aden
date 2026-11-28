// CCreature::ReportInfectedSkills(CUserSocket *pSocket) @ 0x5002c0 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* CCreature::ReportInfectedSkills(CUserSocket *pSocket) */

void __thiscall CCreature::ReportInfectedSkills(CCreature *this,CUserSocket *pSocket)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  char cVar3;
  longlong lVar4;
  wchar_t *pTimeVar;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined4 local_268 [2];
  undefined1 local_260 [8];
  longlong local_258;
  longlong local_250;
  undefined8 local_248;
  undefined8 local_240;
  WCHAR local_238 [268];
  
  local_240 = 0xfffffffffffffffe;
  if ((DAT_01048728 & 1) == 0) {
    DAT_01048728 = DAT_01048728 | 1;
    _DAT_01048724 = FUN_00401500(u_CCreature__ReportInfectedSkills__009b76f0);
  }
  uVar2 = (ulonglong)_tls_index;
  lVar4 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158);
  iVar6 = *(int *)(&DAT_01579d70 + lVar4 * 4);
  *(int *)(&DAT_01579d70 + lVar4 * 4) = iVar6 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar4 * 1000 + (longlong)iVar6) * 8) =
       u_CCreature__ReportInfectedSkills__009b76f0;
  if (pSocket == (CUserSocket *)0x0) {
    cVar3 = (**(code **)(*(longlong *)this + 0x28))(this);
    if (cVar3 == '\0') {
      *(int *)(&DAT_01579d70 +
              (longlong)
              *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158) * 4
              ) = *(int *)(&DAT_01579d70 +
                          (longlong)
                          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) +
                                  0x4c158) * 4) + -1;
      return;
    }
    lVar4 = (**(code **)(*(longlong *)this + 0x58))(this);
    pSocket = *(CUserSocket **)(lVar4 + 0x2670);
  }
  uVar9 = 0;
  local_258 = 0;
  local_250 = 0;
  local_248 = 0;
  local_268[0] = 0;
  FUN_004f28b0(local_260);
  FUN_00627d10(this + 0xde0,u___Creature_server_cpp_009b19a8,0x2614);
  iVar6 = 0;
  while( true ) {
    if (*(longlong *)(this + 0xe48) == 0) {
      uVar7 = uVar9;
    }
    else {
      uVar7 = (*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18;
    }
    uVar8 = (ulonglong)iVar6;
    if (uVar7 <= uVar8) break;
    if ((*(longlong *)(this + 0xe48) == 0) ||
       ((ulonglong)((*(longlong *)(this + 0xe50) - *(longlong *)(this + 0xe48)) / 0x18) <= uVar8)) {
      FUN_00912aa0(0,0,0,0);
    }
    FUN_004fd2a0(local_260,*(longlong *)(this + 0xe48) + uVar8 * 0x18);
    iVar6 = iVar6 + 1;
  }
  FUN_00628010(this + 0xde0,u___Creature_server_cpp_009b19a8,0x2617);
  if (local_258 == 0) {
    uVar7 = uVar9;
  }
  else {
    uVar7 = (local_250 - local_258) / 0x18;
  }
  wsprintfW(local_238,u_infected_skills___total__d_009b76b8,uVar7);
  pTimeVar = u_Skill_009b76a8;
  FUN_0086c340(pSocket,u_Skill_009b76a8,local_238);
  CIOObject::SetTimeStamp((CIOObject *)local_268,(long *)pTimeVar);
  iVar6 = 0;
  uVar7 = uVar9;
  uVar8 = uVar9;
  while( true ) {
    if (local_258 == 0) {
      uVar5 = uVar9;
    }
    else {
      uVar5 = (local_250 - local_258) / 0x18;
    }
    if (uVar5 <= (ulonglong)(longlong)iVar6) break;
    if ((local_258 == 0) || ((ulonglong)((local_250 - local_258) / 0x18) <= uVar7)) {
      FUN_00912aa0(0,0,0,0);
    }
    puVar1 = *(undefined8 **)(uVar8 + local_258);
    if ((local_258 == 0) || ((ulonglong)((local_250 - local_258) / 0x18) <= uVar7)) {
      FUN_00912aa0(0,0,0,0);
    }
    wsprintfW(local_238,u_name___s__slot___d__level___d__s_009b7620,*puVar1,
              *(undefined4 *)(puVar1 + 0x1a));
    FUN_0086c340(pSocket,u_Skill_009b76a8,local_238);
    iVar6 = iVar6 + 1;
    uVar7 = uVar7 + 1;
    uVar8 = uVar8 + 0x18;
  }
  if (local_258 != 0) {
    FUN_0066e730(&DAT_01557e00,local_258);
  }
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar2 * 8) + 0x4c158) *
               4) + -1;
  return;
}

