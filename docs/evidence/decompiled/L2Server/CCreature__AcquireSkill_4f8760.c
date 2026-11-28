// CCreature::AcquireSkill(unsigned int, int) @ 0x4f8760 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* CCreature::AcquireSkill(unsigned int, int) */

void __thiscall CCreature::AcquireSkill(CCreature *this,uint param_1,int param_2)

{
  CCreature *pCVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  CCreature *pCVar6;
  undefined8 *puVar7;
  longlong lVar8;
  bool bVar9;
  char in_R9B;
  uint local_res8;
  int local_resc;
  char local_res20;
  char in_stack_00000028;
  CCreature *local_70;
  undefined8 *local_68;
  undefined1 local_60 [32];
  
  local_res20 = in_R9B;
  if ((DAT_010486d0 & 1) == 0) {
    DAT_010486d0 = DAT_010486d0 | 1;
    _DAT_010486cc = FUN_00401500(u_CCreature__AcquireSkill_unsigned_009b6890);
  }
  lVar8 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x4c158);
  iVar3 = *(int *)(&DAT_01579d70 + lVar8 * 4);
  *(int *)(&DAT_01579d70 + lVar8 * 4) = iVar3 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar8 * 1000 + (longlong)iVar3) * 8) =
       u_CCreature__AcquireSkill_unsigned_009b6890;
  if (in_stack_00000028 != '\0') {
    FUN_00627d10(this + 0xce8,u___Creature_server_cpp_009b19a8,0x24b1);
  }
  pCVar1 = this + 0xd18;
  puVar4 = (undefined8 *)(*(undefined8 **)(this + 0xd20))[1];
  bVar9 = true;
  cVar2 = *(char *)((longlong)puVar4 + 0x21);
  puVar5 = *(undefined8 **)(this + 0xd20);
  while (cVar2 == '\0') {
    bVar9 = (int)param_1 < *(int *)(puVar4 + 3);
    if (bVar9) {
      puVar7 = (undefined8 *)*puVar4;
    }
    else {
      puVar7 = (undefined8 *)puVar4[2];
    }
    puVar5 = puVar4;
    puVar4 = puVar7;
    cVar2 = *(char *)((longlong)puVar7 + 0x21);
  }
  local_res8 = param_1;
  local_resc = param_2;
  local_70 = pCVar1;
  local_68 = puVar5;
  if (bVar9 != false) {
    if (puVar5 == (undefined8 *)**(undefined8 **)(this + 0xd20)) {
      FUN_004f3360(pCVar1,local_60,1,puVar5,&local_res8);
      goto LAB_004f89a0;
    }
    FUN_008cddb0(&local_70);
  }
  puVar4 = local_68;
  pCVar6 = local_70;
  if (*(int *)(local_68 + 3) < (int)param_1) {
    FUN_004f3360(pCVar1,&local_70,bVar9,puVar5,&local_res8);
  }
  else if (local_res20 == '\0') {
    if (local_70 == (CCreature *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (puVar4 == *(undefined8 **)(pCVar6 + 8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (*(int *)((longlong)puVar4 + 0x1c) < param_2) {
      if (puVar4 == *(undefined8 **)(pCVar6 + 8)) {
        FUN_00912aa0(0,0,0,0,0);
      }
      *(int *)((longlong)puVar4 + 0x1c) = param_2;
    }
  }
  else {
    if (local_70 == (CCreature *)0x0) {
      FUN_00912aa0(0,0,0,0,0);
    }
    if (puVar4 == *(undefined8 **)(pCVar6 + 8)) {
      FUN_00912aa0(0,0,0,0,0);
    }
    *(int *)((longlong)puVar4 + 0x1c) = param_2;
  }
LAB_004f89a0:
  if (in_stack_00000028 != '\0') {
    FUN_00628010(this + 0xce8,u___Creature_server_cpp_009b19a8,0x24ba);
  }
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

