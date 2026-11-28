// void CCreature::DeletecAquireSkill(int skillid) @ 0x4f8a70 (L2Server.exe)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void CCreature::DeletecAquireSkill(int skillid) */

void __thiscall CCreature::DeletecAquireSkill(CCreature *this,int skillid)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 in_R9;
  int local_res10 [2];
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  local_res10[0] = skillid;
  if ((DAT_010486d8 & 1) == 0) {
    DAT_010486d8 = DAT_010486d8 | 1;
    _DAT_010486d4 = FUN_00401500(u_void_CCreature__DeletecAquireSki_009b6920);
  }
  uVar3 = (ulonglong)_tls_index;
  lVar2 = (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158);
  iVar1 = *(int *)(&DAT_01579d70 + lVar2 * 4);
  *(int *)(&DAT_01579d70 + lVar2 * 4) = iVar1 + 1;
  *(wchar_t **)(&DAT_0155e7f0 + (lVar2 * 1000 + (longlong)iVar1) * 8) =
       u_void_CCreature__DeletecAquireSki_009b6920;
  FUN_00627d10(this + 0xce8,u___Creature_server_cpp_009b19a8,0x24e1,in_R9,uVar4);
  FUN_004f3860(this + 0xd18,local_res10);
  FUN_00628010(this + 0xce8,u___Creature_server_cpp_009b19a8,0x24e3);
  *(int *)(&DAT_01579d70 +
          (longlong)
          *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) * 4) =
       *(int *)(&DAT_01579d70 +
               (longlong)
               *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar3 * 8) + 0x4c158) *
               4) + -1;
  return;
}

