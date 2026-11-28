// void CCreature::SetSkillUsableTime(int skillid, int level, DWORD* stamp, DWORD reusedelay) @ 0x4f8d10 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::SetSkillUsableTime(int skillid, int level, DWORD* stamp, DWORD reusedelay) */

void __thiscall
CCreature::SetSkillUsableTime(CCreature *this,int skillid,int level,DWORD *stamp,DWORD reusedelay)

{
  int iVar1;
  CCreature *pCVar2;
  CCreature *pCVar3;
  CCreature *pCVar4;
  char cVar5;
  char cVar6;
  CCreature **ppCVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  CCreature *pCVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  undefined2 local_res8;
  undefined1 local_resa;
  undefined4 local_resc;
  undefined4 local_res20 [2];
  CCreature *local_80;
  undefined8 *local_78;
  CCreature *local_70;
  undefined8 local_68;
  CCreature *local_60;
  CCreature *local_58;
  
  if ((DAT_010486e8 & 1) == 0) {
    DAT_010486e8 = DAT_010486e8 | 1;
    _DAT_010486e4 = FUN_00401500(u_void_CCreature__SetSkillUsableTi_009b6a60);
  }
  uVar13 = (ulonglong)_tls_index;
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__SetSkillUsableTi_009b6a60;
  local_res20[0] = 0;
  FUN_00627d10(this + 0xd98,u___Creature_server_cpp_009b19a8,0x2561);
  if (stamp == (DWORD *)0x0) {
    CIOObject::SetShortTimeStamp((CIOObject *)local_res20);
    pCVar11 = this + 0xdc8;
    puVar12 = (undefined8 *)(*(undefined8 **)(this + 0xdd0))[1];
    cVar5 = *(char *)((longlong)puVar12 + 0x21);
    local_res8 = (short)skillid;
    local_resa = (char)level;
    local_78 = *(undefined8 **)(this + 0xdd0);
    while (cVar5 == '\0') {
      cVar5 = FUN_007985b0(puVar12 + 3,&local_res8);
      if (cVar5 == '\0') {
        puVar9 = (undefined8 *)*puVar12;
      }
      else {
        puVar9 = (undefined8 *)puVar12[2];
        puVar12 = local_78;
      }
      local_78 = puVar12;
      puVar12 = puVar9;
      cVar5 = *(char *)((longlong)puVar9 + 0x21);
    }
    local_80 = pCVar11;
    if ((local_78 == *(undefined8 **)(this + 0xdd0)) ||
       (cVar5 = FUN_007985b0(&local_res8,local_78 + 3), cVar5 != '\0')) {
      local_68 = *(undefined8 *)(this + 0xdd0);
      local_70 = pCVar11;
      ppCVar7 = &local_70;
    }
    else {
      ppCVar7 = &local_80;
    }
    pCVar2 = *ppCVar7;
    local_60 = pCVar2;
    local_58 = ppCVar7[1];
    pCVar3 = *(CCreature **)(this + 0xdd0);
    if ((pCVar2 == (CCreature *)0x0) || (pCVar2 != pCVar11)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    pCVar4 = local_58;
    if (local_58 == pCVar3) {
      puVar12 = (undefined8 *)(*(undefined8 **)(this + 0xdd0))[1];
      cVar6 = '\x01';
      cVar5 = *(char *)((longlong)puVar12 + 0x21);
      local_res8 = (short)skillid;
      local_resa = (char)level;
      puVar9 = *(undefined8 **)(this + 0xdd0);
      local_resc = local_res20[0];
      while (cVar5 == '\0') {
        cVar6 = FUN_007985b0(&local_res8,puVar12 + 3);
        if (cVar6 == '\0') {
          puVar10 = (undefined8 *)puVar12[2];
        }
        else {
          puVar10 = (undefined8 *)*puVar12;
        }
        puVar9 = puVar12;
        puVar12 = puVar10;
        cVar5 = *(char *)((longlong)puVar10 + 0x21);
      }
      local_80 = pCVar11;
      local_78 = puVar9;
      if (cVar6 != '\0') {
        if (puVar9 == (undefined8 *)**(undefined8 **)(this + 0xdd0)) {
          FUN_004f2b60(pCVar11,&local_60,1,puVar9,&local_res8);
          goto LAB_004f901d;
        }
        FUN_008cddb0(&local_80);
      }
      cVar5 = FUN_007985b0(local_78 + 3,&local_res8);
      if (cVar5 != '\0') {
        FUN_004f2b60(pCVar11,&local_60,cVar6,puVar9,&local_res8);
      }
    }
    else {
      if (pCVar2 == (CCreature *)0x0) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (pCVar4 == *(CCreature **)(pCVar2 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      *(undefined4 *)(pCVar4 + 0x1c) = local_res20[0];
    }
  }
  else {
    CIOObject::SetShortTimeStamp((CIOObject *)stamp);
  }
LAB_004f901d:
  FUN_00628010(this + 0xd98,u___Creature_server_cpp_009b19a8,0x2575);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar13 * 8) + 0x4c158) *
               4) + -1;
  return;
}

