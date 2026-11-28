// void CCreature::AttachSkill(int skillid, int level, SkillOperateType op_type) @ 0x500000 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::AttachSkill(int skillid, int level, SkillOperateType op_type) */

void __thiscall CCreature::AttachSkill(CCreature *this,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  CCreature *pCVar5;
  undefined8 *puVar6;
  longlong lVar7;
  bool bVar8;
  CCreature *pCVar9;
  ulonglong uVar10;
  undefined4 local_68;
  int local_64;
  undefined8 local_60;
  CCreature *local_58;
  undefined8 *local_50;
  undefined1 local_48 [40];
  
  local_60 = 0xfffffffffffffffe;
  if ((DAT_01048720 & 1) == 0) {
    DAT_01048720 = DAT_01048720 | 1;
    _DAT_0104871c = FUN_00401500(u_void_CCreature__AttachSkill_int_s_009b7550);
  }
  uVar10 = (ulonglong)_tls_index;
  lVar7 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158);
  iVar2 = *(int *)(&DAT_01579d70 + lVar7 * 4);
  *(int *)(&DAT_01579d70 + lVar7 * 4) = iVar2 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar7 * 1000 + (longlong)iVar2) * 8) =
       u_void_CCreature__AttachSkill_int_s_009b7550;
  if ((((param_4 == 0) || (param_4 == 1)) || (param_4 == 2)) || ((param_4 == 5 || (param_4 == 4))))
  {
    pCVar9 = this + 0xd60;
    puVar3 = (undefined8 *)(*(undefined8 **)(this + 0xd68))[1];
    bVar8 = true;
    cVar1 = *(char *)((longlong)puVar3 + 0x21);
    puVar4 = *(undefined8 **)(this + 0xd68);
    while (cVar1 == '\0') {
      bVar8 = param_2 < *(int *)(puVar3 + 3);
      if (bVar8) {
        puVar6 = (undefined8 *)*puVar3;
      }
      else {
        puVar6 = (undefined8 *)puVar3[2];
      }
      puVar4 = puVar3;
      puVar3 = puVar6;
      cVar1 = *(char *)((longlong)puVar6 + 0x21);
    }
    local_68 = param_2;
    local_64 = param_3;
    local_58 = pCVar9;
    local_50 = puVar4;
    if (bVar8 != false) {
      if (puVar4 == (undefined8 *)**(undefined8 **)(this + 0xd68)) {
        FUN_004f3360(pCVar9,local_48,0x400001,puVar4,&local_68);
        goto LAB_0050020f;
      }
      FUN_008cddb0(&local_58);
    }
    puVar3 = local_50;
    pCVar5 = local_58;
    if (*(int *)(local_50 + 3) < param_2) {
      FUN_004f3360(pCVar9,&local_58,bVar8,puVar4,&local_68);
    }
    else {
      if (local_58 == (CCreature *)0x0) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (puVar3 == *(undefined8 **)(pCVar5 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      if (*(int *)((longlong)puVar3 + 0x1c) < param_3) {
        if (puVar3 == *(undefined8 **)(pCVar5 + 8)) {
          FUN_00912aa0(0,0,0,0,0);
        }
        *(int *)((longlong)puVar3 + 0x1c) = param_3;
      }
    }
  }
  else if (param_4 == 6) {
    local_68._0_3_ = CONCAT12((char)param_3,(short)param_2);
    FUN_004fd0f0(this + 0xd78,&local_68);
  }
LAB_0050020f:
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar10 * 8) + 0x4c158) *
               4) + -1;
  return;
}

